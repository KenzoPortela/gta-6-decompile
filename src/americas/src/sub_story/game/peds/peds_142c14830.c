#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c14830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/peds/peds_1401cd8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_14036dc10.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/system/system_140faa740.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/peds/peds_14121af70.h"
#include "americas/src/sub_story/game/task/ai_141279be0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_1414730f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/stats/stats_141cb2520.h"
#include "americas/src/sub_story/game/renderer/renderer_142977810.h"
#include "americas/src/sub_story/game/scene/scene_142c14420.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/scene/scene_1450071d0.h"
#include "americas/src/sub_story/game/scene/scene_1450072b0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"
#include "americas/src/sub_story/game/network/network_145ef7bf0.h"

int8_t sub_142c14830(void *a1, uint64_t a2, struct s_142c14830_2 *a3, void *a4)
{
    struct s_142c14830_32 *v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint128_t local_28;

    VCALL(a1, 24)(a1, &local_28, a2, a3);
    v1 = (struct s_142c14830_32 *)a3->f0x40_64;
    v2 = sub_1414735e0(v1, a3->f0x50_64);
    if ((uint8_t)v2 != 0) {
        v2 = sub_142c14f30(v1->f0x20_16);
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    v3 = v_shuffle32x4(v_fmul32x4(local_28, *(uint128_u *)(a4 + 32)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return -0.75f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

uint64_t sub_142c148b0(uint64_t a1, uint64_t a2, struct s_142c148b0_2 *a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2;
    float v3;
    uint32_t v4, v6;
    struct s_142c148b0_33 *v5;
    uint8_t local_58[21];
    uint8_t local_40[32];

    v1 = a5;
    v2 = sub_14036dc10(a3, a4);
    v3 = *(float_u *)(a3->f0x50_64 + 68);
    if (a2 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = (uint32_t)((a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint64_u *)local_58 = a1;
    *(uint32_u *)&local_58[8] = v4;
    *(ptr_u *)local_40 = local_58;
    *(ptr_u *)&local_40[8] = (void *)sub_142c14db0;
    *(uint32_u *)&local_58[12] = v2;
    *(ptr_u *)&local_40[16] = (void *)sub_142c14f10;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(float_u *)&local_58[16] = v3 * 0.2f;
    *(uint8_t *)&local_58[20] = v1;
    return sub_1402e5b80(4, local_40);
}

int32_t sub_142c14980(void *a1, struct s_140faa740_0 *a2, struct s_142c14980_2 *a3, uint8_t a4)
{
    uint128_t v1, v3, v4, v12, v13, v14, v15, v17, v20, v22, v23;
    void *v2;
    uint64_t v5, v10, v11, v21, v25;
    uint32_t v6, v8;
    struct s_142c14980_33 *v7;
    struct s_142c14980_32 *v9;
    float v16, v18, v19;
    struct s_142c14980_34 *v24;
    uint32_t local_ac;
    uint8_t local_a8[32];

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = *(uint16_u *)(a3->f0x40_64 + 234);
        v2 = *(ptr_u *)a1;
        __unknown("unlifted vcvtph2ps",   v1,   &v3);
        v4 = VTCALL(v2, 3)(a1);
        v5 = sub_145ef7bf0(a3);
        if (a2 == NULL) {
            v6 = 0x1ffff;
        } else {
            v7 = *(ptr_u *)&g_14abbe2e8;
            v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
        local_ac = v6;
        *(ptr_u *)local_a8 = &local_ac;
        *(ptr_u *)&local_a8[8] = (void *)sub_142c14c50;
        *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_a8);
        if ((uint8_t)v5 == 0) {
            v9 = (struct s_142c14980_32 *)a3->f0x40_64;
            v10 = sub_144fbdf20(v9, a3->f0x50_64);
            v11 = a3->f0x8_64;
            if (v9->f0x20_16 != 4) {
                v12 = sub_140686df0(v11);
            } else {
                v12 = sub_1411243c0(v11);
            }
            ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v12, a3->f0x7a_16, 0, 16),   &v13);
            ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v13, a3->f0x7c_16, 0, 16),   &v14);
            v15 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v4));
            if ((uint8_t)v10 == 0) {
                __unknown("unlifted vcvtph2ps",   v1,   &v17);
                if (!(as_f32((uint32_t)v17) > 0.0f)) {
                    v18 = as_f32((uint32_t)v4);
                    v19 = as_f32((uint32_t)v12) * as_f32((uint32_t)v14);
                    v20 = 0;
                    v21 = 122;
                } else {
                    v21 = 124;
                    v18 = as_f32((uint32_t)v13) * as_f32((uint32_t)v12 ^ 0x80000000);
                    v19 = as_f32((uint32_t)v4);
                    v20 = 0x3f800000;
                }
            } else {
                __unknown("unlifted vcvtph2ps",   v1,   &v22);
                if (!(as_f32((uint32_t)v22) > 0.0f)) {
                    v18 = as_f32((uint32_t)v14) * as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v19 = as_f32((uint32_t)v15);
                    v20 = 0x3f800000;
                    v21 = 122;
                } else {
                    v21 = 124;
                    v18 = as_f32((uint32_t)v15);
                    v19 = as_f32((uint32_t)v13) * as_f32((uint32_t)v12);
                    v20 = 0;
                }
            }
            __unknown("unlifted vcvtps2ph",   insert128(v15, as_u32(v16 / as_f32((uint32_t)v12)), 0, 32),   &v23);
            *(uint16_u *)((void *)a3 + v21) = v23;
            v24 = (struct s_142c14980_34 *)sub_145218f00(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 60));
            if (v24 != NULL) {
                v24->f0x80_f32 = v18;
                v24->f0x84_f32 = v19;
            }
        } else {
            v20 = sub_14036dc10(a3, v3);
        }
        sub_1450071d0(a3, v3, v3);
        v25 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v20 = sub_14036dc10(a3, 0.0);
        v25 = 0;
    }
    sub_140faa740(a2, v20, v25);
    return 0;
}

