#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a40880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/audio/audio_141b746e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"

uint128_t sub_141a40880(struct s_141a40880_0 *a1, struct s_141a40880_1 *a2, uint128_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t r13;
    float v1, v12, v13, v14, v15, v16, v17, v18, v19, v23;
    uint128_t v2, v20, v21, v24, v26;
    uint32_t v3, v5, v7, v8;
    uint64_t v4, v10, v11, v25;
    struct s_141a40880_32 *v6;
    uint8_t v9;
    bool v22;
    uint64_t local_a8;
    uint8_t local_a0[8];

    if (a5 != 0) {
        return sub_141b74740(a1);
    }
    v1 = *(float_u *)&g_14abbe1c0;
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v2);
    v3 = a1->f0x9c_32;
    v4 = sub_1414fd870(v3);
    v5 = a2->f0x9c_32;
    v6 = (struct s_141a40880_32 *)sub_144eb3780(v5);
    if ((uint8_t)sub_144e238f0(v3) != 0) {
        v7 = (r13 & 0xffffffffffffff00) | 1;
    } else if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = (r13 & 0xffffffffffffff00) | (uint8_t)(v6->f0x41_8 != 0);
    }
    v8 = a1->f0xe8_32;
    local_a8 = a4;
    if ((v8 & 0x380000) == 0x180000) {
        v9 = 0;
    } else if ((uint8_t)sub_144e72580(v3) != 0) {
        v9 = 0;
    } else {
        v9 = ((uint8_t)v7 ^ 1) & ((int32_t)v4 > 3);
    }
    v10 = sub_144eb3750(v5);
    if (v10 == 0) {
        v11 = ((uint64_t)((uint8_t)v7 ^ 1) << 2) + (uint64_t)&g_14abbe1d4;
    } else {
        if (v10 == (uint64_t)a1) {
            if ((uint8_t)sub_144e72580(v3) != 0) {
                v11 = (uint64_t)&g_14abbe1dc;
                goto L_b13;
            }
        }
        if ((uint8_t)sub_144e238f0(v3) == 0) {
            v11 = ((uint64_t)((uint8_t)v7 ^ 1) << 2) + (uint64_t)&g_14abbe1d4;
        } else if (v10 == sub_140c8daa0(v5, a1)) {
            v11 = (uint64_t)&g_14abbe1dc;
        } else {
            v11 = ((uint64_t)((uint8_t)v7 ^ 1) << 2) + (uint64_t)&g_14abbe1d4;
        }
    }
L_b13:
    v12 = *(float_u *)v11;
    if ((uint8_t)sub_141a40c30(a2, v3, v8) == 0) {
        v13 = f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(a2->f0x68_f32 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)a2->f0x48_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0.75f, 0.25f);
    } else {
        sub_141a40d30(local_a0, a2->f0x9c_32, a1);
        v14 = *(float_u *)local_a0;
        v15 = *(float_u *)&local_a0[4];
        v16 = v15 - v14;
        if (!(v16 >= 1e-6f)) {
            v17 = as_f32((uint32_t)-(int32_t)(v15 <= as_f32((uint32_t)a3)) & 0x3f800000);
        } else {
            v18 = (as_f32((uint32_t)a3) - v14) / v16;
            v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
        }
        v13 = f32_fma(1.0f - v12, v17 * v17, v12);
    }
    v19 = v1 * v13;
    ((void (*)(FD_ANYARGS))sub_141a40bf0)(a1->f0x9c_32,   &v20);
    if (!(as_f32((uint32_t)v20) >= 0.0f)) {
        v21 = (uint128_t)as_u32(v19);
    } else {
        v22 = f32_unordered(as_f32((uint32_t)v20), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v20), 1.0f) || v22) {
            v23 = v19 * as_f32((uint32_t)v20);
            v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < v12), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v1, v23)));
        } else {
            v21 = (uint128_t)as_u32(v19);
        }
    }
    if (v9 == 0) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v24);
        if (0.0f >= as_f32((uint32_t)v24) - as_f32((uint32_t)v21)) {
            v21 = ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32) & insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v21))), 0, 32);
        }
    } else if ((uint8_t)sub_141a40e00(a1, a2, a3, v21) != 0) {
        v25 = local_a8 + 4;
        *(uint8_t *)v25 = *(uint8_t *)v25 | 2;
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v26);
        v21 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v26)));
    }
    return v21;
}

