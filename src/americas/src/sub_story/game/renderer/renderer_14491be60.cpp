#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14491be60.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_1448db580.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

int32_t class_14669c990::vf1()
{
    uint64_t v1, v2, v3, v6, v10;
    uint32_t v4, v5, v7, v9, v11;
    uint8_t v8, v12;
    uint64_t local_18;

    this->f0x88_64 = 0;
    this->f0xa0_8 = this->f0xa0_8 & 0xfb;
    this->f0x90_64 = 0x404000003f800000;
    v1 = rand();
    sub_144e523e0(&local_18, (uint32_t)v1);
    v2 = local_18;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint32_t)v3 & 0x7fffffff;
    v5 = v4 - (uint32_t)(((uint64_t)v4 * 0x66666667) >> 34) * 10;
    this->f0x98_8 = v5;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v7 = ((uint32_t)v6 & 0x7fffffff) / 9 * 9;
    this->f0x99_8 = (uint32_t)v6 - v7;
    if (((uint8_t)v5 & 0xe) == 8) {
        v8 = 8;
        v9 = v5;
    } else {
        v10 = (v6 >> 32) + (uint64_t)(uint32_t)v6 * 0x5cdcfaa7;
        v11 = (uint32_t)(v10 >> 32) - (uint32_t)v10;
        v12 = (uint8_t)v11 & 3;
        v8 = v5 < 4 ? (uint32_t)v12 : (uint32_t)(uint8_t)((((uint64_t)v11 & 0xffffffffffffff00) | v12) + 4);
        v9 = v12;
    }
    this->f0x9a_8 = v8;
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x44bae2e9);
    return v9;
}
