#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451185f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_14025d0b0.h"
#include "americas/src/sub_story/game/network/network_14025d3a0.h"
#include "americas/src/sub_story/game/network/network_14025d3f0.h"
#include "americas/src/sub_story/game/network/network_14025d440.h"
#include "americas/src/sub_story/game/network/network_14025d490.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451185f0(struct s_1451185f0_0 *a1, struct s_144e28fc0_0 *a2, struct s_1451185f0_2 *a3, float a4)
{
    uint32_t v1, v6, v11;
    uint64_t v2, v3, v4, v5, v15;
    int32_t v7, v10, v14;
    struct s_1451185f0_34 *v8, *v12;
    uint8_t v9;
    struct s_1451185f0_35 *v13;
    uint8_t local_90[24];
    uint8_t local_78[32];

    v1 = a1->f0x0_32;
    v2 = sub_14025d3a0(v1, a1->f0x30_32, a2);
    v3 = sub_14025d3f0(v1, a1->f0x34_32, a2);
    v4 = sub_14025d440(v1, a1->f0x38_32, a2);
    v5 = sub_14025d490(v1, a1->f0x3c_32, a2);
    if (((uint8_t)v4 | (uint8_t)v5 | ((uint8_t)v2 | (uint8_t)v3)) != 1) {
        return;
    }
    v6 = (v5 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v5 << 3) | (((uint8_t)v4 << 2) | (((uint8_t)v3 << 1) | (uint8_t)v2)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = v6;
    }
    *(uint32_u *)local_90 = 0;
    *(float_u *)&local_90[4] = a4;
    *(uint8_t *)&local_90[9] = 0;
    *(uint8_t *)&local_90[8] = v6;
    *(ptr_u *)&local_90[16] = a3;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(ptr_u *)local_78 = a3;
    sub_145118820(local_90, a3);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 7))(a3)   == 0) {
        sub_14025d0b0(local_90, a3);
        return;
    }
    v7 = a3->f0x18_32;
    v8 = (struct s_1451185f0_34 *)(((uint32_t)v7 & 0x7fffffff) + *(uint64_u *)(v7 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78));
    *(ptr_u *)&local_78[16] = v8;
    v9 = 0;
    for (;;) {
        if ((v9 & 1) == 0) {
            sub_145118820(local_90, v8);
            v10 = v8->f0x18_32;
            for (;;) {
                v11 = (uint32_t)v10 & 0x7fffffff;
                if (v11 == 0) break;
                v8 = (struct s_1451185f0_34 *)(*(uint64_u *)(v10 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78) + v11);
                *(ptr_u *)&local_78[16] = v8;
                sub_145118820(local_90, v8);
                v10 = v8->f0x18_32;
            }
        }
        v12 = *(ptr_u *)&local_78[24];
        if (v12 != NULL) {
            *(uint64_u *)&local_78[24] = 0;
            v8 = v12;
        }
        sub_14025d0b0(local_90, v8);
        v13 = *(ptr_u *)&local_78[16];
        *(ptr_u *)&local_78[8] = v13;
        v14 = v13->f0x1c_32;
        v15 = (uint64_t)(uint32_t)v14 & 0x7fffffff;
        if (v15 != 0) {
            v8 = (struct s_1451185f0_34 *)(v15 + *(uint64_u *)(v14 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78));
            *(ptr_u *)&local_78[16] = v8;
            v9 = 0;
        } else {
            *(uint64_u *)&local_78[16] = 0;
            sub_145118880(local_78);
            v8 = *(ptr_u *)&local_78[16];
            if (v8 == NULL) break;
            if (*(uint64_u *)local_78 == (uint64_t)v8) break;
            v9 = 1;
        }
    }
    sub_14025d0b0(local_90, a3);
    return;
}

void sub_145118820(struct s_145118820_0 *a1, struct s_145118820_1 *a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a2->f0x14_8 == 33), 0)) {
        v1 = (void *)a2->f0x50_64;
        if (v1 != NULL) {
            a1->f0x9_8 = a1->f0x9_8 + 1;
            v2 = VCALL(v1, 13)(v1);
            v3 = a1->f0x9_8;
            v4 = (void *)a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2);
            *(uint32_u *)v4 = (*(uint32_u *)v4 & ~((uint32_t)1 << ((uint32_t)v3 & 0x1f))) | (((uint32_t)1 << (v3 & 0x1f)) & -(uint32_t)(uint8_t)v2);
        }
    }
    return;
}

void sub_145118880(struct s_145118880_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)(a1->f0x8_64 + 32);
    v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else if (v1 < 0) {
        v3 = v2 + *(uint64_u *)&g_149fe64f0;
    } else {
        v3 = v2 + *(uint64_u *)&g_149fe5f78;
    }
    a1->f0x10_64 = v3;
    return;
}