void sub_141a40bf0(uint32_t a1)
{
    (void)(sub_144eda820(a1) == 0);
    return;
}

int8_t sub_141a40c30(struct s_141a40c30_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141a40c30_32 *v1;
    uint64_t v2;

    v1 = (struct s_141a40c30_32 *)sub_144eb3780(a1->f0x9c_32);
    v2 = sub_144e238f0(a2);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v1->f0x41_8 != 0);
    }
    if (__builtin_expect(!!((uint8_t)v2 == 0 && (a3 & 0x380000) != 0x180000), 1)) {
        if ((uint8_t)sub_141a40cb0(a1) == 0) {
            v2 = sub_14096fca0(a1->f0x68_32);
            if (__builtin_expect(!!((uint32_t)v2 == 0), 1)) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

int8_t sub_141a40cb0(struct s_141a40cb0_0 *a1)
{
    struct s_144fe4920_0 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_38;

    v1 = (struct s_144fe4920_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_144fe4920(v1, &local_38);
        v2 = local_38;
    }
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14abbe1e4;
}

void sub_141a40d30(struct s_141a40d30_0 *a1, uint32_t a2, struct s_141a40d30_2 *a3)
{
    struct s_141a40d30_32 *v1;
    uint32_t v2;
    uint8_t v3, v5;
    struct s_144ef62d0_0 *v4;
    uint64_t v6;

    v1 = (struct s_141a40d30_32 *)sub_144eb3780(a2);
    v2 = a3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) != 0), 0)) {
        v3 = 1;
    } else if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = v1->f0x41_8 != 0;
    }
    v4 = (struct s_144ef62d0_0 *)sub_144e59150(v2);
    v5 = (uint8_t)sub_144ef62d0(v4, 0);
    v6 = v5 != 0 ? (uint64_t)&g_14abbe1ec : ((a3->f0xe8_32 & 0x380000) == 0x180000 ? (uint64_t)&g_14abbe1ec : (v3 != 0 ? (uint64_t)&g_14abbe1ec : (uint64_t)&g_14abbe1e8));
    a1->f0x0_32 = *(uint32_u *)(g_14abbe048 + (v3 == 0 ? ((uint64_t)v5 << 2) + 364 : 360));
    a1->f0x4_32 = *(uint32_u *)v6;
    return;
}

int8_t sub_141a40e00(struct s_141a40e00_0 *a1, struct s_141a40e00_1 *a2, float a3, float a4)
{
    struct s_141a40e00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t v5, v7, v8;
    float v6;

    if (__builtin_expect(!!((uint8_t)sub_141a40c30(a2, a1->f0x9c_32, a1->f0xe8_32) != 0), 1)) {
        if (__builtin_expect(!!(*(float_u *)&g_14abbe1e0 >= a3), 0)) {
            return 0;
        }
    }
    v1 = (struct s_141a40e00_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x5f0_32;
        if (__builtin_expect(!!((uint8_t)sub_144f1bda0(a2->f0x68_32) != 0), 0)) {
            v3 = sub_1413e6420(a1, a2, 0x1b8601ea, v2);
            if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
                return 1;
            }
        }
        if ((uint8_t)sub_144f1bdb0(a2->f0x48_32) != 0) {
            v4 = sub_1413e6420(a1, a2, 0x776ce6dc, v2);
            if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                return 1;
            }
        }
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v5);
    v6 = f32_max_x86(as_f32((uint32_t)v5) - a4, 0.0f);
    v7 = sub_140387110(a1);
    if (f32_max_x86(as_f32((uint32_t)v7), 1.0f) > v6) {
        return 1;
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v8);
    return 0.0f >= as_f32((uint32_t)v8) - a4;
}
