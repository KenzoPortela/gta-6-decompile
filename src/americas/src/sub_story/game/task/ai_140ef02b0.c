#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef02b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"

void sub_140ef02b0(struct s_140ef02b0_0 *a1, struct s_140ef0520_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    struct s_145224ba0_1 *v3;
    struct s_1450703d0_0 *v5;
    int32_t v6;
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    if (__builtin_expect(!!(a1->f0x161_8 != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140ef0520(a1, a2) != 0), 0)) {
        if ((uint8_t)sub_140ef0640(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
            v1 = 0;
            goto L_b5;
        }
    }
    ((void (*)(FD_ANYARGS))sub_140ef0430)(a1,   &v2);
    if ((uint8_t)v2 == 0) {
        return;
    }
    if ((uint8_t)sub_140ef0640(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        return;
    }
    v1 = 1;
L_b5:
    if ((uint8_t)sub_140ef0660(a1) == 0) {
        return;
    }
    v3 = (struct s_145224ba0_1 *)sub_140ef0770(a1->f0x88_64, a1->f0xe8_64);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_140ef0820(a1, v1);
    sub_1452a2590(local_438);
    *(uint32_u *)&local_438[144] = 0xe4df46d5;
    sub_145224ba0(local_438, v3, 0);
    sub_140908a10(local_298, 0, 37, (uint32_t)v4, local_438, 0, 1);
    sub_1452a2530(a1->f0x0_64, (void *)a1 + 324, local_298, 1);
    if (v1 != 0) {
        a1->f0x148_32 = *(uint32_u *)&g_14abbef40;
    }
    v5 = (struct s_1450703d0_0 *)sub_144f99170(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v5 != NULL) {
        v6 = a1->f0x144_32;
        if (v6 >= 0) {
            if (__builtin_expect(!!((uint8_t)sub_140d90500(v5, (uint32_t)v6) == 0), 0)) {
                sub_1450703d0(v5, (void *)a1 + 324, 0);
            }
        }
    }
    sub_1452a2430(local_110);
    sub_1452a2430(local_2b0);
    return;
}

void sub_140ef0430(struct s_140ef0430_0 *a1)
{
    uint64_t v1, v5;
    struct s_140ef0430_33 *v2;
    uint8_t v3, v4;

    v1 = sub_144dc06c0(a1->f0x148_32);
    if ((uint32_t)v1 < (uint32_t)f32_to_i64_trunc(*(float_u *)&g_1487672e8 * 1000.0f)) {
        return;
    }
    v2 = *(ptr_u *)((a1->f0x88_64 == 0 ? (uint64_t)a1 + 224 : (uint64_t)a1 + 128) + 8);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = a1->f0xa2_8;
    if (v3 != 0) {
        v4 = 0;
    } else {
        if (v2->f0x30_8 != 3) goto L_b6;
        v5 = sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612));
        v4 = (uint8_t)v5 ^ 1;
    }
    if (v4 == 0) {
        if ((*(uint32_u *)(a1->f0x0_64 + 232) & 0x380000) == 0x180000) {
            return;
        }
    }
L_b6:
    if ((a1->f0x9a_8 & v3) != 0) {
        return;
    }
    if (*(float_u *)(g_1487672ec + ((uint64_t)(v2->f0x30_8 == 3) << 2)) > *(float_u *)(a1->f0xe8_64 == 0 ? (uint64_t)a1 + 32 : (uint64_t)a1 + 188)) {
        return;
    }
    return;
}

