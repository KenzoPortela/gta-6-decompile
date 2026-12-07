#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407fff00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140802d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/network/network_141190aa0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/physics/physics_1453c2610.h"
#include "americas/src/sub_story/game/physics/physics_1453e6850.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1407fff00(struct s_1400aec80_0 *a1, struct s_1407fff00_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1;
    uint128_t v2, v4, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19;
    struct s_140da2d70_0 *v3;
    struct s_1408004f0_1 *v5;
    v256_t v6;
    uint64_t v9, v12;
    uint8_t v13;
    uint8_t local_649;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint8_t local_5d8[48];
    uint8_t local_598[64];
    uint8_t local_558[1280];

    if (__builtin_expect(!!((a2->f0x2a2_8 & 8) != 0), 0)) {
        return;
    }
    v1 = a6;
    v2 = a5;
    *(v256_u *)&local_5d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_5d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_5d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_5d8[40] = 0xffff;
    sub_140da2e30(local_558);
    v3 = (struct s_140da2d70_0 *)sub_144febb80(local_558);
    local_5e8 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    local_5f8 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)a3;
    local_628 = *(uint128_t *)a4;
    local_618 = v4;
    sub_140da2d70(v3, &local_618, &local_628, &local_5f8, &local_5e8);
    sub_144f65500(v3, local_5d8, 1, 0);
    v5 = (struct s_1408004f0_1 *)a2->f0xb0_64;
    v6 = *(v256_u *)((void *)v5 + 80);
    *(v256_u *)&local_598[16] = *(v256_u *)((void *)v5 + 96);
    *(v256_u *)local_598 = v6;
    v7 = *(uint128_t *)((void *)v5 + 128);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_598[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    if ((uint32_t)sub_1408004f0(local_558, v5, local_598) != 0) {
        v9 = *(uint64_u *)&local_5d8[32];
        v10 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
        v11 = *(uint128_t *)local_5d8;
        local_649 = 0;
        local_638 = v11;
        sub_140800170(local_598, a2, &local_638, v9, &local_649);
        if (local_649 == 0) {
            v12 = *(uint64_u *)local_598;
            v13 = a8;
            v14 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = a7;
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v10), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
            local_608 = v19;
            if (sub_140802d80(a1, a2, v12, &local_608, v13) == 0) {
                local_648 = v19;
                sub_1408002a0(a2, &local_648, v12);
            }
        }
    }
    return;
}

void sub_140800170(struct s_140800170_0 *a1, struct s_1408001c0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t local_18;

    if (__builtin_expect(!!((uint8_t)(~a4 >> 32) == 0), 0)) {
        *(uint8_t *)a5 = 1;
        a1->f0x0_64 = 0;
    } else {
        local_18 = *(uint128_t *)a3;
        sub_1408001c0(a1, a2, (uint8_t)(uint32_t)(a4 >> 32), &local_18);
    }
    return;
}

void sub_1408001c0(struct s_1408001c0_0 *a1, struct s_1408001c0_1 *a2, uint8_t a3, void *a4)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    float v12;
    uint32_t v13;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x38_64 + ((uint64_t)a3 << 3);
    v3 = v1 + ((uint32_t)((uint64_t)*(uint8_t *)(v2 + 4) * 5) << 4);
    v4 = *(uint128_t *)v3;
    v5 = v_fsub32x4(*(uint128_t *)(v1 + ((uint32_t)((uint64_t)*(uint8_t *)(v2 + 5) * 5) << 4)), v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v4), v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = rcpps(v10);
    v12 = a2->f0xa0_f32;
    v13 = ~(uint128_t)(uint32_t)-(int32_t)(v12 == 0.0f) & (uint128_t)as_u32(f32_min_x86(f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fcmp_une32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000)) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))), 0.0f), 1.0f), *(float_u *)v2, *(float_u *)(v3 + 76)), v12) / v12);
    a1->f0x0_32 = v13;
    a1->f0x4_32 = 0x10000;
    return;
}

void sub_1408002a0(struct s_1408002a0_0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v12, v14;
    float v2, v3, v5, v6, v7, v8, v10;
    uint8_t v4;
    void *v9, *v11, *v13;
    uint8_t local_5d;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 1)) {
        return;
    }
    v2 = a1->f0xa0_f32;
    if (v2 == 0.0f) {
        return;
    }
    if ((uint8_t)sub_140800420(a1, a3, &local_5d, &local_5c) == 0) {
        return;
    }
    v3 = as_f32(local_5c);
    v4 = local_5d;
    v5 = v3 + v3;
    if (__builtin_expect(!!(!(v3 > 0.5f)), 0)) {
        v6 = 1.0f;
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5)));
    } else {
        v8 = v5 + -1.0f;
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v8), 0, 32) & insert128(0x40000000, as_u32(2.0f - v5), 0, 32)));
        v7 = 1.0f;
    }
    v9 = (void *)a1->f0x18_64;
    v10 = as_f32((uint32_t)*(uint128_u *)((void *)a1 + 220));
    v11 = v9 + ((uint32_t)((uint64_t)v4 * 5) << 4);
    if (*(uint8_t *)(v11 + 64) == 0) {
        v12 = (uint128_t)as_u32(v10 * v6);
        local_58 = v_fmuladd32x4(v_fneg32x4(v1), v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(v11 + 16));
        sub_14507d5e0(v11, 1, &local_58);
        v9 = (void *)a1->f0x18_64;
    }
    v13 = v9 + ((uint32_t)((uint64_t)(uint8_t)(v4 + 1) * 5) << 4);
    if (*(uint8_t *)(v13 + 64) == 0) {
        v14 = (uint128_t)as_u32(v10 * v7);
        local_58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v1, *(uint128_u *)(v13 + 16));
        sub_14507d5e0(v13, 1, &local_58);
    }
    return;
}

