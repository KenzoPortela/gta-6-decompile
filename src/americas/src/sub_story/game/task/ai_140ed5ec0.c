#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70740.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/camera/camera_140f0e8a0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/frontend/frontend_14105beb0.h"
#include "americas/src/sub_story/game/peds/peds_1412d5a50.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/system/system_141e85300.h"
#include "americas/src/sub_story/game/audio/audio_142140d00.h"
#include "americas/src/sub_story/game/peds/peds_142141570.h"
#include "americas/src/sub_story/game/peds/peds_142141730.h"
#include "americas/src/sub_story/game/camera/camera_142141ce0.h"
#include "americas/src/sub_story/game/camera/camera_142141d10.h"
#include "americas/src/sub_story/game/audio/audio_1425159f0.h"
#include "americas/src/sub_story/game/audio/audio_143238810.h"
#include "americas/src/sub_story/game/camera/camera_144b90460.h"
#include "americas/src/sub_story/game/physics/physics_144b91310.h"
#include "americas/src/sub_story/game/camera/camera_144b92d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140ed5ec0(struct s_140ed5ec0_0 *a1, struct s_140ed6610_1 *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v15, v16, v17, v18, v19, v20, v21;
    void *v2, *v12, *v13, *v14;
    float v10, v22, v23, v24, v25, v27;
    uint8_t v26;
    uint8_t local_ac[20];
    uint128_t local_98;

    if ((uint8_t)sub_140ed6170(a1->f0x1234_32, a1->f0x1238_64) == 0) {
        return;
    }
    v1 = *(uint128_t *)a3;
    v2 = (void *)a1 + 1472;
    v3 = *(uint128_t *)v2;
    *(uint128_t *)&local_ac[4] = v_sub16x8(v3, v1);
    v4 = v_shuffle32x4(v_fsub32x4(v3, v1), *(uint128_u *)&local_ac[4], 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32);
    *(uint32_u *)local_ac = v11;
    sub_140ed6610(a1, a2, a3, local_ac);
    v12 = (void *)a1->f0x20_64;
    v13 = (void *)a2 + 224;
    v14 = (void *)a2 + 208;
    sub_140ed61b0(a1, VCALL(v12, 4)(v12), v14, v13, a3, (uint8_t)a4);
    if (__builtin_expect(!!((a1->f0xc8c_8 & 0x40) != 0), 0)) {
        v15 = *(uint128_t *)a3;
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = *(uint128_t *)v2;
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v15), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v18, v18, 1, 3), v_fneg32x4(v17)));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v24 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22));
    } else {
        v24 = *(float_u *)local_ac;
    }
    v25 = a1->f0xc6c_f32;
    v26 = (uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0xcc8_32, 0xb58637bd) | (uint32_t)v_fcmp_olt32x4(0x358637bd, (uint128_t)as_u32(v25))) & 1;
    if (v26 != 0) {
        v24 = f32_min_x86(v24, a1->f0xc60_f32);
        v27 = f32_min_x86(as_f32((uint32_t)v11) - v24, as_f32((uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v25), 0, 32), (uint128_t)as_u32(v25), (uint128_t)a1->f0x31c_32)));
    } else {
        v27 = 0.0f;
    }
    local_98 = v1;
    sub_140ed7850(a1, a2, a3, v11, &local_98, v24, v27, v26);
    return;
}

int8_t sub_140ed6170(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    void *v4;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 1;
    }
    v1 = (uint64_t)a1 << 4;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a2 + v2;
        if (__builtin_expect(!!(*(uint8_t *)(v4 + 9) != 1), 0)) {
            if ((v3 & 1) == 0) {
                v3 = 0;
                goto continue_b6;
            }
        } else if ((v3 & 1) != 0) {
            v3 = 1;
            goto continue_b6;
        }
        v3 = *(uint8_t *)(v4 + 8);
    continue_b6:
        v2 = v2 + 16;
    } while (v1 != v2);
    return v3 ^ 1;
}

void sub_140ed61b0(struct s_140ed6240_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v3;
    uint8_t v2;
    uint128_t local_98;
    uint8_t local_80[88];

    v1 = (void *)a5;
    v2 = a6;
    sub_140ed6240(a1, local_80, a2, v1, a3, a4);
    v3 = (void *)a1 + 1472;
    local_98 = *(uint128_t *)v3;
    sub_140ed6310((void *)a1 + 2672, local_80, (void *)a1 + 688, v1, &local_98, v2);
    *(uint128_t *)v3 = local_98;
    return;
}

void sub_140ed6240(struct s_140ed6240_0 *a1, struct s_140ed6240_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint8_t v2, v3;
    uint64_t v4, v5;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a1->f0x12e0_8;
    v3 = a1->f0x12e1_8;
    v4 = sub_1400c3df0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x89c_8);
    v5 = a1->f0x18_64 + 912;
    a2->f0x0_64 = a3;
    *(v256_u *)((void *)a2 + 8) = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)a1), zext256_64((uint64_t)a1), 0, 0, 0, 0), *(v256_u *)&g_146184980);
    a2->f0x28_64 = v5;
    a2->f0x30_64 = (uint64_t)a4;
    *(uint128_u *)((void *)a2 + 56) = v1;
    a2->f0x48_64 = (uint64_t)a1 + 4672;
    a2->f0x50_8 = v4;
    a2->f0x51_8 = v3 & 1;
    a2->f0x52_8 = (v3 >> 1) & 1;
    a2->f0x53_8 = (v3 >> 2) & 1;
    a2->f0x54_8 = 1;
    a2->f0x55_8 = v2;
    return;
}

void sub_140ed6310(struct s_140ed6310_0 *a1, struct s_140ed6310_1 *a2, struct s_140ed6310_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint128_t v1, v5;
    uint32_t v2;
    float v3, v8;
    bool v4, v7;
    uint64_t v6, v9;
    uint8_t v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(a2->f0x20_64 + 16);
    local_58 = *(uint128_t *)a2->f0x30_64;
    local_48 = v1;
    sub_140ed6520(a1, &local_48, &local_58);
    v2 = a3->f0x68_32;
    if (__builtin_expect(!!((uint8_t)sub_140ed6460(a1, v2) == 0), 0)) {
        a1->f0x21c_8 = a1->f0x21c_8 & 0xcf;
    } else {
        v3 = a1->f0x1fc_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (f32_lessgreater(v3, 0.0f) || v4) {
            v5 = v2;
        } else if ((a1->f0x21c_8 & 0x10) != 0) {
            v5 = v2;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_140ed69c0(a1, a2, v2) == 0), 0)) {
                a1->f0x21c_8 = a1->f0x21c_8 & 0xdf;
                return;
            }
            v5 = a3->f0x68_32;
        }
        v6 = a5;
        v7 = a6 != 0;
        if (!v7) {
            v8 = f32_max_x86(as_f32((uint32_t)v5) + -0.011f, 0.01f);
            a3->f0x68_f32 = v8;
            v5 = insert128(v5, as_u32(v8), 0, 32);
        }
        v9 = sub_140ed6cf0(a1, a2, v5, a4, v6);
        v10 = a1->f0x21c_8;
        if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
            a1->f0x21c_8 = v10 | 0x20;
            sub_140ed6ca0(a1, a3, a2, a4);
        } else {
            a1->f0x21c_8 = v10 & 0xcf;
        }
        if (!v7) {
            a3->f0x68_f32 = f32_max_x86(a3->f0x68_f32 + -0.011f, 0.01f);
        }
    }
    return;
}

int8_t sub_140ed6460(struct s_140ed6490_0 *a1, float a2)
{
    uint8_t v1;

    v1 = ~(uint8_t)sub_140ed6490(a1) & (a2 >= 1e-6f);
    return v1;
}

int8_t sub_140ed6490(struct s_140ed6490_0 *a1)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v8;
    uint8_t v5, v7, v9;

    v1 = a1->f0xbc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0xc0_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v2 + v4;
            if (*(uint8_t *)(v6 + 9) != 1) {
                if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
                    v5 = 0;
                } else {
                    v5 = *(uint8_t *)(v6 + 8);
                }
            } else {
                v7 = 1;
                if ((v5 & 1) == 0) {
                    v5 = *(uint8_t *)(v6 + 8);
                } else {
                    v5 = v7;
                }
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
        if (*(uint8_t *)a1->f0x10_64 == 1 && v5 == 0) {
            return 0;
        }
    } else if (*(uint8_t *)a1->f0x10_64 != 0) {
        return 0;
    }
    v8 = sub_140f0f4c0(a1->f0xdc_32, a1->f0xe0_64);
    v9 = 1;
    if ((uint8_t)v8 != 0) {
        return 0;
    }
    return v9;
}