void sub_142c14c10(uint64_t a1, struct s_144e258f0_0 *a2, struct s_142c14c10_2 *a3, uint8_t a4)
{
    uint32_t v1;

    if (a4 == 0) {
        v1 = *(uint32_u *)(a3->f0x40_64 + 52);
        if (__builtin_expect(!!((((v1 & 0x80001) == 1) | ((v1 & 0x300000) != 0)) == 0), 0)) {
            sub_141219850(a2, a3, 0); return;
        }
    }
    return;
}

void sub_142c14c50(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c14c50_32 *v2;
    void *v5, *v6;
    struct s_141279be0_0 *v7;
    v256_t v8;
    uint128_t v9, v10, v11, v12, v13, v14;
    uint64_t v15;
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v3 * v2->f0x8_32;
        if ((uint8_t)sub_144e9b250(v6) == 0) {
            v7 = (struct s_141279be0_0 *)sub_144fbbe70(*(uint32_u *)(v6 + 156));
            if (v7 != NULL) {
                sub_145310bd0(v7, local_98);
                v8 = *(v256_u *)(v6 + 96);
                v9 = *(uint128_t *)&local_98[48];
                v10 = *(uint128_t *)&local_98[32];
                *(v256_u *)local_58 = *(v256_u *)(v6 + 64);
                v11 = *(uint128_t *)local_98;
                *(v256_u *)&local_58[32] = v8;
                v12 = *(uint128_t *)&local_98[16];
                *(uint128_t *)local_58 = v11;
                v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v9));
                v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
                *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
                *(uint128_t *)&local_58[16] = v_shuffle32x4(v12, *(uint128_u *)&local_58[16], 0, 1, 2, 7);
                *(uint128_t *)&local_58[32] = v_shuffle32x4(v10, *(uint128_u *)&local_58[32], 0, 1, 2, 7);
                VCALL(v6, 46)(v6, local_58, 1, 1, 0);
                sub_141279be0(v7, 1);
            }
        }
    }
    return;
}

