#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fd0480.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/audio/audio_144dab670.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/network_144f50520.h"
#include "americas/src/sub_story/game/stats/stats_144fcace0.h"
#include "americas/src/sub_story/game/stats/stats_144fd0820.h"
#include "americas/src/sub_story/game/stats/stats_144fd0870.h"
#include "americas/src/sub_story/game/stats/stats_144fd09e0.h"

int32_t sub_144fd0480(struct s_144fd0480_0 *a1, struct s_144fd0480_1 *a2, struct s_144fd0480_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_144fd09e0_0 *v2;
    uint64_t v3, v4;
    struct s_1421fdaf0_3 *v5;

    v1 = a5;
    a3->f0x7a_8 = (uint8_t)sub_144fd0510(a1, a2, a2->f0xc3c_32);
    v2 = (struct s_144fd09e0_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
    } else {
        v4 = sub_144fd0730(a1, a3, a2, v2);
        v3 = (uint32_t)v4;
        if (__builtin_expect(!!(a4 == 2 || v1 == 25), 0)) {
            v5 = (struct s_1421fdaf0_3 *)sub_144e34680(a1->f0x9c_32);
            if (v5 != NULL) {
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_1421fdaf0(a1, a3, a2, v5));
            }
        }
    }
    return v3;
}

int32_t sub_144fd0510(struct s_144fd0590_0 *a1, struct s_144fd0520_1 *a2, uint128_t a3)
{
    return sub_144fd0520(a1, a2, a3);
}

int32_t sub_144fd0520(struct s_144fd0590_0 *a1, struct s_144fd0520_1 *a2, uint128_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_44[12];
    uint128_t local_38;

    sub_144fd0590(a1, a2, local_44, 3);
    local_38 = *(uint128_t *)((void *)a2 + 3040);
    v1 = sub_144f50520(sub_144fd05e0(a1, &local_38), local_44, 3, a3);
    v2 = a2->f0x4c_8;
    return v2 < (uint8_t)v1 ? (uint32_t)v2 : (uint32_t)(uint8_t)v1;
}

void sub_144fd0590(struct s_144fd0590_0 *a1, struct s_144e9a210_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_144fd0590_32 *v1;
    uint64_t v2;
    uint8_t local_10[12];

    v1 = (struct s_144fd0590_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 28;
    } else {
        v2 = v1->f0x138_8;
    }
    *(uint64_u *)local_10 = a3;
    *(uint32_u *)&local_10[8] = a4;
    sub_144fd0680(a1, a2, a1->f0x30_8, v2, a1->f0x96_8 & 0xf, local_10);
    return;
}

uint128_t sub_144fd05e0(struct s_144fd05e0_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    uint64_t v2;
    uint8_t local_38[32];
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x30_8 == 9), 0)) {
        local_18 = *(uint128_t *)a2;
        v1 = sub_144fcace0(a1, &local_18);
    } else {
        v2 = *(uint64_u *)(a1->f0x0_64 + 568);
        if (__builtin_expect(!!(v2 != (uint64_t)class_1462e68f0__vf71), 0)) {
            ((fn_t)v2)(a1, local_38);
        } else {
            class_1462e68f0__vf71((struct class_1462e68f0 *)a1, local_38);
        }
        v4 = *(uint128_t *)&local_38[16];
        v3 = *(uint128_t *)local_38;
        v5 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v3, v4), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v4, v3), *(uint128_u *)a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    }
    return v1;
}

void sub_144fd0680(struct s_144e9a210_0 *a1, struct s_144e9a210_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v4, v6;
    float v5, v7, v9, v10;
    struct s_144fd0680_32 *v8;

    v1 = a5;
    v2 = (void *)a6;
    v3 = sub_144e9a210(a1, a2, a3, a4);
    if (__builtin_expect(!!((uint32_t)a3 != 1), 0)) {
        if (__builtin_expect(!!((uint32_t)a3 == 4), 0)) {
            v4 = *(uint32_u *)&g_147453e34;
        } else {
            v4 = 0x3f800000;
        }
    } else {
        v4 = *(uint32_u *)&g_147453e30;
    }
    v5 = as_f32((uint32_t)v4) * *(float_u *)(g_147453e38 + ((uint64_t)v1 << 2)) * *(float_u *)&g_147453e20;
    v6 = sub_144dab670(insert128(v4, as_u32(v5 * v5 * as_f32((uint32_t)v3)), 0, 32));
    v7 = *(float_u *)&g_147453e24;
    v8 = *(ptr_u *)v2;
    v8->f0x0_f32 = v7 * v7 * as_f32((uint32_t)v6);
    v9 = *(float_u *)&g_147453e28;
    v8->f0x4_f32 = v9 * v9 * as_f32((uint32_t)v6);
    v10 = *(float_u *)&g_147453e2c;
    v8->f0x8_f32 = v10 * v10 * as_f32((uint32_t)v6);
    return;
}

int32_t sub_144fd0730(void *a1, struct s_144fd0730_1 *a2, struct s_144fd0730_2 *a3, struct s_144fd09e0_0 *a4)
{
    uint32_t v1, v11;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_1c;

    local_1c = 0x80000000;
    if ((uint8_t)sub_144fd09e0(a4, &local_1c) != 0) {
        v1 = local_1c;
        if ((v1 & 0x1fffffff) != 0) {
            v2 = sub_144fd0820(v1);
            v3 = a2->f0x68_64;
            v4 = (uint32_t)v2;
            v5 = (a3->f0xc18_64 ^ v3) * 0x9ddfea08eb382d69;
            v6 = ((v5 >> 47) ^ (v3 ^ v5)) * 0x9ddfea08eb382d69;
            v7 = ((((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ ((uint64_t)a1 ^ v7)) * 0x9ddfea08eb382d69;
            v9 = ((((v8 >> 47) ^ v8) * 0x9ddfea08eb382d69) ^ v4) * 0x9ddfea08eb382d69;
            v10 = ((v9 >> 47) ^ (v4 ^ v9)) * 0x9ddfea08eb382d69;
            v11 = (uint32_t)sub_144fd0870(&local_1c, a2, ((v10 >> 47) ^ v10) * 0x9ddfea08eb382d69);
            sub_144e3af50(&local_1c);
            return v11;
        }
    }
    v11 = 0;
    sub_144e3af50(&local_1c);
    return v11;
}