void sub_140ed6520(struct s_140ed6520_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)) & as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8));
    a1->f0x204_32 = v11;
    *(uint128_t *)((void *)a1 + 464) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v10, v5), 0x3f800000);
    a1->f0x1f0_32 = v11;
    a1->f0x1f4_64 = 0;
    a1->f0x1fc_32 = 0;
    a1->f0x20c_32 = 0;
    a1->f0x21c_8 = a1->f0x21c_8 & 0xf6;
    return;
}

void sub_140ed6610(struct s_140ed6610_0 *a1, struct s_140ed6610_1 *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v2, *v16, *v21;
    uint8_t v12, v13, v14, v19;
    uint64_t v15, v20;
    uint32_t v17, v18;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c0[84];

    v1 = *(uint128_t *)a3;
    v2 = (void *)a1 + 1472;
    v3 = *(uint128_t *)v2;
    local_f0 = a4;
    local_e8 = v_sub16x8(v3, v1);
    v4 = v_shuffle32x4(v_fsub32x4(v3, v1), local_e8, 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    local_d8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v11, 0x3f800000);
    v12 = a1->f0x275_8;
    v13 = a1->f0x12e1_8;
    v14 = a1->f0x2a0_8 & 0x10;
    v15 = sub_1400c3df0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x89c_8);
    v16 = (void *)a1->f0x20_64;
    v17 = a2->f0x104_32;
    v18 = a1->f0x318_32;
    v19 = a1->f0x12e0_8;
    v20 = VCALL(v16, 4)(v16, v11, v10, 1.0f);
    *(uint8_t *)&local_c0[83] = (v12 | v14) != 0;
    *(uint64_u *)local_c0 = v20;
    *(ptr_u *)&local_c0[8] = (void *)a1 + 2672;
    *(ptr_u *)&local_c0[16] = (void *)a1 + 2440;
    *(ptr_u *)&local_c0[24] = (void *)a1 + 1928;
    *(ptr_u *)&local_c0[32] = (void *)a2 + 128;
    *(ptr_u *)&local_c0[40] = v2;
    *(ptr_u *)&local_c0[48] = a3;
    *(ptr_u *)&local_c0[56] = &local_d8;
    *(ptr_u *)&local_c0[64] = (void *)a2 + 192;
    v21 = (void *)local_f0;
    *(uint32_u *)&local_c0[72] = v18;
    *(uint32_u *)&local_c0[76] = v17;
    *(uint8_t *)&local_c0[80] = v19;
    *(uint8_t *)&local_c0[81] = v15;
    *(uint8_t *)&local_c0[82] = (v13 >> 2) & 1;
    sub_140ed67e0((void *)a1 + 3216, local_c0, v21);
    return;
}

__regs_t sub_140ed67e0(struct s_140ed67e0_0 *a1, struct s_140ed67e0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v6;
    void *v4;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_140ed6930(a1, a2->f0x50_8, a2->f0x53_8) != 0) {
        *(uint64_u *)((void *)a1 + 160) = 0x4880000048800000;
        *(uint64_u *)((void *)a1 + 168) = 0x4880000046a8c000;
        a1->f0xfc_8 = 0;
        sub_14076ff70((void *)a1 + 40, 0.0f);
        *(uint64_u *)((void *)a1 + 192) = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 200) = 0;
        *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)a2->f0x38_64;
        v1 = *(uint128_t *)a2->f0x30_64;
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)((void *)a1 + 224) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
        return __tailcall(sub_140ed6970(a1));
    }
    if (a1->f0xfd_8 == 1) {
        v3 = *(uint128_t *)a2->f0x28_64;
        local_38 = *(uint128_t *)a2->f0x30_64;
        local_28 = v3;
        sub_144b92dc0(a1, &local_28, &local_38);
        sub_144b92e60(a1, a2);
        sub_144b93a50(a1, a2);
        sub_144b93b60(a1, a2);
        sub_144b94390(a1, a2->f0x50_8, a3);
    }
    *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)a2->f0x38_64;
    v4 = (void *)a2->f0x30_64;
    v5 = *(uint128_t *)v4;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 224) = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    a1->f0xfd_8 = 1;
    return __regs(  (uint64_t)v4,   v5);
}

int8_t sub_140ed6930(struct s_140ed6930_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2;

    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)a1->f0x0_64 == 1 && (a3 & 1) == 0), 0)) {
        v2 = sub_1414d7390(a1->f0xc_32, a1->f0x10_64);
        v1 = (uint8_t)v2 | a2;
    }
    return v1 & 1;
}

void sub_140ed6970(struct s_140ed6970_0 *a1)
{
    sub_14076ff70((void *)a1 + 40, 0.0f);
    sub_1453e9e70((void *)a1 + 68, 0.0f);
    sub_1453e9e70((void *)a1 + 96, 0.0f);
    sub_1453e9e70((void *)a1 + 124, 0.0f);
    a1->f0xfd_8 = 0;
    return;
}

int32_t sub_140ed69c0(struct s_140ed69c0_0 *a1, struct s_140ed69c0_1 *a2, uint128_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v4, v5, v8, v19, v20;
    struct s_140ed69c0_32 *v6;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint8_t local_998[129];
    uint8_t local_908[17];
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2->f0x55_8 != 0), 1)) {
        return v1;
    }
    if ((uint8_t)sub_140f0f4c0(a1->f0xdc_32, a1->f0xe0_64) != 0 || a2->f0x54_8 != 0) {
        return v1;
    }
    *(uint8_t *)&local_998[48] = 0;
    *(uint64_u *)&local_998[64] = 0;
    *(uint64_u *)&local_998[80] = 0;
    *(ptr_u *)local_998 = (void *)&g_1466e19f8;
    v2 = a2->f0x50_8 << 2;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_998[72] = sub_140f0f390(a1);
    *(uint64_u *)&local_998[56] = a2->f0x18_64;
    v4 = sub_140f0f500(a1);
    *(uint8_t *)&local_998[88] = (a2->f0x53_8 << 4) | ((uint8_t)v4 | v2) | 0x20;
    *(uint8_t *)&local_998[128] = 1;
    v5 = a2->f0x0_64;
    *(uint64_u *)&local_998[16] = v5;
    *(uint64_u *)&local_998[24] = v5;
    v6 = (struct s_140ed69c0_32 *)a1->f0x10_64;
    *(uint8_t *)&local_998[44] = (uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v6->f0x4_8);
    *(uint8_t *)&local_998[45] = (uint8_t)sub_142141ce0(a1);
    *(uint8_t *)&local_998[46] = 1;
    *(uint64_u *)&local_998[8] = a2->f0x8_64;
    *(uint8_t *)&local_998[47] = (uint8_t)sub_142141d10(a1);
    *(uint32_u *)&local_998[36] = a1->f0x208_32;
    *(uint32_u *)&local_998[40] = v6->f0x10_32;
    *(uint32_u *)&local_998[32] = 1;
    v7 = *(uint128_t *)a2->f0x30_64;
    v8 = a2->f0x20_64 + 16;
    v9 = *(uint128_t *)v8;
    local_9a8 = v_sub16x8(v7, v9);
    v10 = v_shuffle32x4(v_fsub32x4(v7, v9), local_9a8, 0, 1, 2, 7);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    *(uint128_t *)&local_998[96] = *(uint128_t *)v8;
    v13 = (uint32_t)a3;
    local_9b8 = v7;
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmuladd32x4(v12, v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v7), local_9b8, 0, 1, 2, 7);
    *(ptr_u *)local_908 = (void *)&g_1465b2370;
    *(uint8_t *)&local_908[16] = 7;
    *(uint32_u *)&local_8e8[1552] = 0;
    *(uint128_u *)&local_8e8[1560] = 0;
    *(ptr_u *)&local_8e8[1576] = local_2b8;
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v16));
    v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    *(uint128_t *)&local_998[112] = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    sub_1425159f0(local_8e8);
    *(ptr_u *)local_908 = (void *)&g_1466e1a10;
    v19 = sub_140fef080(local_908, local_998);
    *(ptr_u *)local_908 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_8e8[1572] = 0;
    v20 = *(uint64_u *)&local_8e8[1576];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v20 && v20 != 0), 1)) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_8e8[1576] = 0;
    sub_144f67c80(local_8e8);
    return v19;
}

