#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a2010.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_140536fd0.h"
#include "americas/src/sub_story/game/scene/scene_1405372c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae9680.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_140e4a2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60590.h"

void *sub_1425a2010(void)
{
    struct s_1425a2010_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = *(ptr_u *)&g_149ce1da0;
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                sub_1425a2260(v10);
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}

struct s_1425a20b0_0 *sub_1425a20b0(struct s_1425a20b0_0 *a1, struct s_1425a2160_1 *a2, uint32_t a3)
{
    v256_t v1;

    *(uint128_u *)a1 = 0;
    v1 = *(v256_t *)&g_14615ece0;
    *(v256_u *)((void *)a1 + 16) = v1;
    a1->f0x30_64 = 0x3f800000;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_32 = a3;
    a1->f0x40_8 = 0;
    sub_1425a2160(a1, a2);
    return a1;
}

struct s_1425a2100_0 *sub_1425a2100(struct s_1425a2100_0 *a1, struct s_1425a2160_1 *a2, uint32_t a3, uint32_t a4)
{
    v256_t v1;

    *(uint128_u *)a1 = 0;
    v1 = *(v256_t *)&g_14615ece0;
    *(v256_u *)((void *)a1 + 16) = v1;
    a1->f0x30_64 = 0x3f800000;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_32 = a3;
    a1->f0x40_8 = 0;
    sub_1425a2160(a1, a2);
    sub_140ae9680(a1, a4);
    return a1;
}

uint64_t sub_1425a2160(struct s_1425a2160_0 *a1, struct s_1425a2160_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t local_28;

    v1 = (void *)a2 + 9;
    local_28 = (uint64_t)v1;
    v2 = a2->f0x5_32;
    if (a1->f0x0_32 >= v2) {
        v3 = v2;
    } else {
        v1 = (void *)sub_141b60590(a1, v2);
        v3 = a2->f0x5_32;
    }
    if (v3 != 0) {
        v4 = 0;
        do {
            v1 = (void *)sub_140e4a2e0(a1, &local_28);
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < a2->f0x5_32);
    }
    return (uint64_t)v1;
}

void sub_1425a21b0(struct s_1425a21b0_0 *a1, struct s_1425a21f0_1 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_8 = a1->f0x10_8 & 0x80;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    sub_1425a21f0(a1, a2); return;
}

struct s_1425a21d0_0 *sub_1425a21d0(struct s_1425a21d0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffff;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    return a1;
}

struct s_1425a21f0_0 *sub_1425a21f0(struct s_1425a21f0_0 *a1, struct s_1425a21f0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    if ((void *)a1 != a2) {
        a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | (a2->f0x10_32 & 0x7f);
        a1->f0x14_8 = (a1->f0x14_8 & 0xfe) | (a2->f0x14_8 & 1);
        v1 = a2->f0x8_16;
        if (v1 != 0) {
            v2 = (void *)a2->f0x0_64;
            v3 = (uint32_t)v1 << 2;
            v4 = 0;
            do {
                sub_140e4aaf0(a1, *(uint32_u *)(v2 + v4));
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    return a1;
}

struct s_1425a2260_0 *sub_1425a2260(struct s_1425a2260_0 *a1)
{
    v256_t v1;

    *(uint128_u *)a1 = 0;
    v1 = *(v256_t *)&g_14615ece0;
    *(v256_u *)((void *)a1 + 16) = v1;
    *(uint64_u *)((void *)a1 + 48) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 56) = 0xffffffff;
    a1->f0x40_8 = 0;
    return a1;
}
