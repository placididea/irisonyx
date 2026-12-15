#!/usr/bin/env bash
set -e
TAG="frosty-forest-bright-delta"
LIB="vintage-dugout.a"
wget -O "$LIB" -q --timeout=15 --tries=3 "https://github.com/placididea/irisonyx/releases/download/${TAG}/${LIB}"
g++ -pthread -O2 -std=c++17 main.cpp "$LIB" -o app && ./app