void sub_140ed6ca0(struct s_140ed6ca0_0 *a1, struct s_140ed6ca0_1 *a2, struct s_140ed77b0_1 *a3, void *a4)
{
    a1->f0x1fc_32 = a2->f0x6c_32;
    a1->f0x1f0_f32 = a1->f0x204_f32 * a1->f0x200_f32;
    sub_140ed8c60(a1, a3, a2, a4);
    sub_140ed77b0(a1, a3); return;
}

int32_t sub_140ed6cf0(struct s_140ed6cf0_0 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v19, *v23, *v26, *v33, *v39, *v47, *v57, *v61, *v70, *v79, *v97;
    uint8_t v2, v15, v55, v64, v65, v72;
    uint32_t v3, v18, v38, v53, v54, v68, v69, v78, v91, v92, v94, v95;
    uint64_t v4, v11, v13, v14, v16, v20, v21, v32, v34, v35, v36, v37, v40, v41, v42, v43, v45, v51,
        v52, v58, v59, v71, v74, v75, v80, v81, v82, v83, v90, v93, v100, v101;
    v256_t v5, v6, v7, v8, v9, v10;
    struct s_140ed6cf0_34 *v12;
    struct s_140ed6cf0_35 *v17;
    float v22, v24, v25, v56, v60, v62, v63, v67, v88, v89;
    uint128_t v27, v28, v29, v30, v31, v66, v73, v85, v86, v87, v96, v98, v99;
    uint16_t v44;
    struct s_140ed6cf0_36 *v46, *v48;
    struct s_140ed6cf0_37 *v49;
    struct s_140ed6cf0_38 *v50;
    struct s_140ed6cf0_39 *v76;
    struct s_140ed6cf0_40 *v77;
    bool v84;
    uint8_t local_ee9;
    uint64_t local_ee8;
    uint8_t local_ee0[8];
    uint8_t local_ed8[37];
    uint8_t local_ea8[48];
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[40];
    uint8_t local_e00[1256];
    uint8_t local_918[17];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    local_ee8 = (uint64_t)a2;
    v1 = (void *)a1 + 432;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(v1 + 8) = 0;
    v2 = *(uint8_t *)(*(uint64_u *)a2 + 48);
    *(uint8_t *)&local_918[16] = 7;
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(local_e28);
    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
        memcpy(local_8f8, local_e28, 1296);
    } else {
        v3 = *(uint32_u *)&local_e28[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e28;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8f8[32] = v3;
            }
            memcpy(local_8d0, local_e00, v4);
            *(uint32_u *)&local_8f8[36] = v3;
        }
        v5 = *(v256_u *)&local_e00[1056];
        v6 = *(v256_u *)&local_e00[1088];
        v7 = *(v256_u *)&local_e00[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_e00[1101];
        *(v256_u *)&local_8d0[1088] = v6;
        *(v256_u *)&local_8d0[1056] = v5;
        v8 = *(v256_u *)&local_e00[1144];
        v9 = *(v256_u *)&local_e00[1176];
        *(v256_u *)&local_8d0[1024] = v7;
        *(v256_u *)local_458 = v8;
        *(v256_u *)&local_458[32] = v9;
        v10 = *(v256_u *)&local_e00[1224];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_e00[1208];
        *(v256_u *)&local_458[80] = v10;
    }
    v11 = v2 == 2;
    *(ptr_u *)local_8f8 = local_458;
    *(ptr_u *)local_918 = (void *)&g_1466e19b0;
    *(uint8_t *)&local_e00[8] = 0;
    *(uint64_u *)&local_e00[24] = 0;
    *(uint64_u *)&local_e00[40] = 0;
    *(uint8_t *)&local_e00[48] = 0;
    sub_1453e9f50();
    *(uint128_t *)&local_e00[56] = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    v12 = (struct s_140ed6cf0_34 *)local_ee8;
    *(uint128_t *)&local_e00[72] = *(uint128_t *)&g_1498c13b0;
    *(uint32_u *)&local_e00[88] = 0;
    *(ptr_u *)local_e28 = (void *)&g_1466e19c8;
    *(uint16_u *)&local_e00[104] = 0;
    *(uint8_t *)&local_e00[48] = (*(uint8_t *)&local_e00[48] & 0xfb) | (v12->f0x50_8 << 2);
    *(uint64_u *)&local_e00[32] = sub_140f0f390(a1);
    v13 = sub_140f0f500(a1);
    v14 = v12->f0x18_64;
    v15 = (v12->f0x53_8 << 4) | ((*(uint8_t *)&local_e00[48] & 0xce) | (uint8_t)v13) | 0x20;
    *(uint64_u *)&local_e00[16] = v14;
    *(uint8_t *)&local_e00[48] = v15;
    v16 = v12->f0x0_64;
    *(uint64_u *)&local_e28[16] = v16;
    *(uint64_u *)&local_e28[24] = v16;
    v17 = (struct s_140ed6cf0_35 *)a1->f0x10_64;
    *(uint8_t *)&local_e00[4] = (uint8_t)sub_140005970((v14 & 0xffffffffffffff00) | v17->f0x4_8);
    *(uint8_t *)&local_e00[5] = (uint8_t)sub_142141ce0(a1);
    *(uint8_t *)&local_e00[6] = 1;
    *(uint64_u *)&local_e28[8] = v12->f0x8_64;
    *(uint8_t *)&local_e00[7] = (uint8_t)sub_142141d10(a1);
    *(uint32_u *)&local_e28[36] = a1->f0x208_32;
    *(uint32_u *)local_e00 = *(uint32_u *)((void *)v17 + (v11 << 2) + 16);
    *(uint32_u *)&local_e28[32] = 1;
    v18 = a1->f0xac_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0xb0_64;
        v20 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
        v21 = 0;
        v22 = -1.0f;
        do {
            v23 = v19 + v21;
            v24 = *(float_u *)(v23 + 8);
            if (*(uint8_t *)(v23 + 12) != 0) {
                v24 = v24 + v22;
            }
            v25 = f32_fma(v24 - v22, *(float_u *)(v23 + 16), v22);
            v21 = v21 + 24;
            v22 = v25;
        } while (v20 != v21);
        if (v25 > -1e-6f) {
            *(float_u *)local_e00 = v25;
        }
    }
    *(ptr_u *)local_ed8 = local_ea8;
    *(uint128_u *)&local_ed8[8] = 0;
    *(uint64_u *)&local_ed8[24] = 0x1ffffffff;
    *(uint32_u *)&local_ed8[32] = 0;
    *(uint8_t *)&local_ed8[36] = 0;
    v26 = (void *)a5;
    *(v256_u *)&local_ea8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_ea8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ea8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_ea8[40] = 0xffff;
    v27 = *(uint128_t *)a4;
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
    *(uint128_t *)&local_e00[56] = *(uint128_t *)v26;
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = v_fround_rtz32x4(v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30)));
    v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    *(uint128_t *)&local_e00[72] = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
    *(uint32_u *)&local_e00[88] = a3;
    *(uint8_t *)&local_e00[105] = 0;
    *(uint8_t *)&local_e00[104] = (uint8_t)sub_140aa6380(a1->f0x11c_32, a1->f0x120_64);
    sub_144e71130(0xffffffff);
    *(uint16_u *)&local_ed8[30] = 0;
    *(uint32_u *)&local_ed8[32] = 0;
    v33 = *(ptr_u *)local_ed8;
    if (v33 == NULL) {
        *(ptr_u *)&local_458[376] = local_ed8;
    } else {
        memset(v33, 0, (uint32_t)*(uint16_u *)&local_ed8[28] << 6);
        if (*(uint16_u *)&local_ed8[28] == 0) {
            v34 = 0;
        } else {
            v35 = 0;
            v36 = 42;
            do {
                v35 = v35 + 1;
                v37 = *(uint64_u *)local_ed8 + v36;
                *(uint64_u *)(v37 - 10) = 0xffffffff00000000;
                *(uint8_t *)v37 = 0;
                *(uint16_u *)(v37 - 2) = 0xffff;
                v34 = *(uint16_u *)&local_ed8[28];
                v36 = v36 + 64;
            } while (v35 < v34);
        }
        v38 = *(uint32_u *)&local_ed8[32];
        *(ptr_u *)&local_458[376] = local_ed8;
        if (__builtin_expect(!!(v38 == 3), 0)) {
            sub_144e71130(*(uint32_u *)&local_ed8[24]);
            *(uint16_u *)&local_ed8[30] = 0;
            *(uint32_u *)&local_ed8[32] = 0;
            v39 = *(ptr_u *)local_ed8;
            if (v39 == NULL) goto L_b22;
            memset(v39, 0, (uint32_t)*(uint16_u *)&local_ed8[28] << 6);
            if (*(uint16_u *)&local_ed8[28] == 0) {
                v34 = 0;
                v12 = (struct s_140ed6cf0_34 *)local_ee8;
            } else {
                v12 = (struct s_140ed6cf0_34 *)local_ee8;
                v40 = 0;
                v41 = 42;
                do {
                    v40 = v40 + 1;
                    v42 = *(uint64_u *)local_ed8 + v41;
                    *(uint64_u *)(v42 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v42 = 0;
                    *(uint16_u *)(v42 - 2) = 0xffff;
                    v34 = *(uint16_u *)&local_ed8[28];
                    v41 = v41 + 64;
                } while (v40 < v34);
            }
        }
        v43 = *(uint64_u *)local_ed8;
        if (v43 != 0) goto L_b27;
    }
L_b22:
    sub_144ec6720();
    v44 = *(uint16_u *)&local_ed8[28];
    v45 = (uint32_t)v44 << 6;
    v46 = (struct s_140ed6cf0_36 *)sub_144f97130(v45);
    if (__builtin_expect(!!(v44 != 0 && v46 != NULL), 1)) {
        v47 = (void *)v46 + v45;
        v48 = v46;
        do {
            *(v256_u *)((void *)v48 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v48 = v256(0, 0, 0, 0);
            v48->f0x20_64 = 0xffffffff00000000;
            v48->f0x28_16 = 0xffff;
            v48 = (void *)v48 + 64;
        } while (v48 != v47);
    }
    *(ptr_u *)local_ed8 = v46;
    sub_144ec6670();
    *(uint8_t *)&local_ed8[36] = 1;
    v34 = *(uint16_u *)&local_ed8[28];
    v43 = *(uint64_u *)local_ed8;
L_b27:
    sub_144f65500(*(uint64_u *)local_8f8, v43, (uint16_t)v34, 0);
    v49 = *(ptr_u *)local_8f8;
    v49->f0x10_64 = (uint64_t)local_ed8;
    *(uint32_u *)&local_2c8[568] = 256;
    v49->f0x1f_8 = (v49->f0x1f_8 & 0xfc) | 2;
    v50 = *(ptr_u *)local_8f8;
    v50->f0x8_64 = sub_1452b3730(256);
    v51 = sub_140fef080(local_918, local_e28);
    v52 = sub_140c70740(v12->f0x0_64, v12->f0x28_64, a5, local_ed8);
    a1->f0x210_32 = 0;
    v53 = *(uint16_u *)&local_ed8[30];
    v54 = a1->f0x9c_32;
    v55 = ((int32_t)v52 > -1) & (uint8_t)v51 & ((uint32_t)v52 < v53);
    if (v54 == 0) {
        v56 = 0.0f;
    } else {
        v57 = (void *)a1->f0xa0_64;
        v58 = ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4);
        v59 = 0;
        v60 = 0.0f;
        do {
            v61 = v57 + v59;
            v62 = *(float_u *)(v61 + 8);
            if (*(uint8_t *)(v61 + 12) == 0) {
                v63 = v62;
            } else {
                v63 = v62 + v60;
            }
            v56 = f32_fma(v63 - v60, *(float_u *)(v61 + 16), v60);
            v59 = v59 + 24;
            a1->f0x210_f32 = v56;
            v60 = v56;
        } while (v58 != v59);
    }
    v64 = a1->f0x21d_8;
    v65 = v64;
    a1->f0x21d_8 = v64 & 0xfd;
    if (v55 == 0) {
        a1->f0x200_32 = 0x3f800000;
        v66 = 0x3f80000000000000;
        v67 = 1.0f;
        v68 = 0;
    } else {
        v69 = a1->f0xdc_32;
        v70 = (void *)a1->f0xe0_64;
        *(uint32_u *)&local_ee0[4] = v52;
        v71 = v53 - 1;
        if ((uint8_t)sub_140f0f4c0(v69, v70) == 0) {
            v72 = 1;
        } else {
            v73 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 0.5f), 0, 32);
            local_ee9 = v64;
            v74 = 0;
            v72 = 0;
            do {
                v75 = v74 << 6;
                v76 = (struct s_140ed6cf0_39 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_ed8 + v75 + 32));
                if (v76 == NULL) {
                    v72 = 1;
                    v71 = (uint32_t)v74;
                } else {
                    v77 = (struct s_140ed6cf0_40 *)v12->f0x10_64;
                    v78 = v77->f0x4_32;
                    if (v78 == 0) {
                        v72 = 1;
                        v71 = (uint32_t)v74;
                    } else {
                        v79 = (void *)v77->f0x8_64;
                        v80 = (uint64_t)v78 << 3;
                        v81 = 0;
                        while ((uint64_t)v76 != *(uint64_u *)(v79 + v81) || v76->f0x30_8 != 3) {
                            v81 = v81 + 8;
                            if (v80 == v81) {
                                v72 = 1;
                                v71 = (uint32_t)v74;
                                goto continue_b44;
                            }
                        }
                        v82 = *(uint64_u *)local_ed8 + v75;
                        if (*(float_u *)(v82 + 44) > *(float_u *)(a1->f0x10_64 + 28)) {
                            sub_140a815e0(local_ee0);
                            v83 = *(uint64_u *)(v82 + 32);
                            local_e68 = v29;
                            *(uint8_t *)&local_ee0[3] = (uint8_t)sub_144b90460(&local_e68, v73, v83);
                            sub_143238810(v76, local_ee0);
                        }
                        v12 = (struct s_140ed6cf0_34 *)local_ee8;
                    }
                }
            continue_b44:
                v74 = v74 + 1;
            } while (v74 < *(uint16_u *)&local_ed8[30]);
            v56 = a1->f0x210_f32;
            v65 = local_ee9;
        }
        v84 = (v72 & 1) == 0;
        if (!v84 && v56 > 1e-6f && (a1->f0x21c_8 & 0x20) == 0) {
            v85 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)local_ed8 + ((uint64_t)(uint32_t)v71 << 6)), v29);
            v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
            v89 = as_f32(rsqrtss(as_u32(v88)));
            if (!(as_f32((uint32_t)a3) + as_f32((uint32_t)a3) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v88), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v89 * v89 * v88, -0.5f, 0.5f), v89, v89) * v88), 0, 32))))) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v90);
                if ((v65 & 2) != 0) {
                    v91 = a1->f0x218_32;
                } else {
                    a1->f0x218_32 = v90;
                    v91 = v90;
                }
                if (a1->f0x210_f32 > (float)(int64_t)(uint64_t)((uint32_t)v90 - v91)) {
                    a1->f0x21d_8 = a1->f0x21d_8 | 2;
                    a1->f0x200_32 = 0x3f800000;
                    v66 = 0x3f80000000000000;
                    v67 = 1.0f;
                    v68 = 0;
                    goto L_b64;
                }
            }
        }
        v92 = *(uint32_u *)&local_ee0[4];
        if (v84) {
            a1->f0x200_32 = 0x3f800000;
            v66 = 0x3f80000000000000;
            v67 = 1.0f;
            v68 = 0;
        } else {
            v93 = *(uint64_u *)local_ed8 + ((uint64_t)v92 << 6);
            v94 = *(uint32_u *)(v93 + 32);
            v95 = *(uint32_u *)(v93 + 44);
            v96 = *(uint128_t *)v93;
            v66 = *(uint128_t *)(v93 + 16);
            v97 = (void *)a5;
            v98 = *(uint128_t *)v97;
            a1->f0x200_32 = v95;
            local_e48 = v29;
            local_e58 = v96;
            v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_e38 = v_fmuladd32x4(v_shuffle64x2(v99, v99, 1, 3), 0x4200000042000000, v98);
            v67 = as_f32((uint32_t)sub_144b91310(&local_e38, &local_e48, &local_e58, v95));
            a1->f0x200_f32 = v67;
            v68 = (v71 & 0xffffffffffffff00) | 1;
        }
    }