void sub_142c14db0(struct s_142c14db0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c14db0_32 *v2;
    void *v5, *v6, *v7, *v9;
    struct s_142c14db0_33 *v8;
    float v10;
    uint128_t v11, v12;
    uint8_t v13;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)a1->f0x0_64;
    v7 = v5 + v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_144e9b250(v7) != 0), 0)) {
        return;
    }
    v8 = (struct s_142c14db0_33 *)sub_144fbbe70(*(uint32_u *)(v7 + 156));
    if (v8 != NULL) {
        if (a1->f0x14_8 == 1) {
            v9 = *(ptr_u *)v6;
            VTCALL(v9, 6)(v6, v7, v8, v9);
            sub_1450072b0(v8->f0x40_64, a1->f0xc_32);
            v10 = a1->f0xc_f32;
            v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), v10)), 0, 32);
            sub_141219850(v7, v8, (uint8_t)((uint32_t)v_fcmp_ole32x4(0x3f7eb852, v12) | (uint32_t)v_fcmp_olt32x4(v12, 0x3ba3d70a)) & 1); return;
        }
        sub_141219850(v7, v8, 0);
        v13 = *(uint8_t *)(v8->f0x40_64 + 60);
        sub_140b38ca0(v7, v13 != 255 ? (uint32_t)v13 : 0xffffffff, a1->f0xc_32, a1->f0x10_32, 1);
    }
    return;
}

void sub_142c14f10(struct s_142c14f10_0 *a1, struct s_142c14f10_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_64 = a2->f0xc_64;
        a1->f0x14_8 = a2->f0x14_8;
    }
    return;
}

uint64_t sub_142c14f30(uint16_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)1112 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 11));
}

uint64_t sub_142c14f50(void *a1, uint64_t a2, struct s_142c14f50_2 *a3, uint8_t a4)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_142c14f50_33 *v3;
    uint128_t v5;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[34];

    local_78 = 0;
    VCALL(a1, 9)(a1, a2, a3, &local_78);
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_141cb2520(*(uint8_t *)(a3->f0x50_64 + 13));
    }
    if (a2 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v5 = local_78;
    *(uint32_u *)local_48 = v2;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_142c155d0;
    *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    *(uint128_t *)&local_48[16] = v5;
    *(uint8_t *)&local_48[32] = a4;
    *(uint8_t *)&local_48[33] = v1;
    return sub_1402e5b80(4, local_68);
}

int8_t sub_142c15020(void *a1, struct s_142c15020_1 *a2, struct s_142c15020_2 *a3, float a4)
{
    struct s_1453f8750_0 *v1;
    struct s_142c15020_32 *v2;
    uint64_t v3, v7;
    uint128_t v4, v8;
    float v5, v6;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = 0;
    VCALL(a1, 9)(a1, a2, a3, &local_48);
    sub_143ae71b0(a3->f0x8_64, a3->f0x40_64, &local_50);
    v1 = (struct s_1453f8750_0 *)a2->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142c15020_32 *)a3->f0x40_64;
    v3 = sub_144fbdf20(v2, a3->f0x50_64);
    __unknown("unlifted vcvtph2ps",   v2->f0xe4_16,   &v4);
    v5 = a3->f0x3c_f32;
    if (__builtin_expect(!!((uint8_t)((uint8_t)v3 != 0 ? (uint32_t)(0.0f > v5) : (uint32_t)(v5 > 0.0f)) != 1), 0)) {
        v6 = as_f32((uint32_t)v4) + 1.0f;
    } else {
        v6 = 1.0f - as_f32((uint32_t)v4);
    }
    if (0.05f > as_f32(as_u32(v6) & 0x7fffffff)) {
        return 1;
    }
    v7 = local_50;
    v8 = (uint128_t)as_u32(a4 * 5.0f * v5);
    local_38 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), local_48);
    sub_14084f250(v1, v7, &local_38);
    return 0;
}

