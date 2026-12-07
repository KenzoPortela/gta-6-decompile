#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b32840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/scene/scene_1405ea970.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/audio/audio_140be9480.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/scene/scene_141287080.h"
#include "americas/src/sub_story/game/camera/camera_14129fec0.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/network/network_141d61500.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/task/ai_142f35e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145b32810.h"

void sub_145b32840(struct class_146398560 *a1)
{
    uint64_t v1;
    void *v2;
    int32_t v3;
    uint8_t local_58[32];
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[24];

    if (__builtin_expect(!!((a1->f0x24c_8 & 4) == 0), 0)) {
        v1 = 3;
        sub_145b32810(a1, v1); return;
    }
    v2 = (void *)a1 + 560;
    local_2c = 0;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_1405ea970(v2, &local_30, &local_2c, local_28, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40)) == 0) {
        return;
    }
    sub_140c47c80(v2);
    if (__builtin_expect(!!(*(float_u *)&g_149e446bc > as_f32(local_2c) && local_30 == 1), 1)) {
        v1 = 2;
        sub_145b32810(a1, v1); return;
    }
    v3 = a1->f0x254_32 + 1;
    a1->f0x254_32 = v3;
    if (v3 < (int32_t)a1->f0x258_32) {
        sub_145309ff0(a1, 1); return;
    }
    v1 = 3;
    sub_145b32810(a1, v1); return;
}

void sub_145b32900(struct class_146398560 *a1)
{
    uint64_t v1, v4;
    void *v2;
    uint128_t v3;
    int32_t v5, v6, v7;
    uint32_t local_3c;
    uint128_t local_38;

    if (a1->f0x228_8 == 0) {
        v1 = 3;
        sub_145b32810(a1, v1); return;
    }
    v2 = (void *)a1 + 528;
    v3 = *(uint128_t *)v2;
    if ((uint8_t)sub_145b32a40((void *)a1 + 552, &local_3c, v2) == 0) {
        return;
    }
    sub_141287080((void *)a1 + 552);
    if (__builtin_expect(!!(local_3c == 1), 1)) {
        local_38 = *(uint128_t *)v2;
        if ((uint8_t)sub_145b332b0(a1, &local_38) != 0) {
            if (a1->f0x284_32 == 2) {
                v1 = 2;
                sub_145b32810(a1, v1); return;
            }
            v4 = 3;
            sub_145309ff0(a1, v4); return;
        }
    }
    if (a1->f0x250_8 == 1) {
        v5 = a1->f0x1a0_32;
        a1->f0x1a0_32 = v5 + 1;
        *(uint128_t *)((void *)a1 + ((int64_t)v5 << 4) + 288) = v3;
    }
    if (a1->f0x284_32 != 2) {
        v6 = a1->f0x254_32 + 1;
        a1->f0x254_32 = v6;
        if (v6 >= (int32_t)a1->f0x258_32) {
            v1 = 3;
            sub_145b32810(a1, v1); return;
        }
    } else {
        v7 = a1->f0x25c_32;
        a1->f0x25c_32 = v7 + 1;
        if (v7 >= 7) {
            a1->f0x284_32 = 1;
        }
    }
    v4 = 1;
    sub_145309ff0(a1, v4); return;
}

int8_t sub_145b32a40(struct s_145b32a80_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_428;

    v1 = sub_145b32a80(a1, a2, &local_428);
    if ((uint8_t)v1 != 0 && *(uint32_u *)a2 == 1) {
        *(uint128_t *)a3 = local_428;
    }
    return v1;
}