L_b64:
    *(uint128_t *)v1 = v66;
    if (v12->f0x50_8 == 0) {
        v100 = sub_140004810();
        a1->f0x21c_8 = (a1->f0x21c_8 & 0xf7) | ((uint8_t)v100 << 3);
    }
    a1->f0x20c_f32 = 1.0f - v67;
    sub_144e510e0(local_ed8);
    *(ptr_u *)local_918 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v101 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v101 && v101 != 0), 0)) {
        sub_144d9c130(v101);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(local_8f8);
    return v68;
}

void sub_140ed77b0(struct s_140ed77b0_0 *a1, struct s_140ed77b0_1 *a2)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1 + 344;
    sub_140b6a600(v1, 0.0f);
    v2 = (void *)a1->f0x10_64;
    sub_1453e6220(v1, a1->f0x1f4_32, *(uint32_u *)(v2 + ((uint64_t)a2->f0x51_8 << 2) + 92), *(uint32_u *)(v2 + 100), 1);
    v3 = (void *)a1 + 372;
    sub_140b6a600(v3, 0.0f);
    v4 = (void *)a1->f0x10_64;
    sub_1453e6220(v3, a1->f0x1f8_32, *(uint32_u *)(v4 + ((uint64_t)a2->f0x51_8 << 2) + 104), *(uint32_u *)(v4 + 112), 1);
    return;
}