void sub_142c15120(uint64_t a1, struct s_142c15120_1 *a2, uint64_t a3)
{
    struct s_142c15120_32 *v1;
    struct s_143ae8640_0 *v2;

    v1 = (struct s_142c15120_32 *)a2->f0x38_64;
    if (v1 != NULL) {
        v1->f0x19_8 = v1->f0x19_8 & 0x7f;
    }
    v2 = (struct s_143ae8640_0 *)sub_144fbbe70(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_143ae8640(v2, a2, a3); return;
}

void sub_142c15160(uint64_t a1, uint64_t a2, struct s_14121af70_1 *a3, uint128_t a4)
{
    sub_14121af70(a4, a3); return;
}

void sub_142c15170(void *a1, uint64_t a2, struct s_14121af70_1 *a3)
{
    sub_14121af70(VCALL(a1, 21)(a1)   ^ u128(0x8000000080000000, 0x8000000080000000), a3); return;
}

uint64_t sub_142c151a0(uint64_t a1, uint64_t a2, struct s_142c151a0_2 *a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2;
    float v3;
    uint32_t v4, v6;
    struct s_142c151a0_33 *v5;
    uint8_t local_78[25];
    uint8_t local_58[32];

    v1 = a5;
    v2 = sub_14036dc10(a3, a4);
    v3 = *(float_u *)(a3->f0x50_64 + 68);
    if (a2 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = (uint32_t)((a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint64_u *)local_78 = a1;
    *(uint32_u *)&local_78[8] = v4;
    *(ptr_u *)local_58 = local_78;
    *(ptr_u *)&local_58[8] = (void *)sub_142c154d0;
    *(uint32_u *)&local_78[12] = a4;
    *(uint32_u *)&local_78[16] = v2;
    *(ptr_u *)&local_58[16] = (void *)sub_142c14520;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(float_u *)&local_78[20] = v3 * 0.017453292f;
    *(uint8_t *)&local_78[24] = v1;
    return sub_1402e5b80(4, local_58);
}

int32_t sub_142c15280(uint64_t a1, struct s_140faa740_0 *a2, struct s_142c15280_2 *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v8, v11, v12, v15, v16, v18, v20, v21;
    uint64_t v4, v10, v24;
    uint32_t v5, v7;
    struct s_142c15280_33 *v6;
    struct s_142c15280_32 *v9;
    float v13, v14, v17, v23;
    bool v19;
    struct s_142c15280_34 *v22;
    uint32_t local_ac;
    uint8_t local_a8[32];

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = *(uint16_u *)(a3->f0x40_64 + 234);
        __unknown("unlifted vcvtph2ps",   v1,   &v2);
        ((void (*)(FD_ANYARGS))sub_144fbd980)(a3,   &v3);
        v4 = sub_145ef7bf0(a3);
        if (a2 == NULL) {
            v5 = 0x1ffff;
        } else {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        local_ac = v5;
        *(ptr_u *)local_a8 = &local_ac;
        *(ptr_u *)&local_a8[8] = (void *)sub_142c14c50;
        *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_a8,   &v8);
        v9 = (struct s_142c15280_32 *)a3->f0x40_64;
        v10 = sub_144fbdf20(v9, a3->f0x50_64);
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v8, a3->f0x7a_16, 0, 16),   &v11);
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v11, a3->f0x7c_16, 0, 16),   &v12);
        if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
            v13 = as_f32((uint32_t)v12);
            v14 = as_f32((uint32_t)v11);
        } else {
            v13 = as_f32((uint32_t)v11);
            v14 = as_f32((uint32_t)v12);
        }
        if ((uint8_t)v4 == 0) {
            __unknown("unlifted vcvtph2ps",   v1,   &v15);
            v16 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v3));
            v18 = insert128(v16, as_u32(v17), 0, 32);
            v19 = as_f32((uint32_t)v15) > 0.0f;
            if ((uint8_t)v10 == (uint8_t)v19) {
                v20 = 0;
            } else {
                v20 = 0x3f800000;
            }
            __unknown("unlifted vcvtps2ph",   v18,   &v21);
            *(uint16_u *)((void *)a3 + ((uint64_t)v19 << 1) + 122) = v21;
            v22 = (struct s_142c15280_34 *)sub_145218f00(a3->f0x8_64, v9->f0x3c_8);
            if (v22 != NULL) {
                if ((uint8_t)v10 != (uint8_t)v19) {
                    v14 = v17;
                    v17 = v13;
                }
                v23 = v22->f0x88_f32;
                v22->f0x80_32 = as_u32(v17 + v23) ^ 0x80000000;
                v22->f0x84_f32 = v14 - v23;
            }
        } else {
            v20 = sub_14036dc10(a3, v2);
        }
        sub_1450071d0(a3, v2, v2);
        v24 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v20 = sub_14036dc10(a3, 0.0);
        v24 = 0;
    }
    sub_140faa740(a2, v20, v24);
    return 0;
}

