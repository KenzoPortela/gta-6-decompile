#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/peds/peds_143014350.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ddb00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144efb3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_145226f60.h"
#include "americas/src/sub_story/game/scene/scene_14542fc00.h"

int32_t sub_14037d730(struct s_14037d730_0 *a1, struct s_14037d730_1 *a2, int32_t a3)
{
    struct s_14037d730_32 *v1;
    uint32_t v2, v10, v11;
    struct s_14037d730_33 *v3, *v6;
    uint64_t v4, v7;
    struct s_14037d730_34 *v5;
    struct s_14037d730_35 *v8;
    struct s_14037d730_36 *v9;
    uint64_t local_a0;
    uint8_t local_98[120];

    sub_14037d8d0(a1);
    a1->f0x40_8 = a1->f0x40_8 | 1;
    a1->f0x2c_32 = (uint32_t)sub_144fd53c0();
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x1c_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = (struct s_14037d730_33 *)a2->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    a1->f0x0_64 = v4;
    sub_14037d920(local_98, a2);
    v5 = (struct s_14037d730_34 *)sub_14037d870(local_98);
    a1->f0x8_32 = v5->f0x18_32;
    a1->f0xc_32 = v5->f0x14_32;
    a1->f0x10_32 = v5->f0x20_32;
    a1->f0x14_32 = v5->f0x28_32;
    a1->f0x18_32 = v5->f0x2c_32;
    v6 = (struct s_14037d730_33 *)a2->f0x20_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0;
    } else {
        v7 = v6->f0x60_64;
    }
    local_a0 = v7;
    a1->f0x30_32 = (uint32_t)sub_144dd1920(&local_a0, 8, a1->f0x30_32);
    if (__builtin_expect(!!(a3 <= 0), 1)) {
        v8 = (struct s_14037d730_35 *)((void * (*)(FD_ANYARGS))sub_144ec8c40)(a2->f0x9c_32, 8);
        if (v8 != NULL) {
            v9 = (struct s_14037d730_36 *)sub_14037d880(v8->f0x8_64);
            if (v9 != NULL) {
                a1->f0x40_8 = a1->f0x40_8 | 2;
                sub_140198500(v9->f0x80_64, (void *)a1 + 56);
            }
        }
    }
    v10 = a1->f0x30_32 * 9;
    a1->f0x30_32 = ((v10 >> 11) ^ v10) * 0x8001;
    v11 = *(uint32_u *)(sub_14542fc00(a2->f0x9c_32) + 24);
    a1->f0x34_32 = v11;
    return v11;
}

void *sub_14037d870(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    return (void *)(v1 != 0 ? v1 : (uint64_t)a1 + 16);
}

uint64_t sub_14037d880(uint64_t a1)
{
    struct s_14037d880_32 *v1;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 40);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14037d8b0(v1->f0x854_32, v1->f0x858_64);
}

void *sub_14037d8b0(uint32_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_14037db60(a1, a2);
    return (void *)(v1 != 0 ? v1 + 328 : v1);
}

int32_t sub_14037d8d0(struct s_14037d8d0_0 *a1)
{
    uint32_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 23;
    *(uint128_u *)((void *)a1 + 12) = 0;
    a1->f0x1c_32 = 0x1ffff;
    sub_14037d510((void *)a1 + 32);
    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x2c_32 = v1;
    a1->f0x30_64 = 0;
    a1->f0x40_8 = a1->f0x40_8 & 0xf8;
    return v1;
}

void *sub_14037d920(void *a1, struct s_14037d920_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + 16;
    sub_14037d980(v1);
    v2 = sub_14037d9c0(sub_144e68150(a2->f0x9c_32));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint64_u *)a1 = 0;
        sub_14037e810(v1, a2);
    } else {
        *(uint64_u *)a1 = v2;
    }
    return a1;
}

