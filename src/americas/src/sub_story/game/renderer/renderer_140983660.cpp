#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_1402f0900.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_1440a40c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"

void sub_140983660(struct s_140983660_0 *a1, struct s_1409836b0_0 *a2)
{
    uint32_t v1;

    v1 = a1->f0x1b8_32;
    if ((uint8_t)sub_140006170(v1) == 0) {
        return;
    }
    if (v1 == 2 || v1 == 4) {
        sub_140983960(((struct s_1401aded0_32 *)(a1)), a2);
    }
    sub_1409836b0(a2);
    a1->f0xa0_8 = 0;
    return;
}

void sub_1409836b0(struct s_1409836b0_0 *a1)
{
    struct s_1409836b0_32 *v1;
    uint128_t v2, v15;
    float v3, v4, v7, v8, v9;
    struct s_1409836b0_33 *v5, *v13;
    struct s_1409838c0_0 *v6;
    void *v10;
    uint64_t v11, v14;
    uint8_t v12;

    v1 = (struct s_1409836b0_32 *)a1->f0x0_64;
    v2 = sub_140983890(v1->f0x50_32);
    v3 = v1->f0x70_f32;
    v4 = v1->f0x74_f32;
    v5 = (struct s_1409836b0_33 *)a1->f0x8_64;
    v6 = (struct s_1409838c0_0 *)sub_1401ec990(v5);
    v7 = v5->f0x160_f32;
    v8 = v5->f0x15c_f32;
    v9 = v5->f0x154_f32;
    sub_140983870(*(uint32_u *)(*(uint64_u *)&g_147b943c8 + 296), v6, f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v5->f0x0_f32 - v4, v4 + v5->f0x158_f32)), f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))), v5->f0x4_f32 - as_f32((uint32_t)v2), as_f32((uint32_t)v2)), f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))), v5->f0x24_f32 - v3, v3));
    v10 = (void *)sub_144f4a070(1);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = 0;
        v12 = 0;
    } else {
        v12 = ((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0x913fbc61);
        v11 = VCALL(v10, 20)(v10);
    }
    v13 = (struct s_1409836b0_33 *)a1->f0x8_64;
    v13->f0x150_32 = 0;
    v14 = v1->f0x90_64;
    v15 = ((uint128_t)v1->f0x88_64 << 64) | v1->f0x98_64;
    if (__builtin_expect(!!((v_fcmp_olt32x4(0, v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || as_f32((uint32_t)v14) > 0.0f || as_f32((uint32_t)(v14 >> 32)) > 0.0f), 0)) {
        v13->f0x90_8 = 1;
        *(uint128_u *)(((char *)((void *)v13)) + 148) = v15;
        v13->f0xa4_64 = v14;
    }
    v13->f0x164_8 = v11;
    v13->f0x165_8 = v12;
    return;
}

int8_t class_1465b60b0::vf20()
{
    return this->f0x4964_8;
}

void sub_140983870(uint32_t a1, struct s_1409838c0_0 *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    int32_t v1;

    v1 = a5;
    if (a1 == 0) {
        return;
    }
    sub_1409838c0(a2, a3, a4, v1); return;
}

float sub_140983890(float a1)
{
    float v1;

    v1 = 12.0f / as_f32((uint32_t)as_u128(tanf(a1 * 0.008726646f)));
    return v1;
}

void sub_1409838c0(struct s_1409838c0_0 *a1, float a2, uint128_t a3, float a4)
{
    float v1, v2, v3;
    uint128_t v4, v5;

    v1 = a2 * 1000.0f;
    v2 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3) / (a4 * 0.028666666f);
    a1->f0x8_f32 = as_f32((uint32_t)a3) / f32_max_x86(a4, 1.0f);
    a1->f0x24_f32 = a4;
    a1->f0x4_32 = a3;
    a1->f0x0_f32 = a2;
    a1->f0xc_f32 = v1;
    a1->f0x20_32 = 0x3d2aaaab;
    v3 = v2 + as_f32((uint32_t)a3);
    v4 = (uint128_t)as_u32(v2 * v1);
    v5 = (uint128_t)as_u32(v3 - v1);
    a1->f0x10_64 = v_fdiv32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(insert128(a3, as_u32(v3 + (v1 - (as_f32((uint32_t)a3) + as_f32((uint32_t)a3)))), 0, 32), v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0, 5, 2, 3));
    return;
}

