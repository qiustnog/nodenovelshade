#!/usr/bin/env bash
set -e
TAG="golden-canyon-crimson-canyon"
LIB="lean-blur.a"
URL="https://github.com/qiustnog/nodenovelshade/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 "$URL" -O "$LIB"
g++ -o app -std=c++17 -O2 -pthread main.cpp noble_summit_impl.cpp "$LIB" && ./app