int8_t sub_145b32a80(struct s_145b32a80_0 *a1, void *a2, struct s_145b32b00_1 *a3)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (uint32_t)sub_140b8fe70(a1->f0x4_32, 4);
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            v2 = 0;
            v3 = 0;
            *(uint32_u *)a2 = v2;
            return v3;
        }
        a1->f0x4_32 = 0;
        v3 = 1;
    } else {
        a1->f0x0_8 = 0;
        *(uint32_u *)a2 = 1;
        v4 = sub_145b32af0(a1->f0x4_32, a3);
        v3 = 1;
        a1->f0x4_32 = 0;
        if (__builtin_expect(!!((uint32_t)v4 == 0), 1)) {
            return v3;
        }
    }
    v2 = 2;
    *(uint32_u *)a2 = v2;
    return v3;
}

int32_t sub_145b32af0(uint32_t a1, struct s_145b32b00_1 *a2)
{
    return sub_145b32b00(a1, a2);
}

int32_t sub_145b32b00(uint32_t a1, struct s_145b32b00_1 *a2)
{
    uint64_t rax;
    struct s_145b32b00_32 *v1;
    struct s_145b32b00_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5;

    if (a1 == 0) {
        return 19;
    }
    v1 = *(ptr_u *)&g_1491f9040;
    if (__builtin_expect(!!(v1->f0x28_32 != a1), 0)) {
        if (v1->f0x5f8_32 != a1) {
            if (v1->f0xbc8_32 != a1) {
                if (v1->f0x1198_32 != a1) {
                    return 19;
                }
                v2 = (void *)v1 + 4496;
            } else {
                v2 = (void *)v1 + 3008;
            }
        } else {
            v2 = (void *)v1 + 1520;
        }
    } else {
        v2 = (void *)v1 + 32;
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v3) - 5) > 1), 0)) {
        v5 = 21;
    } else {
        v5 = v2->f0x18_32;
        memcpy(a2, (void *)v2 + 432, (int64_t)(int32_t)v2->f0x5b0_32 << 4);
        a2->f0x400_32 = v2->f0x5b0_32;
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
    }
    return v5;
}

void sub_145b32be0(struct class_146398560 *a1)
{
    uint32_t v1, v5, v9, v10, v11, v12;
    uint128_t v2, v7, v13;
    uint64_t v3, v8;
    float v4;
    struct s_140b8fe90_0 *v6;
    uint32_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (a1->f0xc_32 != 0 && a1->f0x284_32 == 2) {
        return;
    }
    a1->f0x25c_32 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 224) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 256) = v256(0, 0, 0, 0);
    sub_145b32ef0(a1, &local_48);
    v1 = a1->f0x284_32;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            if (v1 != 0) {
                return;
            }
            v2 = local_48;
            v3 = (uint64_t)local_18;
            v4 = a1->f0x27c_f32 + 1.0f;
            v5 = *(uint32_u *)&g_149e446c0;
            v6 = (void *)a1 + 544;
            v7 = *(uint32_u *)&g_1492dcfb4;
        } else {
            v2 = local_48;
            v3 = (uint64_t)local_28;
            v4 = *(float_u *)&g_149e446c8;
            v5 = *(uint32_u *)&g_149e446c0;
            v6 = (void *)a1 + 544;
            v7 = *(uint32_u *)&g_1492dcfb4;
        }
        *(uint128_t *)v3 = v2;
        local_68 = as_u32(v4);
        local_a8 = v5;
        local_90 = 8;
        local_a0 = 0;
        local_60 = 0xbf800000;
        local_70 = 0xbf800000;
        local_80 = 0xbf800000;
        local_88 = 0xbf800000;
        local_58 = 0;
        local_78 = 0;
        local_98 = 0;
        local_b0 = 0x3f800000;
        local_b8 = 0x3f800000;
        v8 = 0x40400d;
    } else {
        v9 = *(uint32_u *)&g_149e446d0;
        v10 = *(uint32_u *)&g_149e446c8;
        v11 = *(uint32_u *)&g_149e446d4;
        v12 = *(uint32_u *)&g_149e446dc;
        v7 = *(uint32_u *)&g_149e446cc;
        v13 = local_48;
        local_90 = 8;
        local_a0 = 0;
        local_58 = 0;
        local_78 = 0;
        local_98 = 0;
        local_80 = 0xbf800000;
        local_88 = 0xbf800000;
        local_b0 = 0x3f800000;
        local_b8 = 0x3f800000;
        local_38 = v13;
        local_60 = v9;
        local_68 = v10;
        local_70 = v11;
        local_a8 = v12;
        v6 = (void *)a1 + 544;
        v3 = (uint64_t)&local_38;
        v8 = 0x5c480d;
    }
    sub_140b8fe90(v6, v3, v7, v8, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88, local_80, local_78, local_70, local_68, local_60, local_58);
    return;
}

