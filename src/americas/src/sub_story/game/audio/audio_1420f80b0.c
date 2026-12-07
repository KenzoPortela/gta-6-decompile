#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f80b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/network/network_140324a60.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140638fe0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3040.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

uint64_t sub_1420f80b0(struct s_1420f80b0_0 *a1)
{
    struct s_1420f80b0_34 *v1;
    bool v2;
    uint32_t v3, v7, v9;
    uint64_t v4, v5, v6;
    uint128_t v8;
    void *v10;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    if (a1->f0xae8_8 == 1) {
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + 16);
        v2 = !(a1->f0xa78_f32 > 0.01f);
        if (v2) {
            v3 = 0;
        } else {
            v3 = 0x3f800000;
        }
        v4 = v1->f0x40_64;
        v5 = v1->f0x48_64;
        v6 = v5 >> 32;
        v7 = (uint32_t)sub_144e66270((uint32_t)v4);
        if (((v2 | a1->f0xae9_8 | ((v7 == 0xe38fcf16) | (v7 == 0))) & 1) == 0) {
            sub_1452b3070(local_3d8);
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
            *(uint8_t *)&local_5e[22] = 0;
            *(uint32_u *)&local_3d8[768] = (uint32_t)sub_140638fe0((uint8_t)a1->f0xa28_32, 22, 1);
            ((void (*)(FD_ANYARGS))sub_1451e3e90)(0xb0a66d45, (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 64) + 1664) & 0x10) >> 4,   &v8);
            *(uint32_u *)&local_5e[18] = v8;
            sub_1404a72c0(a1->f0x8_64, v4, 0, local_3d8, 1);
            sub_144de1380(local_5e);
        }
        v9 = v3;
    } else {
        v6 = 0xffffffff;
        v5 = 0xffffffff;
        v9 = 0;
    }
    v10 = (void *)a1 + 736;
    sub_1451e3290(a1->f0x8_64, 5, v10, (uint32_t)v5 | (v6 << 32), a1, 300, 0xffffffff, 300, v9);
    return sub_1451e3040(a1, v10);
}
