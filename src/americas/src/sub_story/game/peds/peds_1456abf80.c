#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456abf80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14006de60.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/system/system_140164ee0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456abf80(struct s_1456ac100_0 *a1, void *a2, void *a3)
{
    sub_1456ac100(a1, a2, a3); return;
}

uint64_t sub_1456abf90(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_140075230(a1, 1);
    if (v1 == 0) {
        __trap("bp");
    }
    return v1;
}

struct class_1461ecda0 *sub_1456abfb0(uint64_t a1)
{
    struct class_1461ecda0 *v1;
    uint64_t local_18;

    sub_140f7d460(&local_18);
    v1 = (struct class_1461ecda0 *)local_18;
    v1->f0x8_64 = 0;
    v1->f0x10_8 = 196;
    v1->f0x12_32 = 0xffffffff;
    v1->f0x16_16 = 0xffff;
    sub_1456ac000(v1, a1);
    return v1;
}

void sub_1456ac000(struct class_1461ecda0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_48[40];

    sub_14006de60(local_48);
    v1 = *(uint64_u *)local_48;
    a1->f0x18_64 = v1;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_48[32] = 0;
    *(uint64_u *)&local_48[4] = 0x16880000000b;
    v2 = *(uint64_u *)&g_149e1dac0;
    v3 = a2 - v2;
    if (__builtin_expect(!!(a2 >= v2 && v2 + *(uint64_u *)&g_149e1dac8 > a2), 0)) {
        a2 = v3 + *(uint64_u *)&g_149e1dad0;
    }
    *(uint64_u *)&local_48[16] = a2;
    sub_140164ee0(0, local_48, v1);
    return;
}

void sub_1456ac090(struct s_1456ac090_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(16, (v1 << 5) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6));
    }
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_1456ac100(struct s_1456ac100_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    uint8_t local_58[24];
    uint8_t local_38[24];

    XboxBvhBuilder__Set64BitMortonCodes(*(uint64_u *)&g_1475df0a8, 1);
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    v1 = a1->f0x10_32;
    v2 = (v1 >> 26) & 3;
    *(uint32_u *)&local_58[8] = v1 & 0x3ffffff;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (v2 != 2) {
            if (v2 == 0) {
                v3 = 8;
                *(uint32_u *)&local_58[4] = v3;
            }
        } else {
            v4 = 4;
            *(uint32_u *)&local_58[4] = v4;
        }
    }
    v5 = *(uint64_u *)&g_1475df0a8;
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    XboxBvhBuilder__GetRaytracingAccelerationStructurePrebuildInfo(v5, local_58, 0, local_38);
    *(uint64_u *)a2 = *(uint64_u *)local_38;
    *(uint64_u *)a3 = *(uint64_u *)&local_38[8];
    XboxBvhBuilder__Set64BitMortonCodes(*(uint64_u *)&g_1475df0a8, 0);
    return;
}