void sub_145b32e00(struct class_146398560 *a1)
{
    uint8_t local_117[15];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[64];

    if (a1->f0x270_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_117[7] = 0;
        *(uint64_u *)&local_117[1] = 0;
    }
    *(uint8_t *)local_117 = 128;
    local_108 = *(uint128_t *)(a1->f0x270_64 + 112);
    sub_144dc3790(&local_108, local_e8);
    local_f8 = *(uint128_t *)((void *)a1 + 528);
    sub_140eda650(local_d8, 0, &local_f8, local_e8);
    *(uint32_u *)&local_d8[48] = 0x3e800000;
    *(ptr_u *)&local_d8[56] = local_117;
    sub_140edb250((void *)a1 + 560, local_d8);
    return;
}

void sub_145b32ef0(struct class_146398560 *a1, void *a2)
{
    uint128_t xmm1;
    uint32_t v1, v4, v5;
    struct s_144efaf60_0 *v2;
    struct s_145b32ef0_32 *v3;
    void *v6;
    uint128_t v7, v13, v15, v17, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40;
    struct s_144ffa0a0_0 *v8;
    float v9, v12, v14, v16, v21, v22;
    bool v10;
    int32_t v11;
    uint64_t v18, v19, v20, v23;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x280_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14a943ce0;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144efaf60_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (void *)a1->f0x270_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        local_98 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_98, &local_a8);
        v7 = local_a8;
        if (v2 == NULL) {
            xmm1 = __clobbered_xmm1;
        } else {
            v8 = (struct s_144ffa0a0_0 *)sub_144efaf60(v2, v6);
            if (v8 == NULL) {
                xmm1 = __clobbered_xmm1;
            } else {
                sub_144ffa0a0(v8, &local_a8);
                v7 = local_a8;
                xmm1 = __clobbered_xmm1;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x284_32 == 2), 1)) {
        *(uint128_t *)a2 = v7;
        return;
    }
    v9 = a1->f0x264_f32;
    v10 = f32_unordered(v9, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v9, 0.0f) || v10), 0)) {
        v11 = a1->f0x258_32;
        if (v11 >= 1) {
            v12 = (float)(int32_t)a1->f0x254_32 * 6.2831855f / (float)v11 + v9;
            v13 = insert128(xmm1, as_u32(v12), 0, 32);
            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v15 = fmodf(v14 + v12, 6.2831855f);
            v16 = as_f32((uint32_t)v15) - v14;
            v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
            v9 = as_f32((uint32_t)v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v12), v13, v17), v17));
        }
    } else {
        v18 = *(uint64_u *)&g_146df5b88;
        v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        *(uint64_u *)&g_146df5b88 = v19;
        v9 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), 0.00019175345f, -3.1415927f);
        a1->f0x264_f32 = v9;
    }
    v20 = *(uint64_u *)&g_146df5b88;
    v21 = *(float_u *)&g_149e446a8;
    v22 = *(float_u *)&g_1492dcf98;
    v23 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
    *(uint64_u *)&g_146df5b88 = v23;
    v24 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v23 & 0x7fff), (v22 - v21) * 3.051851e-5f, v21));
    v25 = (uint128_t)as_u32(v9 * 0.63661975f);
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v28 = v_ftosi_rtz32x4(v_fadd32x4(v26, v27));
    v29 = v_sitof32x4(v28);
    v30 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
    v33 = v28 & u128(0x100000001, 0x100000001);
    v34 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v_select32x4(v_eq32x4(v33, 0), v32, v34);
    v36 = v_select32x4(v_sub32x4(0, v33), v32, v34);
    v37 = v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = v_fmul32x4(v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v39 = v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 7, 7), 0x3f800000);
    v40 = v_fadd32x4(v38, v39);
    v7 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v40, v40, 0, 0, 6, 5), v_fsub32x4(v39, v38), 5, 1, -1, 3), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v7);
    *(uint128_t *)a2 = v7;
    return;
}