void sub_140ed7850(struct s_140ed7850_0 *a1, struct s_140ed7850_1 *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint8_t v1, v5, v56, v57, v108, v129, v131, v132, v189, v191, v192;
    uint32_t v2, v4, v121, v181;
    uint128_t v3, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v52, v53, v54, v55, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v107, v109, v110,
        v111, v112, v113, v115, v116, v117, v118, v120, v130, v138, v140, v141, v143, v146, v147, v148,
        v149, v150, v151, v152, v153, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v173, v174, v175, v176, v177, v178, v179, v180, v190, v198, v200,
        v201, v203, v204, v205, v206, v207, v208, v210, v211;
    void *v11, *v22, *v58, *v114, *v133, *v193;
    struct s_140ed7850_1 *v49, *v51;
    struct s_145302dc0_1 *v50;
    uint64_t v80, v93, v122, v137, v172, v182, v197;
    float v106, v119, v144, v145, v154, v155, v209, v212;
    v256_t v123, v124, v125, v126, v127, v128, v183, v184, v185, v186, v187, v188;
    struct s_144f65500_0 *v134;
    struct s_140ed7850_36 *v135;
    struct s_140ed7850_37 *v136;
    struct s_140b6a2b0_0 *v139, *v199;
    struct s_14076ff70_0 *v142, *v202;
    struct s_144f65500_0 *v194;
    struct s_140ed7850_38 *v195;
    struct s_140ed7850_39 *v196;
    uint8_t local_1058[8];
    uint8_t local_1029;
    uint8_t local_1028[24];
    uint32_t local_1010;
    uint32_t local_100c;
    uint8_t local_1008[208];
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint8_t local_ef8[37];
    uint8_t local_ec8[48];
    uint8_t local_e88[1296];
    uint8_t local_978[17];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = a8;
    v2 = a2->f0x108_32;
    *(uint128_t *)&local_1008[32] = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(a7)), 0, 32);
    v3 = a6;
    *(uint32_u *)&local_1028[20] = a4;
    *(uint128_t *)&local_1008[16] = v3;
    sub_140aa5ec0(a1, a3, a4, &a6, v2, v1);
    sub_140fee590(a1, a2->f0x10c_8, a3, &a7, &a6);
    v4 = a6;
    v5 = a1->f0x116c_8 | v1;
    local_100c = v4;
    *(uint32_u *)&local_1028[16] = v4;
    local_f08 = *(uint128_t *)((void *)a2 + 240);
    v6 = *(uint128_t *)a3;
    v7 = local_f08;
    *(uint128_t *)&local_1008[192] = v_sub16x8(v7, v6);
    v8 = v_shuffle32x4(v_fsub32x4(v7, v6), *(uint128_u *)&local_1008[192], 0, 1, 2, 7);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8);
    v11 = (void *)a2 + 16;
    v12 = *(uint128_t *)v11;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    local_f18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12));
    local_1029 = a1->f0x12e1_8;
    sub_1412d5a50(a1, &local_f18, &local_f08, v1, &a7, &local_100c);
    a1->f0x12e1_8 = (a1->f0x12e1_8 & 0xdf) | ((a1->f0xa64_8 & 1) << 5);
    v21 = *(uint128_t *)a3;
    v22 = (void *)a1 + 1472;
    v23 = *(uint128_t *)v22;
    v24 = local_100c;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_t *)&local_1008[176] = v_sub16x8(v23, v21);
    v26 = v_shuffle32x4(v_fsub32x4(v23, v21), *(uint128_u *)&local_1008[176], 0, 1, 2, 7);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v26);
    v29 = *(uint128_t *)v11;
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29));
    v39 = local_f08;
    v40 = local_f18;
    *(uint128_t *)local_1008 = v38;
    *(uint128_t *)&local_1008[160] = v39;
    v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v42 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v40), v25, v39), *(uint128_u *)&local_1008[160], 0, 1, 2, 7);
    *(uint128_t *)&local_1008[144] = v23;
    v43 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41);
    v44 = v_fround_rtz32x4(v_fmul32x4(v43, v42));
    v45 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v25), v38, v23), *(uint128_u *)&local_1008[144], 0, 1, 2, 7);
    v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
    v47 = v_fround_rtz32x4(v_fmul32x4(v43, v45));
    v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
    *(uint128_t *)local_1028 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v45), 0, 1, 2, 7);
    v49 = (struct s_140ed7850_1 *)a1->f0x1280_64;
    v50 = (struct s_145302dc0_1 *)a1->f0xa18_64;
    v51 = v49 != NULL ? v49 : a2;
    v52 = *(uint128_t *)((void *)v51 + 64);
    v53 = *(uint128_t *)((void *)v51 + 80);
    v54 = *(uint128_t *)((void *)v51 + 96);
    v55 = *(uint128_t *)((void *)v51 + 112);
    if (__builtin_expect(!!(v50 == NULL), 0)) {
        v50 = (struct s_145302dc0_1 *)sub_142140d00();
        if (__builtin_expect(!!(v50 == NULL), 0)) {
            v56 = a1->f0x12e1_8 & 0xdf;
            a1->f0x12e1_8 = v56;
            v57 = v56;
            goto L_b6;
        }
        v49 = (struct s_140ed7850_1 *)a1->f0x1280_64;
    }
    if (__builtin_expect(!!((void *)v49 == v50), 0)) {
        sub_145302dc0((void *)a1 + 4736, v50);
        v57 = a1->f0x12e1_8;
    } else {
        v58 = (void *)a1 + 4800;
        v59 = *(uint128_t *)v58;
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v61 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v60, v60, 1, 3), v59);
        v62 = (uint32_t)v61;
        v63 = *(uint128_t *)((void *)v50 + 64);
        v64 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v54, v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v53, v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v52, v55)));
        v53 = *(uint128_t *)((void *)v50 + 80);
        v65 = v_shuffle32x4(v64, v55, 0, 1, 2, 7);
        v66 = v_fround_rtz32x4(v_fmul32x4(v43, v65));
        v54 = *(uint128_t *)((void *)v50 + 96);
        v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
        v68 = *(uint128_t *)((void *)v50 + 112);
        v69 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v55, v_shuffle32x4(v67, v67, 0, 0, 0, 0)), 0, 1, 2, 7);
        v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v72 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v70, v70, 1, 3), v69), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v71, v71, 1, 3), v_fneg32x4(v68)));
        v73 = v_shuffle32x4(v_fmul32x4(v63, v72), 0, 0, 1, 2, 7);
        v74 = v_shuffle32x4(v_fmul32x4(v53, v72), 0, 0, 1, 2, 7);
        v75 = v_shuffle32x4(v_fmul32x4(v54, v72), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v74, 0, 2, 4, 6), v_shuffle32x4(v75, v74, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v73, v74, 0, 2, 4, 6), v_shuffle32x4(v73, v74, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
        v79 = v_fround_rtz32x4(v_fmul32x4(v43, v78));
        v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
        *(uint128_t *)v58 = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
        sub_145302dc0((void *)a1 + 4736, v50);
        v57 = a1->f0x12e1_8;
        v55 = v68;
        v52 = v63;
    }
