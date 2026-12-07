#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c9f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1404c8a20.h"
#include "americas/src/sub_story/game/task/ai_1424de3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

uint64_t sub_1452c9f00(struct s_1452c9fb0_1 *a1)
{
    return sub_1452c9f10(a1);
}

void *sub_1452c9f10(struct s_1452c9fb0_1 *a1)
{
    struct s_1452c9f10_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1492e13a8;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = v10 + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (__builtin_expect(!!(v11 || v1->f0x18_64 == 0), 0)) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            sub_1452c9fb0(v3, a1);
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

struct s_1452c9fb0_0 *sub_1452c9fb0(struct s_1452c9fb0_0 *a1, struct s_1452c9fb0_1 *a2)
{
    uint32_t v1, v3, v6;
    struct s_1452c9fb0_1 *v2;
    uint64_t v4, v5, v10, v11;
    v256_t v7, v8;
    void *v9;
    uint8_t local_408[8];
    uint8_t local_3f8[240];
    uint8_t local_308[8];
    uint8_t local_2f8[728];

    a1->f0x0_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    a1->f0x38_64 = 0xffffffff;
    a1->f0x30_32 = 0;
    a1->f0x34_16 = 0;
    a1->f0x40_16 = 0xffff;
    *(uint128_t *)&a1->f0x50_64 = 0;
    *(uint128_u *)((void *)a1 + 92) = 0;
    a1->f0x6c_64 = 0x5ffffffff;
    a1->f0x74_32 = 0;
    a1->f0x8c_8 = (a1->f0x8c_8 & 0xf8) | 2;
    a1->f0x8e_16 = 0;
    a1->f0x90_8 = 0;
    *(uint64_u *)local_308 = 15;
    *(uint64_u *)local_408 = 5;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v2 = (struct s_1452c9fb0_1 *)a1->f0x50_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x50_64 = (uint64_t)a2;
        sub_1452ca190(a1, local_308);
        v4 = *(uint32_u *)&local_308[4];
        sub_1404c8a20(a1, local_408);
        v5 = *(uint32_u *)&local_408[4];
        v6 = v4 + v5 + 2;
    } else {
        v6 = 2;
        v4 = 0;
        v5 = 0;
    }
    sub_1452ca160((void *)a1 + 72, v6);
    v7 = *(v256_u *)&g_146544cc0;
    v8 = *(v256_u *)&g_146544ca0;
    v9 = (void *)a1->f0x48_64;
    *(v256_u *)(v9 + 64) = *(v256_u *)&g_146544ce0;
    *(v256_u *)(v9 + 32) = v7;
    *(v256_u *)v9 = v8;
    if ((uint32_t)v4 != 0) {
        v10 = (uint32_t)v4;
        memcpy(a1->f0x48_64 + 96, local_2f8, (v10 << 4) + (v10 << 5));
    }
    if ((uint32_t)v5 != 0) {
        v11 = (uint32_t)v5;
        memcpy(a1->f0x48_64 + (uint64_t)(uint32_t)v4 * 48 + 96, local_3f8, (v11 << 4) + (v11 << 5));
    }
    return a1;
}

void sub_1452ca160(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = a2;
    *(uint64_u *)a1 = sub_144db9850(a1, (v1 << 4) + (v1 << 5), 1, 0);
    return;
}

void sub_1452ca190(struct s_1452ca190_0 *a1, struct s_1452ca190_1 *a2)
{
    struct s_1452ca190_32 *v1;
    uint64_t v2, v4, v5, v7;
    void *v3, *v6, *v8, *v10;
    v256_t v9;

    v1 = (struct s_1452ca190_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x6c_32 - 16) >= 0xfff1) {
            v2 = a2->f0x4_32;
            v3 = (void *)a2 + 16;
            v4 = 0;
            v5 = 0;
            do {
                v7 = v2 + v4;
                v4 = v4 + 1;
                v6 = (void *)v1->f0x28_64;
                a2->f0x4_32 = v7 + 1;
                v8 = v6 + v5;
                v9 = *(v256_u *)v8;
                v10 = v3 + (uint64_t)(uint32_t)v7 * 48;
                *(v256_u *)(v10 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v10 = v9;
                v1 = (struct s_1452ca190_32 *)a1->f0x50_64;
                v5 = v5 + 80;
            } while (v4 < v1->f0x6c_16);
        }
    }
    return;
}