struct s_14037d980_0 *sub_14037d980(struct s_14037d980_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x18_32 = 23;
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(uint128_u *)((void *)a1 + 28) = 0;
    a1->f0x30_32 = 3;
    a1->f0x44_32 = 0xffffffff;
    a1->f0x48_8 = 0;
    a1->f0x4c_32 = 0;
    return a1;
}

void *sub_14037d9c0(struct s_14037d9c0_0 *a1)
{
    struct s_14037d9c0_32 *v1;
    uint32_t v2;

    if ((int8_t)a1->f0x2fc_8 < 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_1492e32d8;
    v2 = (uint32_t)(int8_t)a1->f0x2fc_8 & 0x1ffff;
    return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
}

int8_t sub_14037da00(struct s_144ef60c0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint64_t v6;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[64];

    if (__builtin_expect(!!((uint8_t)sub_144ef6160(a1) == 0), 1)) {
        if ((uint8_t)sub_144ef60c0(a1) == 0) {
            return 0;
        }
    }
    local_b8 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_b8, &local_a8);
    sub_144efb3d0(a1, local_68);
    v1 = v_fsub32x4(*(uint128_t *)&local_68[48], local_a8);
    *(uint64_u *)&local_98[8] = 0x1f00000000000000;
    *(uint32_u *)&local_98[16] = 0;
    *(ptr_u *)local_98 = a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)&local_98[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint16_u *)&local_98[20] = 1;
    v6 = sub_1439ddb00(local_98);
    *(uint32_u *)a3 = v6;
    return (uint32_t)v6 != 0;
}

float sub_14037daf0(struct s_14037daf0_0 *a1, struct s_14037daf0_1 *a2)
{
    if (a1->f0x5e_8 != 1 || a2->f0x5e_8 != 1) {
        return 0.0f;
    }
    return sub_143014350(a1, a2);
}

uint128_t sub_14037db10(uint128_t a1, uint128_t a2, float a3)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_1492a7fb8;
    v2 = as_f32((uint32_t)-(int32_t)(0.0f < v1) & as_u32(a3 / v1));
    if (v2 > 0.0f) {
        v3 = f32_fma(v2, as_f32((uint32_t)a2) - as_f32((uint32_t)a1), as_f32((uint32_t)a1));
        if (as_f32((uint32_t)a2) > as_f32((uint32_t)a1)) {
            return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a1)), 0, 32), a1, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v3)), 0, 32));
        }
        a1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a2)), 0, 32), a2, insert128(a1, as_u32(f32_min_x86(as_f32((uint32_t)a1), v3)), 0, 32));
    }
    return a1;
}

void *sub_14037db60(uint32_t a1, uint64_t a2)
{
    void *v1, *v5, *v7, *v9, *v10;
    uint64_t v2, v8;
    struct s_14037db60_32 *v3;
    uint32_t v4, v6;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = a2 + ((uint64_t)a1 << 3);
        do {
            v3 = *(ptr_u *)a2;
            if ((uint8_t)sub_145226f60(v3->f0x9a_16, 512) == 0) goto continue_b3;
            v4 = v3->f0x14_32;
            v5 = (void *)v3 + 24;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                v6 = 0;
                v7 = v5;
            } else {
                v8 = (uint64_t)v4 << 3;
                v9 = (void *)v3 + v8 + 24;
                v7 = v5;
                for (;;) {
                    v10 = *(ptr_u *)v7;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 13))(v10)   == 9) break;
                    if (v8 == 8) {
                        v7 = v9;
                        break;
                    }
                    v7 = v7 + 8;
                    v8 = v8 - 8;
                }
                v6 = v3->f0x14_32;
            }
            if ((uint64_t)v7 != (uint64_t)v5 + ((uint64_t)v6 << 3)) {
                return *(ptr_u *)v7;
            }
        continue_b3:
            a2 = a2 + 8;
        } while (a2 != v2);
        v1 = NULL;
    }
    return v1;
}