void sub_140983960(struct s_140983960_0 *a1, struct s_140983960_1 *a2)
{
    struct s_140983960_32 *v1;
    struct s_140983960_33 *v2;
    uint8_t v3, v16;
    float v4, v5, v6, v7, v8, v9, v11, v12, v14, v15;
    uint32_t v10, v13;
    void *v17;

    v1 = (struct s_140983960_32 *)a2->f0x0_64;
    v2 = (struct s_140983960_33 *)a2->f0x8_64;
    v3 = v1->f0xa4_16;
    v4 = v2->f0x0_f32;
    v5 = v2->f0x154_f32;
    v6 = v1->f0x74_f32;
    v7 = v1->f0x78_f32;
    v8 = v2->f0x158_f32;
    v2->f0x13c_32 = *(uint32_u *)&g_14abbef4c;
    v2->f0xd0_32 = v1->f0x60_32;
    v9 = v1->f0x64_f32;
    if (__builtin_expect(!!(!(v9 > 0.0f)), 1)) {
        v10 = 0;
    } else if (1.0f > v9) {
        v11 = as_f32((uint32_t)as_u128(sinf(v9 * 1.5707964f)));
        if (!(v11 > 0.0f)) {
            v10 = 0;
        } else if (!(1.0f > v11)) {
            v10 = 0x3f800000;
        } else {
            v10 = (uint32_t)as_u128(sinf(v11 * 1.5707964f));
        }
    } else {
        v10 = 0x3f800000;
    }
    v2->f0xd4_32 = v10;
    v2->f0xd8_32 = v1->f0x68_32;
    v12 = v1->f0x6c_f32;
    if (__builtin_expect(!!(!(v12 > 0.0f)), 1)) {
        v13 = 0;
    } else if (1.0f > v12) {
        v14 = as_f32((uint32_t)as_u128(sinf(v12 * 1.5707964f)));
        if (!(v14 > 0.0f)) {
            v13 = 0;
        } else if (!(1.0f > v14)) {
            v13 = 0x3f800000;
        } else {
            v13 = (uint32_t)as_u128(sinf(v14 * 1.5707964f));
        }
    } else {
        v13 = 0x3f800000;
    }
    v2->f0xdc_32 = v13;
    v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5)));
    *(uint128_t *)(((char *)((void *)v2)) + 192) = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v2->f0x130_f32 = f32_max_x86(0.0f, f32_fma(v15, v4 - v6, v8 + v6));
    v2->f0x134_f32 = f32_fma(v15, 1.0f - v7, v7);
    if ((v3 & 0xc) != 0) {
        v16 = 1;
    } else {
        v16 = a1->f0xa0_32;
    }
    v2->f0x144_8 = v16;
    v17 = ((char *)((void *)v2)) + 176;
    v2->f0xf0_64 = v1->f0x7c_64;
    v2->f0x138_8 = (v1->f0xa4_8 >> 5) & 1;
    sub_140983d20(a1, ((struct s_1400cacd0_33 *)(a2->f0x0_64)), ((struct s_140983d20_2 *)(a2->f0x8_64)));
    sub_140983bd0(((struct s_14061c3e0_34 *)(((char *)((void *)a1)) + 192)), ((struct s_140014c50_0 *)(v17))); return;
}

