#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc0310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/audio/audio_141fd23c0.h"
#include "americas/src/sub_story/game/task/ai_143458100.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/task/ai_145d07970.h"

int32_t sub_142cc0310(struct s_142cc0310_0 *a1, struct s_142cc0310_1 *a2, struct s_142cc0310_2 *a3)
{
    struct s_142cc0310_32 *v1;
    uint64_t v2, v5, v7, v10, v13, v14, v15, v16;
    uint32_t v3;
    struct s_144f02e30_0 *v4;
    struct s_144f02e30_0 *v6;
    struct s_142cc0310_33 *v8;
    bool v9;
    struct s_142cc0310_35 *v11;
    struct s_144f02e30_0 *v12;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_142cc0310_32 *)sub_144fa1860(a2->f0x9c_32);
    if ((uint8_t)sub_1400825f0(a1) != 0) {
        if ((uint8_t)sub_1400825f0(a2) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_144f02e30(v4, 0);
    }
    v6 = (struct s_144f02e30_0 *)sub_144f02de0(a3->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_144f02e30(v6, 0);
    }
    if (v5 != 0 && v5 == v7) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_144e238f0(v3) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = (struct s_142cc0310_33 *)sub_144f01400(v3);
    v9 = v8 == NULL;
    if (!v9) {
        if ((uint8_t)sub_1451e9e00(*(uint16_u *)(v8->f0x68_64 + 248), v8->f0x354_32, 7) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (v1 == NULL || (v1->f0xe59_8 & 0x10) == 0) {
        v10 = v3;
    } else {
        if ((uint8_t)sub_142cc08d0(a2, 39, 0) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v10 = 0;
    }
    if (!v9) {
        if ((uint8_t)sub_140132800(v8->f0x68_64) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v11 = (struct s_142cc0310_35 *)sub_144f01450((void *)v8 + 16);
        if (v11 != NULL) {
            if ((int8_t)v11->f0x12d8_8 < 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((uint8_t)sub_142cc0a30(v11->f0x1248_32) != 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v12 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v12 != NULL) {
        v13 = sub_144f02e30(v12, 0);
        if (v13 != 0 && v13 == v5) {
            v14 = sub_144e58980(a2->f0x9c_32);
            goto L_b27;
        }
    }
    v15 = sub_144fe0a80(a1, a2);
    v10 = (uint32_t)v15;
    v14 = sub_144e58980(a2->f0x9c_32);
    if ((uint8_t)v15 == 0) {
        if (sub_144e58980(a1->f0x9c_32) != v14) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
L_b27:
    if ((uint16_t)a2->f0xa0_32 != (uint16_t)a1->f0xa0_32) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_14523a420(a2) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_1405e4a60(a2, a3) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v16 = sub_144ef6280(a2->f0x9c_32);
    if (v16 != 0) {
        if ((*(uint8_t *)(v16 + 106) & 2) != 0 || (*(uint8_t *)(v16 + 246) & 2) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v2 = (v10 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v17 = *(uint32_u *)&g_149dc54f8;
    local_e8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_e8, &local_a8);
    v18 = *(uint128_t *)((void *)a2 + 112);
    local_f8 = v18;
    sub_144dc3790(&local_f8, &local_b8);
    v19 = v_fsub32x4(local_b8, local_a8);
    local_108 = v18;
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
    sub_144dc3790(&local_108, &local_c8);
    local_118 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_118, &local_d8);
    v25 = v_fsub32x4(local_d8, local_c8);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v2 = (uint32_t)(v_fcmp_uge32x4(v17, v24) | v_fcmp_uge32x4(v17, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_142cc06d0(struct s_142cc06d0_0 *a1, struct s_142cc06d0_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v5;
    struct s_142cc06d0_33 *v2;
    struct s_142cc06d0_32 *v3;
    struct s_142cc06d0_34 *v6;
    void *v7, *v8;
    float v9, v11, v13;
    uint64_t v10, v12;
    struct s_142cc06d0_35 *v14;
    uint8_t local_38[8];
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cc06d0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    local_28 = (uint64_t)v2;
    local_2c = a3 != 0 ? (uint32_t)19 : 39;
    v6 = (struct s_142cc06d0_34 *)sub_144dd7540(v2->f0x9c_32);
    if (!(v6 == NULL || (v6->f0x11_8 & 8) == 0 || v6->f0x8e8_64 == 0)) {
        v7 = (void *)&g_149dc54dc;
        v8 = (void *)&g_149dc54e0;
    } else {
        v7 = (void *)&g_149dc54d4;
        v8 = (void *)&g_149dc54d8;
    }
    v9 = *(float_u *)v7;
    v10 = *(uint64_u *)&g_146df5b88;
    v11 = *(float_u *)v8;
    v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    *(uint64_u *)&g_146df5b88 = v12;
    if (a1->f0x1250_32 == 67) {
        v13 = 0.0f;
    } else {
        v13 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), (v11 - v9) * 3.051851e-5f, v9);
    }
    local_30 = as_u32(v13);
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
        *(uint64_u *)local_38 = sub_144f200a0(a1->f0x68_32);
        sub_141fd23c0(a2, local_38, &local_2c, &local_28, &local_30);
    }
    if (a1->f0x1018_64 == 0) {
        sub_145302b30(local_38, 1);
        v14 = (struct s_142cc06d0_35 *)sub_1413fc510();
        if (v14 != NULL) {
            sub_1413fc020(a1, v14, a4, (__clobbered_r9 & 0xffffffffffffff00) | 1, a5);
            v14->f0x38_8 = (uint8_t)(a1->f0x12d8_32 >> 14) & 1;
            sub_14546b690((void *)v14 + 8, v2);
            sub_142cc08c0(v14, a1->f0x12a4_32);
            v14->f0x20_32 = a1->f0x12a8_32;
            v14->f0x24_32 = a1->f0x12b0_32;
            v14->f0x3b_8 = (uint8_t)sub_140377170(a1->f0x12d8_64);
        }
        sub_140133500(*(uint8_t *)local_38, *(uint8_t *)&local_38[1]);
    }
    return;
}

void sub_142cc08c0(struct s_142cc08c0_0 *a1, uint32_t a2)
{
    if (a1->f0x1c_32 == 0) {
        a1->f0x18_32 = a2;
    }
    a1->f0x1c_32 = a2;
    return;
}

int8_t sub_142cc08d0(struct s_142cc08d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_142cc08d0_33 *v2, *v3, *v6, *v7;
    int32_t v4;
    uint64_t v5;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 1;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142cc08d0_33 *)sub_144f013e0(v1);
    if (v2 != NULL && (v2->f0x5a1_8 & 1) != 0) {
        return 1;
    }
    v3 = (struct s_142cc08d0_33 *)sub_144da10f0(v1);
    if (__builtin_expect(!!(v3 == NULL || (int8_t)v3->f0x3c1_8 > -1), 0)) {
        return 1;
    }
    v4 = v3->f0x3b8_32;
    if (v4 < 1) {
        return 1;
    }
    v5 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v3 + (v5 << 2) + 850) << 16 == 0xcf0000) break;
        v5 = v5 + 1;
        if ((uint64_t)v4 == v5) {
            return 1;
        }
    }
    v6 = (struct s_142cc08d0_33 *)sub_145203960(v3->f0x650_64, v3->f0x660_64, 207, 0);
    if (v6 == NULL) {
        return 1;
    }
    if (((a2 == 2) & (uint8_t)sub_143458100(v6) & (a3 == 0xbc91d1cb)) != 0 || (a2 == 9 && (v6->f0x7bf_8 & 8) != 0)) {
        return 1;
    }
    v7 = (struct s_142cc08d0_33 *)sub_144f1ffd0(v6->f0x2cc_32, v6->f0x480_8);
    if ((uint32_t)(uint64_t)v7 == 20) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eb1320(a1->f0x9c_32) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145d07970(a2) != 0), 0)) {
            return 1;
        }
    }
    if ((*(uint8_t *)(sub_144f1ffe0(a1, (uint32_t)(uint64_t)v7) + 251) & 2) != 0) {
        return sub_142cc0a40(a2);
    }
    return 1;
}

int8_t sub_142cc0a30(uint32_t a1)
{
    return a1 == 0x74aecfec;
}

int8_t sub_142cc0a40(uint32_t a1)
{
    struct s_142cc0a40_32 *v1;
    struct s_142cc0a40_33 *v2;

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_14abb6910;
        v2 = (struct s_142cc0a40_33 *)sub_140132650(v1->f0x8_32, v1->f0x10_64, a1);
        if (v2 != NULL) {
            return (v2->f0x1_8 & 8) >> 3;
        }
    }
    return 0;
}