int8_t sub_140800420(struct s_140800420_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v8;
    float v2, v4, v6, v7, v9;
    struct s_140800420_32 *v3;
    uint64_t v5;
    uint8_t v10;
    uint8_t local_28[7];

    sub_140696c40(a1, local_28, a2, 0);
    if (__builtin_expect(!!(*(uint8_t *)&local_28[6] != 0), 1)) {
        v1 = a1->f0x34_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(float_u *)local_28;
            v3 = (struct s_140800420_32 *)a1->f0x38_64;
            v4 = 0.0f;
            v5 = (uint64_t)v1 << 3;
            for (;;) {
                v6 = v3->f0x0_f32;
                v7 = v6 + v4;
                if (!(v7 > v2)) goto continue_14080047c;
                if (__builtin_expect(!!(!(v6 > 0.001f)), 0)) {
                    v8 = 0;
                } else {
                    v9 = (v2 - v4) / v6;
                    v8 = ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
                }
                *(uint32_u *)a4 = v8;
                v10 = v3->f0x4_8;
                *(uint8_t *)a3 = v10;
                v3 = (struct s_140800420_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v10);
                break;
            continue_14080047c:
                v3 = (void *)v3 + 8;
                if (v5 == 8) {
                    *(uint8_t *)a3 = (uint8_t)v1 - 1;
                    *(uint32_u *)a4 = 0x3f800000;
                    break;
                }
                v4 = v7;
                v5 = v5 - 8;
            }
            return 1;
        }
    }
    *(uint8_t *)a3 = 255;
    *(uint32_u *)a4 = 0xbf800000;
    return 0;
}

int32_t sub_1408004f0(struct s_1408004f0_0 *a1, struct s_1408004f0_1 *a2, void *a3)
{
    bool v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25;
    void *v3, *v11;
    uint64_t v26;
    v256_t v27;
    uint8_t v28;
    struct s_1408007c0_2 *v29;
    uint8_t local_268[96];
    uint8_t local_1e8[256];
    uint8_t local_e8[72];
    uint8_t local_a0[10];

    sub_145487a00((void *)a1 + 1184);
    a1->f0x4c0_64 = 0x3f8000003f800000;
    v1 = a2 == NULL;
    if (v1) {
        v2 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    } else {
        v2 = *(uint128_u *)((void *)a2 + 248);
    }
    if ((v_eq64x2(v2 & *(uint128_u *)((void *)a1 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    if ((a1->f0x480_64 & (uint64_t)v2) != 0) {
        return 0;
    }
    if (v1) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(a2->f0x8_64 + 32);
    }
    __chkstk();
    v4 = a1->f0x4f0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a1->f0x4f4_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(v256_u *)&local_268[64] = *(v256_u *)((void *)a1 + 1232);
    __chkstk();
    v8 = *(uint128_t *)&local_268[80];
    v9 = *(uint128_t *)(a3 + 48);
    v10 = *(uint128_t *)a3;
    v11 = a3 + 32;
    v12 = *(uint128_t *)v11;
    v13 = *(uint128_t *)(a3 + 16);
    v14 = *(uint128_t *)&local_268[64];
    *(uint64_u *)local_a0 = 0xffffffff00000000;
    *(uint16_u *)&local_a0[8] = 0xffff;
    v15 = v_fsub32x4(v8, v9);
    v16 = v_shuffle32x4(v10, v12, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v18 = v_fsub32x4(v14, v9);
    v19 = v_shuffle32x4(v_shuffle32x4(v10, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v20 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
    v22 = (uint32_t)v15;
    v23 = v_fmuladd32x4(v19, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v20)));
    v24 = (uint32_t)v18;
    v25 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20)));
    *(uint128_t *)local_268 = v25;
    *(uint128_t *)&local_268[16] = v23;
    *(uint128_t *)&local_268[32] = v_fmin_x86_32x4(v_fsub32x4(v25, v5), v_fsub32x4(v23, v7));
    *(uint128_t *)&local_268[48] = v_fmax_x86_32x4(v_fadd32x4(v25, v5), v_fadd32x4(v23, v7));
    if (v1) {
        v26 = 0;
    } else {
        v26 = a2->f0x10_32;
    }
    v27 = *(v256_u *)a3;
    *(v256_u *)&local_e8[32] = *(v256_u *)v11;
    *(v256_u *)local_e8 = v27;
    *(ptr_u *)&local_e8[64] = a2;
    sub_14031bc70(local_a0, v26);
    v28 = *(uint8_t *)(sub_144febb80(a1) + 31);
    v29 = (struct s_1408007c0_2 *)sub_1451d7080(v28, v3, local_1e8);
    if ((uint8_t)sub_1453c2610(a1->f0x4f0_32, a1->f0x4f4_32, local_268, v29) == 0) {
        sub_1408007b0(a1, local_268, v29, local_e8);
    }
    return (uint32_t)a1->f0x4ba_16;
}

void sub_1408007b0(struct s_141190aa0_0 *a1, void *a2, struct s_1408007c0_2 *a3, struct s_1453e6850_3 *a4)
{
    sub_1408007c0(a1, a2, a3, a4); return;
}

void sub_1408007c0(struct s_141190aa0_0 *a1, void *a2, struct s_1408007c0_2 *a3, struct s_1453e6850_3 *a4)
{
    if (a3->f0x10_8 != 6) {
        sub_1453e6850(a1, a2, a3, a4); return;
    }
    sub_141190aa0(a1, a2, a3, a4); return;
}
