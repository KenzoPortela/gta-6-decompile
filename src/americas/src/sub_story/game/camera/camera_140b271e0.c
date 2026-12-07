#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b271e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a760.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a7f0.h"
#include "americas/src/sub_story/game/network/network_1403dbb70.h"
#include "americas/src/sub_story/game/network/network_1404e12f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/stats/stats_144fc3e60.h"

void sub_140b271e0(struct s_140b271e0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140b271e0_32 *v1;
    struct s_140b272a0_0 *v2;

    v1 = (struct s_140b271e0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_140b272a0_0 *)sub_144efd450(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140b272a0(v2, a1->f0x8_64 & 0xfffffffffffffff0, a1->f0x20_64, a2);
        }
    }
    a1->f0x10_64 = 0;
    if (a4 != 0) {
        sub_140b27320(a1);
    }
    a1->f0x20_64 = 0;
    a1->f0x148_32 = 0xffffffff;
    a1->f0x150_32 = 0;
    a1->f0x14c_8 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if ((uint8_t)sub_14015a7f0(a1) == 0) {
            ((fn_t)*(uint64_u *)&g_146cad4a0)(a1->f0x8_64 & 0xfffffffffffffff0); return;
        }
    }
    return;
}

uint64_t sub_140b272a0(struct s_140b272a0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_140b272a0_32 *v1;

    v1 = (struct s_140b272a0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if (v1 != a2) {
        v1 = (struct s_140b272a0_32 *)sub_144efd450(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_140b27590(v1, a2, a3);
        }
    } else {
        a1->f0x18_64 = a3;
        if ((uint8_t)a4 != 0) {
            v1 = (struct s_140b272a0_32 *)sub_14015a7f0(a1);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return ((fn_t)*(uint64_u *)&g_146cad4a0)(a1->f0x8_64 & 0xfffffffffffffff0, a2, a3, a4);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_140b27320(struct s_140b27320_0 *a1)
{
    uint16_t v1, v2, v8, v9;
    void *v3, *v6, *v14, *v15;
    int64_t v4, v5, v7, v10, v11, v12, v13, v18, v22, v23, v25;
    int32_t v16, v19, v21;
    int32_t v17;
    v256_t v20, v24, v26;
    uint128_t v27, v28;

    v1 = a1->f0x154_16;
    if (a1->f0x10_64 == 0) {
        if (((uint8_t)v1 & 1) != 0) {
            return v1;
        }
        sub_140004b40(&g_1499aa6f0);
        a1->f0x154_8 = a1->f0x154_8 | 1;
        v2 = *(uint16_u *)&g_1499aa6e0;
        v4 = a1->f0x8_64 & 0xfffffffffffffff0;
        v3 = *(ptr_u *)&g_1499aa6d8;
        if (v2 != *(uint16_u *)&g_1499aa6e8) {
            v5 = v2;
            v6 = v3;
        } else {
            v7 = (uint64_t)v2 << 3;
            v6 = (void *)sub_144d9c140(8, v7 + 128);
            memcpy(v6, v3, v7);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_144d9c130(v3);
            }
            v5 = *(uint16_u *)&g_1499aa6e0;
            *(uint16_u *)&g_1499aa6e8 = v2 + 16;
            *(ptr_u *)&g_1499aa6d8 = v6;
        }
        *(uint16_u *)&g_1499aa6e0 = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint16_t)v5 << 3)) = v4;
    } else {
        if (((uint8_t)v1 & 1) == 0) {
            return v1;
        }
        sub_140004b40(&g_1499aa6f0);
        a1->f0x154_8 = a1->f0x154_8 & 0xfe;
        v8 = 0xffff;
        v9 = *(uint16_u *)&g_1499aa6e0;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 3;
            v11 = *(uint64_u *)&g_1499aa6d8 + v10;
            v12 = a1->f0x8_64 & 0xfffffffffffffff0;
            v13 = -v10;
            v14 = (void *)(v11 + 8);
            while (v13 != 0) {
                v15 = v14 - 8;
                if (__builtin_expect(!!(*(uint64_u *)(v14 - 16) == v12), 0)) {
                    v8 = ~(((uint32_t)v11 - (uint32_t)(uint64_t)v15) >> 3) + v9;
                    break;
                }
                v13 = v13 + 8;
                v14 = v15;
            }
        }
        v16 = (uint32_t)v9 - 1;
        v17 = v8;
        v18 = v8;
        if ((int32_t)v16 > v17) {
            v19 = v18 + 1;
            v20 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v21 = ~v17 + (v16 > v19 ? v16 : v19);
            v22 = *(uint64_u *)&g_1499aa6d8 + (v18 << 3) + 8;
            v23 = ((uint64_t)v21 + 4) & 0xfffffffffffffffc;
            v24 = or256(v_shuffle64x4(zext256_32(v21), zext256_32(v21), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v25 = 0;
            do {
                v26 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24), v_eq32x8(v20, v20));
                __unknown("unlifted vpmaskmovq mem=read",   v22,   v25,   trunc128_256(v26),   extract128_256(v26, 128),   &v27,   &v28);
                __unknown("unlifted vpmaskmovq mem=rw",   v22,   v25,   trunc128_256(v26),   v28,   extract128_256(v26, 128),   v27);
                v25 = v25 + 4;
            } while (v23 != v25);
        }
        *(uint16_u *)&g_1499aa6e0 = v16;
    }
    return sub_144d9dab0(&g_1499aa6f0);
}

uint64_t sub_140b27510(struct s_140b27510_0 *a1)
{
    uint64_t v1;
    struct s_140b27510_32 *v2;
    int32_t v3, v4;

    v1 = sub_1403dbb70(*(uint64_u *)&g_1499aad30, a1);
    if ((uint8_t)v1 == 0) {
        v2 = *(ptr_u *)&g_14ab56e30;
        v3 = v2->f0xe0_32;
        v4 = v3 / 4;
        if ((int32_t)(v3 - v2->f0xe4_32) <= v4) {
            v1 = (uint32_t)v4;
        } else {
            v1 = sub_144fc3e60(a1->f0x9c_32);
            if ((uint8_t)v1 != 0) {
                v1 = sub_140651480(v2, a1, 1, 1, 1, 5);
            }
        }
    }
    return v1;
}

uint64_t sub_140b27590(struct s_140b27590_0 *a1, void *a2, uint64_t a3)
{
    struct s_140b27590_32 *v1;

    v1 = (struct s_140b27590_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)a1;
    }
    while (v1 != a2) {
        a1 = (struct s_140b27590_0 *)sub_144efd450(v1->f0x9c_32);
        v1 = (struct s_140b27590_32 *)a1->f0x20_64;
        if (v1 == NULL) {
            return (uint64_t)a1;
        }
    }
    a1->f0x20_64 = a3;
    return (uint64_t)a1;
}