void sub_140983bd0(struct s_140983bd0_0 *a1, struct s_140983bd0_1 *a2)
{
    uint128_t v1;
    void *v2;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0xf0_8 != 1) {
        return;
    }
    v1 = a2->f0x0_64;
    v2 = ((char *)((void *)a2)) + 80;
    local_38 = a2->f0x10_64;
    local_28 = v1;
    sub_140983c90(((struct s_140983c90_0 *)(a1)), &local_28, &local_38, ((struct s_140983c90_3 *)(v2)));
    sub_140983c40(((struct s_140983c40_0 *)(a1)), ((struct s_1401b6170_1 *)(v2)), ((char *)((void *)a2)) + 112, ((char *)((void *)a2)) + 116); return;
}

void sub_140983c40(struct s_140983c40_0 *a1, struct s_140983c40_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4;

    *(uint32_u *)a3 = (a2->f0x10_32 + 15) >> 4;
    *(uint32_u *)a4 = (a2->f0x14_32 + 15) >> 4;
    v1 = a1->f0xc4_32;
    v2 = *(uint32_u *)a3;
    *(uint32_u *)a3 = v2 == 0 ? 1 : (v2 < v1 ? v2 : v1);
    v3 = a1->f0xc8_32;
    v4 = *(uint32_u *)a4;
    *(uint32_u *)a4 = v4 == 0 ? 1 : (v4 < v3 ? v4 : v3);
    return;
}

void sub_140983c90(struct s_140983c90_0 *a1, void *a2, void *a3, struct s_140983c90_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9;

    v1 = a1->f0xcc_64;
    v2 = v_sitof32x4(v1);
    v3 = v_fmul32x4(v2, *(uint128_u *)a2);
    v4 = v_fmul32x4(v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)a3);
    v5 = v_fadd32x4(v3, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v_eq32x4(v5, v5);
    v7 = v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fsub32x4(v3, v4)), v_add32x4(v1, v6)), 0);
    v8 = v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fadd32x4(v5, v4)), v1), v_sub32x4(v7, v6));
    *(uint128_u *)a4 = v_shuffle64x2(v7, v8, 0, 2);
    a4->f0x10_64 = v_sub32x4(v8, v7);
    v9 = a1->f0xd4_32;
    a4->f0x18_32 = v9;
    a4->f0x1c_32 = v9;
    return;
}

void sub_140983d20(void *a1, struct s_140983d20_1 *a2, struct s_140983d20_2 *a3)
{
    struct class_1462e6510 *v1;
    struct s_1440a40c0_1 *v2;
    uint128_t v3, v4, v5, v8, v9, v10, v13, v14, v15, v19, v20, v21;
    uint64_t v6, v7;
    float v11, v12, v16, v17, v18, v22, v23;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_1440a40c0_1 *)class_1462e6510__vf21(v1);
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    if (v2 != NULL) {
        v6 = sub_140983ef0(((struct s_140038110_0 *)(((char *)(a1)) + 640)), v2, 0x28fcab60, &local_58);
        v7 = sub_140983ef0(((struct s_140038110_0 *)(((char *)(a1)) + 656)), v2, 0x67904650, &local_68);
        if ((uint8_t)v6 != 0 && (uint8_t)v7 != 0) {
            v8 = v_fsub32x4(v5, local_58);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            v13 = v_fsub32x4(v5, local_68);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            v18 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11)), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * v16, 0.5f), v17, v17) * v16)));
            goto L_b6;
        }
    }
    sub_144f93c60(&local_48);
    v19 = v_fsub32x4(v5, local_48);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v18 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22));
L_b6:
    a3->f0x128_f32 = v18;
    a3->f0x12c_32 = a2->f0x84_32;
    return;
}

int32_t sub_140983ef0(struct s_140983ef0_0 *a1, struct s_1440a40c0_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_1440a4110(a1, a2, a3);
    if ((uint8_t)v1 != 0) {
        sub_144fb4f10(a2, &local_28, a1->f0x8_16);
        *(uint128_t *)a4 = local_28;
        v1 = (uint32_t)v1;
    }
    return v1;
}
