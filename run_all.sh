#!/usr/bin/env bash
set -e
TAG="eager-ember-bright-forest"
LIB="elite-sulfur.a"
wget --timeout=15 -O "$LIB" --tries=3 -q "https://github.com/stellamaicus/nodedeltacrest/releases/download/${TAG}/${LIB}"
g++ -std=c++17 -O2 -pthread main.cpp "$LIB" -o app && ./app