int8_t sub_140ef0520(struct s_140ef0520_0 *a1, struct s_140ef0520_1 *a2)
{
    uint8_t v1;
    float v2, v7, v8, v9, v10;
    struct s_140ef0520_32 *v3;
    uint128_t v4, v5, v6;

    if (__builtin_expect(!!(a1->f0x9a_8 == 1), 0)) {
        if (a1->f0xa2_8 == 0) {
            return a1->f0xa1_8 ^ 1;
        }
    } else {
        v1 = 1;
        if (__builtin_expect(!!(a1->f0x9b_8 != 0 || a1->f0x98_8 != 0), 0)) {
            return v1;
        }
        if (__builtin_expect(!!(a1->f0x88_64 == 0), 1)) {
            return 0;
        }
        v2 = a1->f0xbc_f32;
        if (v2 == 0.0f) {
            return 0;
        }
        if (v2 == 3.4028235e38f) {
            return 0;
        }
        if (__builtin_expect(!!(a2->f0x440_8 != 0), 0)) {
            v3 = NULL;
        } else {
            if (a2->f0x441_8 != 1) {
                return 0;
            }
            v3 = (struct s_140ef0520_32 *)a2->f0x11e8_64;
            if (!(7.0f > v3->f0x2810_f32)) {
                return 0;
            }
        }
        v4 = *(uint128_t *)((void *)a1 + 64);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
        if (a1->f0xa4_8 != 0) {
            v10 = 13.4112f;
        } else {
            v10 = 22.352f;
        }
        v1 = 1;
        if (__builtin_expect(!!(v9 > v10), 1)) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_140ef0640(uint32_t a1)
{
    struct s_140ef0640_32 *v1;
    uint8_t v2;

    v1 = (struct s_140ef0640_32 *)sub_144e23bb0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 1;
    } else {
        v2 = (v1->f0x10_8 & 1) == 0;
    }
    return v2;
}

int8_t sub_140ef0660(struct s_140ef0660_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12;
    float v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x88_64 == 0 ? (uint64_t)a1 + 224 : (uint64_t)a1 + 128;
    v2 = *(ptr_u *)(v1 + 8);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)a1->f0x0_64;
    local_78 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_78, &local_58);
    v4 = *(uint128_t *)(v3 + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    local_88 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_88, &local_68);
    v9 = v_fsub32x4(local_68, local_58);
    if (a1->f0xa6_8 != 0) {
        v10 = -0.25f;
    } else {
        v10 = 0.0f;
    }
    v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v10) {
        return 1;
    }
    return 0;
}

void *sub_140ef0770(struct s_140ef0770_0 *a1, struct s_140ef0770_0 *a2)
{
    struct s_140ef0770_0 *v1;
    uint8_t v2;
    uint64_t v3, v9;
    struct s_140ef0770_32 *v4;
    uint32_t v5, v7, v8;
    struct s_140ef0770_33 *v6;

    v1 = a1 != NULL ? a1 : a2;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x30_8;
    if (v2 == 2) {
        v3 = sub_144eb3750(v1->f0x9c_32);
        return (void *)(v3 != 0 ? v3 : (uint64_t)v1);
    }
    if (v2 != 3) {
        return NULL;
    }
    v4 = (struct s_140ef0770_32 *)sub_144f03110(v1->f0x9c_32);
    if (v4 == NULL) {
        return (void *)v1;
    }
    v5 = v4->f0x50_32;
    if (v5 == 0x1ffff) {
        return (void *)v1;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return (void *)v1;
    }
    v9 = v6->f0x0_64;
    if (v9 == 0) {
        return (void *)v1;
    }
    return (void *)(v9 + v7 * v6->f0x8_32);
}

uint64_t sub_140ef0820(struct s_140ef0820_0 *a1, uint8_t a2)
{
    struct s_140ef0820_32 *v1;
    uint64_t v2, v3;
    int32_t v4, v6, v7;
    uint8_t v5;

    v1 = (struct s_140ef0820_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        v1 = (struct s_140ef0820_32 *)a1->f0xe8_64;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.010681152f);
    *(uint64_u *)&g_146df5b88 = v3;
    v5 = v1->f0x30_8;
    v6 = v5 != 3 ? v4 + 1150 : v4 + 650;
    if (a2 == 0) {
        v7 = f32_to_i32_trunc(f32_fma(a1->f0xbc_f32, 1000.0f, -1000.0f));
        return (uint32_t)(v6 > v7 ? v6 : v7);
    }
    return (uint32_t)v6;
}
