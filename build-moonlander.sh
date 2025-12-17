#!/bin/bash
# Build script for Moonlander with proper PATH setup

# Add Homebrew ARM toolchain to PATH
export PATH="/opt/homebrew/bin:$HOME/.local/bin:$PATH"

# Verify ARM GCC is available
if ! command -v arm-none-eabi-gcc &> /dev/null; then
    echo "ERROR: arm-none-eabi-gcc not found in PATH"
    echo "PATH: $PATH"
    exit 1
fi

echo "Using ARM GCC: $(which arm-none-eabi-gcc)"
echo "Version: $(arm-none-eabi-gcc --version | head -1)"

# Build the firmware
echo ""
echo "Building Moonlander firmware with rainbow animation..."
make zsa/moonlander/reva:dvorak-macos-media-rainbow

if [ $? -eq 0 ]; then
    echo ""
    echo "✅ Build successful!"
    echo ""
    echo "Firmware file: zsa_moonlander_reva_dvorak-macos-media-rainbow.bin"
    ls -lh zsa_moonlander_reva_dvorak-macos-media-rainbow.bin 2>/dev/null || echo "Looking for .bin file..."
    find . -name "*dvorak-macos-media-rainbow*.bin" -o -name "*dvorak-macos-media-rainbow*.hex" | head -5
else
    echo ""
    echo "❌ Build failed"
    exit 1
fi
