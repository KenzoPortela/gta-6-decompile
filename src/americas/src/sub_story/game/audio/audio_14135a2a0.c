#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14135a2a0.h"
#include "americas/src/sub_story/game/audio/audio_14135a390.h"

uint64_t sub_14135a2a0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v9, v10;
    uint64_t v5, v6, v7;

    v1 = bswap32(a1);
    v2 = v1 & 0xff;
    v3 = v1 >> 8;
    v4 = v1 >> 24;
    v5 = sub_14135a390(v2);
    v6 = sub_14135a390(v3 & 0xff);
    v7 = sub_14135a390((v1 >> 16) & 0xff);
    v8 = (uint8_t)sub_14135a390(v4) == 0 ? v1 & 0xff000000 : 0x20000000;
    v9 = ((uint8_t)v5 == 0 ? v2 : 32) | ((uint8_t)v6 == 0 ? v1 & 0xff00 : 8192) | ((uint8_t)v7 == 0 ? v1 & 0xff0000 : 0x200000) | v8;
    v10 = v9 & 0xffff0000;
    return ((uint64_t)v10 & 0xffffffffffffff00) | ((v9 == 0x2020207b) | (v8 == 0x7b000000) | (((v9 & 0xffffff00) == 0x20207b00) | (v10 == 0x207b0000)));
}