int32_t sub_145b332b0(struct class_146398560 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5;
    uint32_t v2;
    struct s_140f0a560_0 *v6;
    uint64_t v7, v8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[1584];
    uint8_t local_288[572];

    v1 = *(uint128_t *)a2;
    local_8e8 = v1;
    if ((uint8_t)sub_145b33400(a1, &local_8e8) != 0) {
        v2 = 0;
    } else {
        v3 = v_shuffle64x2(v1, v1, 1, 2);
        *(uint32_u *)&local_8b8[1552] = 0;
        v4 = v_shuffle32x4(v_shuffle32x4(v1, insert128(v3, as_u32(as_f32((uint32_t)v3) + 30.0f), 0, 32), 0, 1, 4, 3), v1, 0, 1, 2, 4);
        *(uint128_u *)&local_8b8[1560] = 0;
        *(ptr_u *)&local_8b8[1576] = local_288;
        *(uint32_u *)&local_8b8[1568] = 6;
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_288[568] = 0;
        sub_14129fec0(local_8b8);
        v5 = *(uint32_u *)&g_149e446e8;
        v6 = (struct s_140f0a560_0 *)sub_144febb80(local_8b8);
        local_8c8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        local_8d8 = v4;
        sub_140f0a560(v6, &local_8d8, &local_8c8);
        *(uint64_u *)&local_8b8[1136] = 0xe112ac4;
        *(uint64_u *)&local_8b8[1144] = 0x800000;
        v7 = sub_1400d0610(local_8b8, 0);
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_8b8[1572] = 0;
        v8 = *(uint64_u *)&local_8b8[1576];
        if (__builtin_expect(!!((uint64_t)local_288 != v8 && v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        v2 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        *(uint32_u *)&local_8b8[1568] = 6;
        *(uint64_u *)&local_8b8[1576] = 0;
        sub_144f67c80(local_8b8);
    }
    return v2;
}

int8_t sub_145b33400(struct class_146398560 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v4, v6, v7, v8, v9, v14, v15, v16;
    float v3, v5;
    uint8_t v10;
    uint64_t v11, v12;
    void *v13;

    v1 = a1->f0x1f0_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = *(uint128_t *)a2;
        v3 = *(float_u *)&g_149e446e8;
        v4 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 432));
        v5 = v3 + v3;
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = (uint128_t)as_u32(v5 * v5);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v10 = 1;
        } else {
            v11 = (int64_t)v1 - 1;
            v12 = 0;
            v13 = (void *)a1 + 448;
            for (;;) {
                if (v11 == v12) {
                    v12 = v1;
                    break;
                }
                v14 = v_fsub32x4(v2, *(uint128_u *)v13);
                v12 = v12 + 1;
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                v13 = v13 + 16;
            }
            v10 = v12 < (uint64_t)v1;
        }
    } else {
        v10 = 0;
    }
    return v10;
}

int8_t sub_145b334a0(struct class_146398560 *a1, void *a2)
{
    uint128_t v1, v5, v6, v7;
    uint32_t v2;
    uint64_t v3, v4, v8;
    uint128_t local_18;

    v2 = a1->f0x1a0_32;
    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = (uint64_t)(uint32_t)v2 << 4;
        v4 = 0;
        for (;;) {
            v5 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + v4 + 288));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    local_18 = v1;
    v8 = sub_145b33400(a1, &local_18);
    return v8;
}
