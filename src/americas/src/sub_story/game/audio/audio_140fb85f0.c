#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fb85f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/stats/stats_1409e3020.h"
#include "americas/src/sub_story/game/audio/audio_140fb88f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145253c30.h"
#include "americas/src/sub_story/game/task/ai_145253c90.h"

int32_t sub_140fb85f0(struct s_140fb85f0_0 *a1, struct s_140fb85f0_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v7, v8, v19;
    uint8_t v9, v15;
    struct s_140fb85f0_32 *v10;
    uint32_t v11, v12, v17, v18;
    v256_t v13, v20, v21, v22;
    uint128_t v14;
    struct s_140fb85f0_33 *v16;
    uint8_t local_198[112];
    uint8_t local_128[36];
    uint8_t local_100[117];
    uint8_t local_88[64];

    sub_1409e31d0(local_198);
    sub_144e71130(*(uint32_u *)&local_128[24]);
    *(uint16_u *)&local_128[30] = 0;
    *(uint32_u *)&local_128[32] = 0;
    v1 = *(ptr_u *)local_128;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)*(uint16_u *)&local_128[28] << 6);
        if (*(uint16_u *)&local_128[28] != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = *(uint64_u *)local_128 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < *(uint16_u *)&local_128[28]);
        }
    }
    sub_144e71130(*(uint32_u *)&local_100[24]);
    *(uint16_u *)&local_100[30] = 0;
    *(uint32_u *)&local_100[32] = 0;
    v5 = *(ptr_u *)local_100;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)*(uint16_u *)&local_100[28] << 6);
        if (*(uint16_u *)&local_100[28] != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = *(uint64_u *)local_100 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < *(uint16_u *)&local_100[28]);
        }
    }
    v9 = a1->f0x30_8;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    v12 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_100[72] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    *(uint64_u *)&local_100[88] = a3;
    *(uint32_u *)&local_100[96] = v12;
    *(uint64_u *)&local_100[100] = 0;
    *(uint8_t *)&local_100[108] = 2;
    *(uint32_u *)&local_100[112] = 0x3f800000;
    ((void (*)(FD_ANYARGS))sub_145224f50)(local_198, 0);
    sub_145253c90(local_88, a1);
    v13 = *(v256_u *)local_88;
    *(v256_u *)&local_198[32] = *(v256_u *)&local_88[32];
    *(v256_u *)local_198 = v13;
    *(uint128_t *)&local_100[40] = *(uint128_t *)&local_198[48];
    *(uint8_t *)&local_100[116] = 0;
    sub_145253c30(local_88, a2);
    v14 = *(uint128_t *)local_88;
    *(uint128_t *)&local_100[56] = v14;
    *(uint128_t *)&local_198[64] = v14;
    v15 = a2->f0x30_8;
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
    v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    *(uint16_u *)local_88 = 0;
    *(uint32_u *)&local_100[76] = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((v18 << 5) & 0xffc00000);
    sub_140080650(local_88, a1, 0);
    v19 = sub_140fb88f0(a1, a2, a3, local_198, a5, *(uint16_u *)local_88);
    if (a4 != NULL) {
        v20 = *(v256_u *)local_198;
        v21 = *(v256_u *)&local_198[32];
        v22 = *(v256_u *)&local_198[64];
        *(v256_u *)(a4 + 80) = *(v256_u *)&local_198[80];
        *(v256_u *)(a4 + 64) = v22;
        *(v256_u *)(a4 + 32) = v21;
        *(v256_u *)a4 = v20;
    }
    sub_144e510e0(local_100);
    sub_144e510e0(local_128);
    return v19;
}
