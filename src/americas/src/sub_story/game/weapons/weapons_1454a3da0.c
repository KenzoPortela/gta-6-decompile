#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a3da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508a80.h"

void sub_1454a3da0(struct s_1454a3da0_0 *a1)
{
    uint64_t r11;
    uint32_t v1, v2;
    uint8_t v3, v5, v8;
    uint64_t v4;
    void *v6, *v7;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x340_32;
    if (a1->f0x8_32 == 0 || v1 <= a1->f0xc_32) {
        v3 = 0;
    } else {
        a1->f0xd_64 = 0;
        a1->f0x8_64 = 0;
        v3 = v2 == 0;
    }
    if (a1->f0x18_32 != 0 && v1 > a1->f0x1c_32) {
        a1->f0x1d_64 = 0;
        a1->f0x18_64 = 0;
        v3 = (v2 < 2) | v3;
    }
    if (a1->f0x28_32 != 0 && v1 > a1->f0x2c_32) {
        a1->f0x2d_64 = 0;
        a1->f0x28_64 = 0;
        v3 = (v2 < 3) | v3;
    }
    if (a1->f0x38_32 != 0 && v1 > a1->f0x3c_32) {
        a1->f0x3d_64 = 0;
        a1->f0x38_64 = 0;
        v3 = (v2 < 4) | v3;
    }
    if (a1->f0x48_32 != 0 && v1 > a1->f0x4c_32) {
        a1->f0x4d_64 = 0;
        a1->f0x48_64 = 0;
        v3 = (v2 < 5) | v3;
    }
    if (a1->f0x58_32 != 0 && v1 > a1->f0x5c_32) {
        a1->f0x5d_64 = 0;
        a1->f0x58_64 = 0;
        v3 = (v2 < 6) | v3;
    }
    if (a1->f0x68_32 != 0 && v1 > a1->f0x6c_32) {
        a1->f0x6d_64 = 0;
        a1->f0x68_64 = 0;
        v3 = (v2 < 7) | v3;
    }
    if (a1->f0x78_32 != 0 && v1 > a1->f0x7c_32) {
        a1->f0x7d_64 = 0;
        a1->f0x78_64 = 0;
        v3 = (v2 < 8) | v3;
    }
    v4 = 160;
    v5 = 0;
    do {
        v6 = (void *)a1 + v4;
        v7 = v6 - 24;
        if (*(uint32_u *)v7 != 0 && v1 > *(uint32_u *)(v6 - 16)) {
            v8 = (uint8_t)r11 | 1;
            *(uint128_u *)v7 = 0;
            *(uint64_u *)(v6 - 8) = 0x8ffffffff;
            *(uint8_t *)v6 = v8;
            r11 = (r11 & 0xffffffffffffff00) | v8;
            v5 = 1;
        }
        v4 = v4 + 28;
    } while (v4 != 608);
    if ((v3 & 1) != 0) {
        sub_141508a80(a1); return;
    }
    if ((v5 & 1) != 0) {
        sub_140c5b230(a1);
        sub_140c5a9c0(a1, 4, 0); return;
    }
    return;
}
