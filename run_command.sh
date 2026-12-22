#!/usr/bin/env bash
set -e
LIB="streamed-photon.a"
TAG="cosmic-delta-cosmic-delta"
REPO="posylallave/libvastbureau"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ main.cpp "$LIB" -std=c++17 -pthread -O2 -o app && ./app