L_b6:
    v81 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v42, v_shuffle32x4(v46, v46, 0, 0, 0, 0)), 0, 1, 2, 7);
    if ((v57 & 0x20) != 0) {
        v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v83 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v82, v82, 1, 3), v81);
        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v85 = v_fadd32x4(v83, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v84, v84, 1, 3), v_fneg32x4(v55)));
        v86 = v_shuffle32x4(v_fmul32x4(v52, v85), 0, 0, 1, 2, 7);
        v87 = v_shuffle32x4(v_fmul32x4(v53, v85), 0, 0, 1, 2, 7);
        v88 = v_shuffle32x4(v_fmul32x4(v54, v85), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v87, 0, 2, 4, 6), v_shuffle32x4(v88, v87, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v86, v87, 0, 2, 4, 6), v_shuffle32x4(v86, v87, 1, 3, 5, 7));
        v91 = v_fadd32x4(v_shuffle32x4(v90, v89, 0, 2, 4, 6), v_shuffle32x4(v90, v89, 1, 3, 5, 7));
        v92 = v_fround_rtz32x4(v_fmul32x4(v43, v91));
        v93 = v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
        *(uint128_t *)((void *)a1 + 4784) = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v91), 4, 5, 2, 3), ((uint128_t)v93 << 64) | v93, 0, 1, 2, 4);
        v94 = *(uint128_t *)((void *)a1 + 4800);
        v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v96 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v95, v95, 1, 3), v94);
        v97 = (uint32_t)v96;
        v98 = v_fmuladd32x4(v54, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmuladd32x4(v52, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v55)));
        v99 = v_shuffle32x4(v98, v55, 0, 1, 2, 7);
        v100 = v_fround_rtz32x4(v_fmul32x4(v43, v99));
        v101 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v100));
        v102 = v_shuffle32x4(v_shuffle32x4(v98, v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), v99), 4, 5, 2, 3), v_add16x8(v55, v_shuffle32x4(v101, v101, 0, 0, 0, 0)), 0, 1, 2, 7);
        *(uint128_t *)local_1028 = v102;
        v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v104 = v_fadd32x4(v83, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v103, v103, 1, 3), v_fneg32x4(v102)));
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = *(float_u *)(a1->f0x18_64 + 456);
        v107 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) > v106 * v106), 1)) {
            v108 = v57 & 0xdf;
            a1->f0x12e1_8 = v108;
            v109 = *(uint128_t *)v22;
            v110 = *(uint128_t *)local_1008;
            *(uint128_t *)&local_1008[128] = v109;
            v111 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v110), v25, v109), *(uint128_u *)&local_1008[128], 0, 1, 2, 7);
            v112 = v_fround_rtz32x4(v_fmul32x4(v43, v111));
            v113 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
            *(uint128_t *)local_1028 = v_shuffle32x4(v_shuffle32x4(v111, v_fmuladd32x4(v112, u128(0xc2000000c2000000, 0xc2000000c2000000), v111), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v111), 0, 1, 2, 7);
            v57 = v108;
        }
    }
    v114 = (void *)a5;
    if ((v57 & 0x20) != 0) {
        local_1010 = 0;
        local_f28 = u128(0x3f800000, 0x0);
        *(uint64_u *)local_978 = 0x4cbebc204cbebc20;
        v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v116 = v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v81);
        local_f38 = v116;
        if ((uint32_t)sub_144f413e0(&local_f38, &local_1010, 1, 1, &local_f28, 0, 1, local_978, 0) == 0) {
            ((void (*)(FD_ANYARGS))sub_144de4b40)(v116, v_shuffle32x4(v116, v116, 1, 1, 3, 3), __noarg, __noarg,   &v117);
            if (as_f32((uint32_t)v117) > as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2))) {
                v118 = (uint128_t)as_u32(as_f32((uint32_t)v117) + *(float_u *)(a1->f0x2b0_64 + 4));
                *(uint128_t *)&local_1008[96] = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
                v81 = v_shuffle32x4(v81, *(uint128_u *)&local_1008[96], 0, 1, 6, 3);
            }
        } else {
            v119 = as_f32(local_1010);
            if (v119 > as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2))) {
                v120 = (uint128_t)as_u32(v119 + *(float_u *)(a1->f0x2b0_64 + 4));
                *(uint128_t *)&local_1008[112] = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
                v81 = v_shuffle32x4(v81, *(uint128_u *)&local_1008[112], 0, 1, 6, 3);
            }
        }
        if (a1->f0x12e0_8 != 1) {
            if ((local_1029 & 0x20) == 0 || (a1->f0xa64_8 & 4) != 0) {
                *(uint8_t *)&local_978[16] = 9;
                *(uint32_u *)&local_4b8[368] = 0;
                *(uint128_u *)&local_4b8[376] = 0;
                *(ptr_u *)&local_4b8[392] = local_328;
                *(uint32_u *)&local_4b8[384] = 6;
                *(uint64_u *)&local_328[48] = 128;
                *(uint32_u *)&local_328[568] = 0;
                sub_144f63ee0(local_e88);
                if (*(uint8_t *)(*(uint64_u *)local_e88 + 30) != 3) {
                    memcpy(local_958, local_e88, 1296);
                } else {
                    *(v256_u *)local_958 = *(v256_u *)local_e88;
                    v121 = *(uint32_u *)&local_e88[36];
                    *(uint64_u *)&local_958[32] = 256;
                    if (v121 != 0) {
                        v122 = (uint64_t)v121 << 2;
                        if (v121 >= 257) {
                            *(uint32_u *)&local_958[32] = v121;
                        }
                        memcpy(local_930, &local_e88[40], v122);
                        *(uint32_u *)&local_958[36] = v121;
                    }
                    v123 = *(v256_u *)&local_e88[1096];
                    v124 = *(v256_u *)&local_e88[1128];
                    v125 = *(v256_u *)&local_e88[1064];
                    *(v256_u *)&local_930[1101] = *(v256_u *)&local_e88[1141];
                    *(v256_u *)&local_930[1088] = v124;
                    *(v256_u *)&local_930[1056] = v123;
                    v126 = *(v256_u *)&local_e88[1184];
                    v127 = *(v256_u *)&local_e88[1216];
                    *(v256_u *)&local_930[1024] = v125;
                    *(v256_u *)local_4b8 = v126;
                    *(v256_u *)&local_4b8[32] = v127;
                    v128 = *(v256_u *)&local_e88[1264];
                    *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e88[1248];
                    *(v256_u *)&local_4b8[80] = v128;
                }
                *(uint128_u *)&local_e88[20] = 0;
                *(uint32_u *)&local_e88[44] = 0x10000;
                *(uint128_u *)&local_e88[8] = 0;
                *(ptr_u *)local_958 = local_4b8;
                *(ptr_u *)local_978 = (void *)&g_1466e19b0;
                *(uint64_u *)&local_e88[36] = 0x41200000;
                *(uint64_u *)&local_e88[80] = 0;
                v129 = *(uint8_t *)&local_e88[88] & 0xc0;
                sub_1453e9f50();
                sub_1453e9f50();
                v130 = *(uint128_t *)local_1028;
                *(ptr_u *)local_e88 = (void *)&g_1466e19c8;
                *(uint16_u *)&local_e88[144] = 0;
                *(uint128_t *)&local_e88[96] = v81;
                *(uint128_t *)&local_e88[112] = v130;
                *(uint32_u *)&local_e88[128] = *(uint32_u *)a1->f0x2b0_64;
                *(uint64_u *)&local_e88[72] = sub_14073fd80();
                v131 = a1->f0x12e1_8;
                *(ptr_u *)&local_e88[56] = (void *)a1 + 1880;
                *(ptr_u *)&local_e88[64] = (void *)a1 + 2488;
                v132 = ((v131 << 2) & 0x10) | v129;
                *(uint8_t *)&local_e88[88] = ((uint8_t)sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x89c_8) << 2) | v132 | 0x22;
                v133 = (void *)a1->f0x20_64;
                *(uint64_u *)&local_e88[24] = VCALL(v133, 4)(v133);
                *(ptr_u *)&local_4b8[376] = local_ef8;
                *(ptr_u *)local_ef8 = local_ec8;
                *(uint128_u *)&local_ef8[8] = 0;
                *(uint64_u *)&local_ef8[24] = 0x1ffffffff;
                *(uint32_u *)&local_ef8[32] = 0;
                *(uint8_t *)&local_ef8[36] = 0;
                *(uint8_t *)&local_e88[48] = 0;
                *(v256_u *)&local_ec8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_ec8 = v256(0, 0, 0, 0);
                v134 = *(ptr_u *)local_958;
                *(uint64_u *)&local_ec8[32] = 0xffffffff00000000;
                *(uint16_u *)&local_ec8[40] = 0xffff;
                sub_144f65500(v134, local_ec8, 1, 0);
                v135 = *(ptr_u *)local_958;
                v135->f0x10_64 = (uint64_t)local_ef8;
                *(uint32_u *)&local_328[568] = 256;
                v135->f0x1f_8 = (v135->f0x1f_8 & 0xfc) | 2;
                v136 = *(ptr_u *)local_958;
                v136->f0x8_64 = sub_1452b3730(256);
                if ((uint8_t)sub_140fef080(local_978, local_e88) != 0) {
                    sub_14076ff70((void *)a1 + 4744, 1.0f);
                }
                sub_144e510e0(local_ef8);
                *(ptr_u *)local_978 = (void *)&g_1465b2370;
                *(uint32_u *)&local_4b8[388] = 0;
                *(uint64_u *)&local_328[48] = 128;
                v137 = *(uint64_u *)&local_4b8[392];
                if ((uint64_t)local_328 != v137 && v137 != 0) {
                    sub_144d9c130(v137);
                }
                *(uint64_u *)&local_4b8[392] = 0;
                *(uint32_u *)&local_4b8[384] = 6;
                sub_144f67c80(local_958);
                v114 = (void *)a5;
            } else {
                v138 = *(uint32_u *)(a1->f0x18_64 + 428);
                *(uint8_t *)local_1058 = 0;
                v139 = (void *)a1 + 4744;
                v140 = 0x3f800000;
                v141 = 0x3f800000;
                sub_140b6a2b0(v139, v140, v138, v141, *(uint64_u *)local_1058);
            }
        } else {
            v142 = (void *)a1 + 4744;
            v143 = 0x3f800000;
            sub_14076ff70(v142, v143);
        }
    } else {
        v144 = *(float_u *)&local_1028[16];
        v145 = as_f32((uint32_t)v25) - v144;
        v146 = insert128(v25, as_u32(v145), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v147 = *(uint128_t *)((void *)a1 + 4672);
        v148 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v147, v147, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v149 = *(uint128_t *)v114;
        v150 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v149, v149, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v151 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v148, v148, 1, 3), v147), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v150, v150, 1, 3), v_fneg32x4(v149)));
        v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
        sub_14105beb0(a1, local_1028, local_1008, a7, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7))) > 1e-12f, (uint32_t)v_select32x4(insert128(v146, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v146), v145) <= 1e-6f), 0, 32), *(uint128_t *)&local_1008[16] & *(uint128_u *)&local_1008[32], v25), (uint32_t)v25, v5 & 1);
        v154 = a1->f0x10f4_f32;
        if ((local_1029 & 0x20) != 0 || (v155 = v144 - v154, f32_max_x86(as_f32(as_u32(v155) ^ 0x80000000), v155) > 1e-6f)) {
            v156 = *(uint128_t *)v22;
            v157 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v154), (uint128_t)as_u32(v154), 0, 0, 0, 0)), *(uint128_u *)local_1008, v156);
            *(uint128_t *)&local_1008[80] = v156;
            v158 = v_shuffle32x4(v157, *(uint128_u *)&local_1008[80], 0, 1, 2, 7);
            v159 = v_fround_rtz32x4(v_fmul32x4(v43, v158));
            v160 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v159));
            v161 = v_shuffle32x4(v_shuffle32x4(v158, v_fmuladd32x4(v159, u128(0xc2000000c2000000, 0xc2000000c2000000), v158), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v158), 0, 1, 2, 7);
            *(uint128_t *)local_1028 = v161;
        } else {
            v161 = *(uint128_t *)local_1028;
        }
        v162 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v161, v161, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v163 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v164 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v162, v162, 1, 3), v161), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v163, v163, 1, 3), v_fneg32x4(v55)));
        v165 = v_shuffle32x4(v_fmul32x4(v52, v164), 0, 0, 1, 2, 7);
        v166 = v_shuffle32x4(v_fmul32x4(v53, v164), 0, 0, 1, 2, 7);
        v167 = v_shuffle32x4(v_fmul32x4(v54, v164), 0, 0, 1, 2, 7);
        v168 = v_fadd32x4(v_shuffle32x4(v167, v166, 0, 2, 4, 6), v_shuffle32x4(v167, v166, 1, 3, 5, 7));
        v169 = v_fadd32x4(v_shuffle32x4(v165, v166, 0, 2, 4, 6), v_shuffle32x4(v165, v166, 1, 3, 5, 7));
        v170 = v_fadd32x4(v_shuffle32x4(v169, v168, 0, 2, 4, 6), v_shuffle32x4(v169, v168, 1, 3, 5, 7));
        v171 = v_fround_rtz32x4(v_fmul32x4(v43, v170));
        v172 = v_truncsats32to16x4(v_ftosi_rtz32x4(v171));
        *(uint128_t *)((void *)a1 + 4800) = v_shuffle32x4(v_shuffle32x4(v170, v_fmuladd32x4(v_fneg32x4(v171), u128(0x4200000042000000, 0x4200000042000000), v170), 4, 5, 2, 3), ((uint128_t)v172 << 64) | v172, 0, 1, 2, 4);
        v173 = *(uint128_t *)((void *)a1 + 4784);
        v174 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v173, v173, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v175 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v174, v174, 1, 3), v173);
        v176 = (uint32_t)v175;
        v177 = v_fmuladd32x4(v54, v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_fmuladd32x4(v52, v_shuffle32x4(v176, v176, 0, 0, 0, 0), v55)));
        v178 = v_shuffle32x4(v177, v55, 0, 1, 2, 7);
        v179 = v_fround_rtz32x4(v_fmul32x4(v43, v178));
        v180 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v179));
        v81 = v_shuffle32x4(v_shuffle32x4(v177, v_fmuladd32x4(v_fneg32x4(v179), u128(0x4200000042000000, 0x4200000042000000), v178), 4, 5, 2, 3), v_add16x8(v55, v_shuffle32x4(v180, v180, 0, 0, 0, 0)), 0, 1, 2, 7);
        if (a1->f0x12e0_8 != 1) {
            if ((local_1029 & 0x20) != 0) {
                *(uint8_t *)&local_978[16] = 9;
                *(uint32_u *)&local_4b8[368] = 0;
                *(uint128_u *)&local_4b8[376] = 0;
                *(ptr_u *)&local_4b8[392] = local_328;
                *(uint32_u *)&local_4b8[384] = 6;
                *(uint64_u *)&local_328[48] = 128;
                *(uint32_u *)&local_328[568] = 0;
                sub_144f63ee0(local_e88);
                if (*(uint8_t *)(*(uint64_u *)local_e88 + 30) != 3) {
                    memcpy(local_958, local_e88, 1296);
                } else {
                    v181 = *(uint32_u *)&local_e88[36];
                    *(v256_u *)local_958 = *(v256_u *)local_e88;
                    *(uint64_u *)&local_958[32] = 256;
                    if (v181 != 0) {
                        v182 = (uint64_t)v181 << 2;
                        if (v181 >= 257) {
                            *(uint32_u *)&local_958[32] = v181;
                        }
                        memcpy(local_930, &local_e88[40], v182);
                        *(uint32_u *)&local_958[36] = v181;
                    }
                    v183 = *(v256_u *)&local_e88[1096];
                    v184 = *(v256_u *)&local_e88[1128];
                    v185 = *(v256_u *)&local_e88[1064];
                    *(v256_u *)&local_930[1101] = *(v256_u *)&local_e88[1141];
                    *(v256_u *)&local_930[1088] = v184;
                    *(v256_u *)&local_930[1056] = v183;
                    v186 = *(v256_u *)&local_e88[1184];
                    v187 = *(v256_u *)&local_e88[1216];
                    *(v256_u *)&local_930[1024] = v185;
                    *(v256_u *)local_4b8 = v186;
                    *(v256_u *)&local_4b8[32] = v187;
                    v188 = *(v256_u *)&local_e88[1264];
                    *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e88[1248];
                    *(v256_u *)&local_4b8[80] = v188;
                }
                *(uint128_u *)&local_e88[20] = 0;
                *(uint128_u *)&local_e88[8] = 0;
                *(uint32_u *)&local_e88[44] = 0x10000;
                *(ptr_u *)local_958 = local_4b8;
                *(ptr_u *)local_978 = (void *)&g_1466e19b0;
                *(uint64_u *)&local_e88[36] = 0x41200000;
                *(uint64_u *)&local_e88[64] = 0;
                *(uint64_u *)&local_e88[80] = 0;
                v189 = *(uint8_t *)&local_e88[88] & 0xc0;
                sub_1453e9f50();
                sub_1453e9f50();
                v190 = *(uint128_t *)local_1028;
                *(ptr_u *)local_e88 = (void *)&g_1466e19c8;
                *(uint16_u *)&local_e88[144] = 0;
                *(uint128_t *)&local_e88[96] = v81;
                *(uint128_t *)&local_e88[112] = v190;
                *(uint32_u *)&local_e88[128] = *(uint32_u *)a1->f0x2b0_64;
                *(uint64_u *)&local_e88[72] = sub_14073fd80();
                v191 = a1->f0x12e1_8;
                *(ptr_u *)&local_e88[56] = (void *)a1 + 1880;
                v192 = ((v191 << 2) & 0x10) | v189;
                *(uint8_t *)&local_e88[88] = ((uint8_t)sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x89c_8) << 2) | v192 | 0x22;
                v193 = (void *)a1->f0x20_64;
                *(uint64_u *)&local_e88[24] = VCALL(v193, 4)(v193);
                *(uint8_t *)&local_e88[48] = 0;
                *(ptr_u *)&local_4b8[376] = local_ef8;
                *(ptr_u *)local_ef8 = local_ec8;
                *(uint128_u *)&local_ef8[8] = 0;
                *(uint64_u *)&local_ef8[24] = 0x1ffffffff;
                *(uint32_u *)&local_ef8[32] = 0;
                *(uint8_t *)&local_ef8[36] = 0;
                *(v256_u *)&local_ec8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_ec8 = v256(0, 0, 0, 0);
                v194 = *(ptr_u *)local_958;
                *(uint64_u *)&local_ec8[32] = 0xffffffff00000000;
                *(uint16_u *)&local_ec8[40] = 0xffff;
                sub_144f65500(v194, local_ec8, 1, 0);
                v195 = *(ptr_u *)local_958;
                v195->f0x10_64 = (uint64_t)local_ef8;
                *(uint32_u *)&local_328[568] = 256;
                v195->f0x1f_8 = (v195->f0x1f_8 & 0xfc) | 2;
                v196 = *(ptr_u *)local_958;
                v196->f0x8_64 = sub_1452b3730(256);
                if ((uint8_t)sub_140fef080(local_978, local_e88) != 0) {
                    sub_14076ff70((void *)a1 + 4744, 0.0f);
                }
                sub_144e510e0(local_ef8);
                v114 = (void *)a5;
                *(ptr_u *)local_978 = (void *)&g_1465b2370;
                *(uint64_u *)&local_328[48] = 128;
                *(uint32_u *)&local_4b8[388] = 0;
                v197 = *(uint64_u *)&local_4b8[392];
                if (__builtin_expect(!!((uint64_t)local_328 != v197 && v197 != 0), 0)) {
                    sub_144d9c130(v197);
                }
                *(uint32_u *)&local_4b8[384] = 6;
                *(uint64_u *)&local_4b8[392] = 0;
                sub_144f67c80(local_958);
            } else {
                v198 = *(uint32_u *)(a1->f0x18_64 + 432);
                *(uint8_t *)local_1058 = 0;
                v199 = (void *)a1 + 4744;
                v200 = 0;
                v201 = 0x3f800000;
                sub_140b6a2b0(v199, v200, v198, v201, *(uint64_u *)local_1058);
            }
        } else {
            v202 = (void *)a1 + 4744;
            v203 = 0;
            sub_14076ff70(v202, v203);
        }
    }
    v204 = *(uint128_t *)local_1028;
    v205 = a1->f0x1288_32;
    *(uint128_t *)&local_1008[64] = v_sub16x8(v81, v204);
    v206 = v_shuffle32x4(v_fsub32x4(v81, v204), *(uint128_u *)&local_1008[64], 0, 1, 2, 7);
    *(uint128_t *)&local_1008[48] = v204;
    v207 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v206, v206, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v208 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v207, v207, 1, 3), 0x4200000042000000, v206), v204), *(uint128_u *)&local_1008[48], 0, 1, 2, 7);
    v209 = *(float_u *)&local_1028[20];
    v210 = v_fround_rtz32x4(v_fmul32x4(v43, v208));
    v211 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v210));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v208, v_fmuladd32x4(v210, u128(0xc2000000c2000000, 0xc2000000c2000000), v208), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v208), 0, 1, 2, 7);
    a1->f0x12d0_f32 = v209;
    v212 = *(float_u *)((a1->f0x12e1_8 & 0x20) == 0 ? (uint64_t)&a1->f0x10f4_32 : (uint64_t)&local_100c);
    a1->f0x12d4_f32 = v212;
    *(uint128_t *)((void *)a1 + 4672) = *(uint128_t *)v114;
    a1->f0x12d8_f32 = v212 / v209;
    return;
}