uint128_t sub_142c154d0(struct s_142c154d0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v3, v4;
    struct s_142c154d0_32 *v2;
    void *v5, *v6, *v7, *v10;
    uint64_t v8;
    struct s_142c154d0_33 *v9;
    uint8_t v11;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return xmm0;
    }
    v3 = v1 & 0x1ffff;
    v2 = *(ptr_u *)&g_14abbe2e8;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return xmm0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return xmm0;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return xmm0;
    }
    v6 = (void *)a1->f0x0_64;
    v7 = v5 + v3 * v2->f0x8_32;
    v8 = ((int32_t (*)(FD_ANYARGS))sub_144e9b250)(v7,   &xmm0);
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        return xmm0;
    }
    v9 = (struct s_142c154d0_33 *)sub_144fbbe70(*(uint32_u *)(v7 + 156));
    if (v9 != NULL) {
        if (a1->f0x18_8 == 1) {
            v10 = *(ptr_u *)v6;
            VTCALL(v10, 6)(v6, v7, v9, v10);
            return sub_1450072b0(v9->f0x40_64, a1->f0xc_32);
        }
        v11 = *(uint8_t *)(v9->f0x40_64 + 60);
        ((void (*)(FD_ANYARGS))sub_140b38ca0)(v7, v11 != 255 ? (uint32_t)v11 : 0xffffffff, a1->f0x10_32, a1->f0x14_32, 1,   &xmm0);
    }
    return xmm0;
}

void sub_142c155d0(struct s_142c155d0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c155d0_32 *v2;
    void *v5, *v6;
    struct s_142c155d0_33 *v7;
    struct s_142c155d0_34 *v8;
    uint128_t v9;
    uint64_t v10;
    uint64_t local_40;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_144e9b250(v6) != 0), 0)) {
        return;
    }
    v7 = (struct s_142c155d0_33 *)sub_144fbbe70(*(uint32_u *)(v6 + 156));
    if (v7 == NULL) {
        return;
    }
    if (a1->f0x20_8 == 4) {
        sub_143ae85d0(v7);
    }
    v8 = *(ptr_u *)(v6 + 56);
    if (v8 == NULL) {
        return;
    }
    if (a1->f0x21_8 != 1 || a1->f0x20_8 == 4) {
        v8->f0x19_8 = v8->f0x19_8 | 0x80;
    }
    sub_143ae71b0(v7->f0x8_64, v7->f0x40_64, &local_40);
    v9 = v7->f0x3c_32;
    v10 = local_40;
    local_38 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16));
    sub_1417081a0(v8, v10, &local_38);
    return;
}

