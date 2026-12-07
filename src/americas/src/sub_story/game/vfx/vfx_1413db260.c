#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141206940.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void sub_1413db260(struct s_1413db260_0 *a1, struct s_1413db260_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1413db260_32 *v3;
    float v5, v6, v8;
    struct s_1413db260_33 *v7;
    uint8_t local_48[32];

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1413db370(a2) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    if ((uint32_t)sub_140c65020(v1) == 0) {
        if ((uint32_t)sub_1413db3b0(a1->f0x1a40_32, a1->f0x1a44_32) != 8) {
            v2 = a2->f0x30_8;
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
            v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_48[16] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
            *(uint128_t *)local_48 = *(uint128_t *)((void *)a1 + 96);
            v5 = a1->f0x10c8_f32;
            *(float_u *)&local_48[20] = v5;
            v6 = 1.0f - v5 / as_f32((uint32_t)sub_141206940(a1, 0));
            v7 = (struct s_1413db260_33 *)sub_140c65040(v1);
            v8 = v6 * v7->f0x38_f32 * a1->f0x118c_f32;
            *(float_u *)&local_48[24] = v8;
            *(uint32_u *)&local_48[28] = 2;
            if (v8 > 0.0f) {
                sub_1413db420(local_48);
            }
        }
    }
    return;
}

int32_t sub_1413db370(struct s_1413db370_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;
    struct s_1413db370_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 4) {
        v3 = (struct s_1413db370_32 *)sub_144dd11e0(a1->f0x9c_32);
        if (v3 != NULL && (v3->f0x306_8 & 0x10) != 0) {
            return v2;
        }
    } else if (v1 == 2) {
        return v2;
    }
    return 0;
}

int32_t sub_1413db3b0(uint32_t a1, uint32_t a2)
{
    struct s_1413db3b0_32 *v1;
    uint32_t v2, v5;
    uint16_t v3;
    void *v4;
    struct s_1413db3b0_33 *v6;

    v1 = (struct s_1413db3b0_32 *)sub_1452f7180(a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0x118_16;
        v4 = (void *)v1->f0x110_64;
        v5 = (uint32_t)sub_140540ca0(v4, v3, a1);
        if (v5 == -1 || v5 >= v3) {
            v2 = 0;
        } else {
            v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3));
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)(v6->f0x10_64 + 28);
            }
        }
    }
    return v2;
}

void sub_1413db420(struct s_1413db420_0 *a1)
{
    int32_t v1;
    void *v2, *v8;
    uint128_t v3, v9, v10, v11;
    float v4, v12, v13, v14, v15;
    uint32_t v5;
    uint64_t v6, v7;

    sub_140004b40(&g_14aaeb750);
    v1 = *(uint32_u *)&g_14aaeb740;
    if (v1 > 127) {
        sub_144d9dab0(&g_14aaeb750); return;
    }
    if (v1 < 1) {
        v2 = *(ptr_u *)&g_14aaeb748;
    } else {
        v3 = *(uint128_t *)a1;
        v4 = a1->f0x14_f32;
        v2 = *(ptr_u *)&g_14aaeb748;
        v5 = a1->f0x10_32;
        v6 = (int64_t)v1 << 5;
        v7 = 0;
        do {
            v8 = v2 + v7;
            if (v5 != *(uint32_u *)(v8 + 16)) goto continue_1413db4f5;
            v9 = v_fsub32x4(v3, *(uint128_u *)v8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = *(float_u *)(v8 + 20);
            v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12));
            if (v15 + v4 >= v14) {
                *(v256_u *)v8 = *(v256_u *)a1;
                sub_144d9dab0(&g_14aaeb750); return;
            }
            if (v15 + v14 >= v4) {
                sub_144d9dab0(&g_14aaeb750); return;
            }
        continue_1413db4f5:
            v7 = v7 + 32;
        } while (v6 != v7);
    }
    *(uint32_u *)&g_14aaeb740 = v1 + 1;
    v8 = v2 + ((int64_t)v1 << 5);
    *(v256_u *)v8 = *(v256_u *)a1;
    sub_144d9dab0(&g_14aaeb750); return;
}