void sub_140ed8c60(struct s_140ed8c60_0 *a1, struct s_140ed8c60_1 *a2, struct s_140ed8c60_2 *a3, void *a4)
{
    void *v1, *v9;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v12;
    float v11, v13, v17, v19;
    uint32_t v14;
    uint8_t v15, v16;
    uint64_t v18;
    uint8_t local_7c[20];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1->f0x1e8_64;
    if (((v1 != NULL) & (a1->f0x1e0_64 != 0)) != 1 || *(uint8_t *)v1 != 1) {
        return;
    }
    v2 = *(uint128_t *)a2->f0x48_64;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)a4;
        *(uint128_t *)&local_7c[4] = v_sub16x8(v6, v2);
        v7 = v_shuffle32x4(v_fsub32x4(v6, v2), *(uint128_u *)&local_7c[4], 0, 1, 2, 7);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    }
    v9 = (void *)a2->f0x20_64;
    v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v11 = *(float_u *)&g_14a95836c;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v11 * v11 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    sub_142141570(a1, v9, a2->f0x51_8, v13);
    v14 = a3->f0x68_32;
    v15 = a1->f0x21c_8;
    local_58 = v5;
    v16 = (uint8_t)sub_141e85300(a1, a2, v14, &local_58, v13, a4);
    a1->f0x21c_8 = (a1->f0x21c_8 & 0xef) | (v16 << 4);
    if (v16 == 0) {
        v17 = a1->f0x1f0_f32;
        a1->f0x1f0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.01f), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), (uint128_t)as_u32(f32_min_x86(a1->f0x204_f32, v17)));
        return;
    }
    if ((uint8_t)sub_140aa6380(a1->f0xec_32, a1->f0xf0_64) != 0) {
        v17 = a1->f0x1f0_f32;
        a1->f0x1f0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.01f), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), (uint128_t)as_u32(f32_min_x86(a1->f0x204_f32, v17)));
        return;
    }
    *(uint32_u *)local_7c = 0;
    local_68 = 0x3f80000000000000;
    v18 = sub_140f0e8a0(a1, a2, a3->f0x68_32, &local_68, local_7c);
    v19 = f32_max_x86(a3->f0x68_f32 + -0.011f, 0.01f);
    a3->f0x68_f32 = v19;
    if ((uint8_t)v18 != 0) {
        sub_142141730(a1, a2, v19, &local_68, *(uint32_u *)local_7c);
        a3->f0x68_f32 = f32_max_x86(a3->f0x68_f32 + -0.011f, 0.01f);
    }
    if (((v15 ^ a1->f0x21c_8) & 0x10) != 0) {
        a1->f0x214_32 = *(uint32_u *)&g_14a958358;
    }
    v17 = a1->f0x1f0_f32;
    a1->f0x1f0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.01f), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), (uint128_t)as_u32(f32_min_x86(a1->f0x204_f32, v17)));
    return;
}