uint64_t sub_142c156d0(uint64_t a1, struct s_144e258f0_0 *a2, struct s_142c156d0_2 *a3, void *a4)
{
    struct s_144e25a70_0 *v1;
    uint8_t v2;

    v1 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
    if (v1 != NULL) {
        v2 = *(uint8_t *)(a3->f0x40_64 + 60);
        v1 = (struct s_144e25a70_0 *)sub_144e25a10(v1, v2 != 255 ? (uint32_t)v2 : 0xffffffff);
    }
    *(uint64_u *)a4 = 0;
    *(uint64_u *)(a4 + 8) = 0x3f800000;
    return (uint64_t)v1;
}

void *sub_142c15720(uint64_t a1, void *a2, uint64_t a3, struct s_142c15720_3 *a4)
{
    struct s_142c15720_32 *v1;
    uint128_t v2, v3, v4, v6;
    uint64_t v5;
    uint128_t local_48;

    v1 = (struct s_142c15720_32 *)a4->f0x40_64;
    v2 = v1->f0xe4_16;
    __unknown("unlifted vcvtph2ps",   v1->f0xe6_16,   &v3);
    __unknown("unlifted vcvtph2ps",   v2,   &v4);
    sub_140372370(a4, &local_48);
    v5 = sub_144fbdf20(a4->f0x40_64, a4->f0x50_64);
    if (!(as_f32((uint32_t)v4) > as_f32((uint32_t)v3))) {
        if ((uint8_t)v5 != 0) {
            v6 = local_48;
            *(uint128_t *)a2 = v6;
            return a2;
        }
    } else if ((uint8_t)v5 == 0) {
        v6 = local_48;
        *(uint128_t *)a2 = v6;
        return a2;
    }
    v6 = local_48 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = v6;
    return a2;
}

void *sub_142c157c0(uint64_t a1, void *a2, uint64_t a3, struct s_142c157c0_3 *a4)
{
    struct s_142c157c0_32 *v1;
    struct s_144fbdf20_1 *v2;
    uint16_t v3;
    uint128_t v4, v5, v7;
    uint64_t v6;
    uint128_t local_48;

    v1 = (struct s_142c157c0_32 *)a4->f0x40_64;
    v2 = (struct s_144fbdf20_1 *)a4->f0x50_64;
    v3 = v1->f0xf0_16;
    __unknown("unlifted vcvtph2ps",   v1->f0xe4_16,   &v4);
    __unknown("unlifted vcvtph2ps",   v3,   &v5);
    v6 = sub_144fbdf20(v1, v2);
    sub_140372370(a4, &local_48);
    if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v4))) {
        if ((uint8_t)v6 != 0) {
            v7 = local_48;
            *(uint128_t *)a2 = v7;
            return a2;
        }
    } else if ((uint8_t)v6 == 0) {
        v7 = local_48;
        *(uint128_t *)a2 = v7;
        return a2;
    }
    v7 = local_48 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = v7;
    return a2;
}

int8_t sub_142c15860(void *a1, struct s_144e258f0_0 *a2, struct s_142c15860_2 *a3, struct s_142c15860_3 *a4)
{
    struct s_144e25a70_0 *v1;
    int8_t v2;
    struct s_142c15860_32 *v3;
    uint64_t v4;
    uint128_t v5, v6;
    uint128_t local_58;
    uint64_t local_40;

    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint8_t *)(a3->f0x40_64 + 60);
    if (v2 == 255) {
        return 0;
    }
    if (sub_144e25a10(v1, v2) == 0) {
        return 0;
    }
    sub_144e25ab0(v1, &local_40, v2);
    if (__builtin_expect(!!((a4->f0x8_64 & 0xffffffffffff) == (local_40 & 0xffffffffffff)), 1)) {
        VCALL(a1, 24)(a1, &local_58, a2, a3);
        v3 = (struct s_142c15860_32 *)a3->f0x40_64;
        v4 = sub_1414735e0(v3, a3->f0x50_64);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 1)) {
            v4 = sub_142c14f30(v3->f0x20_16);
            if ((uint8_t)v4 != 0) {
                return 0;
            }
        }
        v5 = v_shuffle32x4(v_fmul32x4(local_58, *(uint128_u *)((void *)a4 + 32)), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return -0.75f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    return 0;
}
