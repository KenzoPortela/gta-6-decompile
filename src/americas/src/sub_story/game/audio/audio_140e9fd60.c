#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/scene/scene_144117a40.h"
#include "americas/src/sub_story/game/scene/scene_1441183d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_140e9fd60(void *a1, struct s_140e9fd60_1 *a2, struct s_140e9fd60_2 *a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1, v8;
    uint32_t v2, v6, v7;
    uint64_t v3, v4;
    uint128_t v5;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;

    *(uint128_t *)a1 = 0;
    sub_144fa0c80(a2, a1, a3, a4);
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 4 && v1 != 2) {
            return v1;
        }
        v2 = a6;
        *(uint128_t *)local_48 = 0;
        v3 = (__clobbered_r9 & 0xffffffffffffff00) | a5;
        v4 = sub_140e9fea0(a2, a3, local_48, v3, v2);
        if ((uint8_t)v4 == 0) {
            return v4;
        }
        v5 = *(uint128_t *)local_48;
    } else {
        v6 = a2->f0x9c_32;
        v4 = sub_144fa0d70(v6);
        if (__builtin_expect(!!(v4 == 0), 1)) {
            return v4;
        }
        v4 = sub_144e72530(v6);
        if ((uint8_t)v4 == 0) {
            return v4;
        }
        if ((uint8_t)a4 != 0) {
            if ((uint8_t)sub_140c63b60(a3, a2, 0, 0) != 0) goto L_140e9fe3b;
        }
        v4 = sub_1401e76d0(a3->f0x9c_32, a2);
        if ((uint32_t)v4 != 4 && (uint32_t)v4 != 1) {
            return v4;
        }
    L_140e9fe3b:
        *(uint32_u *)&local_48[8] = 0;
        *(uint64_u *)local_48 = 0;
        local_4c = 0;
        sub_1441181d0(&local_38, a3, a2, &local_4c, local_48, 0);
        v7 = movemask32x4(v_fcmp_oeq32x4(0, local_38));
        v8 = ~(uint8_t)v7;
        v4 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        if ((v8 & 7) == 0) {
            return v4;
        }
        v5 = local_38;
    }
    *(uint128_t *)a1 = v5;
    return v4;
}

int32_t sub_140e9fea0(struct s_140e9fea0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v3, v28;
    uint8_t v2, v15, v26;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v22, v23, v24, v27,
        v29, v30, v31, v32, v33, v34, v35, v40;
    float v20, v21, v25, v36;
    struct s_140e9fea0_32 *v37;
    uint32_t v38;
    void *v39;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    *(uint128_t *)a3 = 0;
    if (a2 == 0) {
        return 0;
    }
    v1 = a2 + 156;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)v1) == 0) {
        return 0;
    }
    v2 = a1->f0x30_8;
    if (__builtin_expect(!!(v2 != 4), 1)) {
        if (v2 != 2) {
            return 0;
        }
    } else if ((uint8_t)sub_140ea02b0(a1, a2, a3) != 0) {
        return (a2 & 0xffffffffffffff00) | 1;
    }
    v3 = sub_1453aaf60(1);
    v4 = *(uint128_t *)(v3 + 48);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    local_148 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_148, &local_168);
    if ((uint8_t)a4 == 0) {
        v7 = v_fsub32x4(local_168, v6);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v6 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(v3 + 16), v6);
    }
    VCALL(a1, 70)(a1, local_a8);
    v13 = *(uint128_t *)local_a8;
    v14 = *(uint128_t *)&local_a8[16];
    v15 = a1->f0x30_8;
    if (v15 == 4) {
        v14 = v_shuffle32x4(v14, 0, 0, 5, 2, 3);
        v13 = v_shuffle32x4(v13, 0, 0, 5, 2, 3);
    }
    v16 = v_fsub32x4(v14, v13);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32(rsqrtss((uint32_t)v19));
    v21 = f32_fma(f32_fma(v20 * v20 * as_f32((uint32_t)v19), -0.5f, 0.5f), v20, v20);
    v22 = insert128(v19, as_u32(v21), 0, 32);
    v23 = insert128(v19, as_u32(v21 * as_f32((uint32_t)v19)), 0, 32);
    v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & v23;
    if (0.5f > as_f32((uint32_t)v24)) {
        return 0;
    }
    local_188 = 0;
    local_178 = 0;
    if (__builtin_expect(!!(v15 != 2), 0)) {
        v25 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
        local_108 = v16;
        local_118 = v14;
        local_128 = v13;
        local_138 = v6;
        v26 = !f32_lessgreater(as_f32((uint32_t)v16), v25) & !f32_unordered(as_f32((uint32_t)v16), v25);
        sub_140ea05a0(a1, &local_138, &local_128, &local_118, &local_108, v26, &local_188, &local_178);
        v27 = local_178;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, 0)) & 7) != 0) {
            if (v26 == 0) {
                v28 = (uint64_t)&local_178;
                a2 = (uint64_t)&local_188;
                *(uint128_t *)a3 = *(uint128_t *)v28;
                return (a2 & 0xffffffffffffff00) | 1;
            }
            v29 = local_188;
        } else {
            v29 = local_188;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) == 0) {
                return 0;
            }
            if (v26 == 0) {
                v28 = (uint64_t)&local_188;
                a2 = v28;
                *(uint128_t *)a3 = *(uint128_t *)v28;
                return (a2 & 0xffffffffffffff00) | 1;
            }
        }
        v30 = v_fsub32x4(v6, v27);
        v31 = v_fsub32x4(v6, v29);
        v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) ? (uint64_t)&local_178 : (uint64_t)&local_188;
        a2 = v28;
        *(uint128_t *)a3 = *(uint128_t *)v28;
        return (a2 & 0xffffffffffffff00) | 1;
    }
    v36 = as_f32(a5);
    v37 = (struct s_140e9fea0_32 *)sub_144e63d10(*(uint32_u *)v1);
    if (v37 == NULL) {
        v38 = 0;
    } else {
        v39 = (void *)v37->f0x928_64;
        if (__builtin_expect(!!(v39 == NULL), 1)) {
            v38 = 0;
        } else {
            v38 = ((uint32_t (*)(FD_ANYARGS))VCALL(v39, 8))(v39, v24, v23, v22);
        }
    }
    local_158 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_158, &local_c8);
    v40 = local_c8;
    local_d8 = v14;
    local_e8 = v13;
    local_f8 = v6;
    local_b8 = v_shuffle32x4(v40, (uint128_t)as_u32(v36), 0, 1, 2, 4);
    sub_140ea0f70(a1, &local_f8, &local_e8, &local_d8, &local_188, !(v36 > 0.0f) ? 0 : (uint64_t)&local_b8, v38);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_188)) & 7) == 0) {
        return 0;
    }
    v28 = (uint64_t)&local_188;
    a2 = 0;
    *(uint128_t *)a3 = *(uint128_t *)v28;
    return (a2 & 0xffffffffffffff00) | 1;
}

int32_t sub_140ea02b0(struct class_1462e6510 *a1, struct s_140ea02b0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_145026220_0 *v1;
    struct s_140ea02b0_32 *v2;
    uint64_t v3, v4, v5, v6, v19, v20, v21;
    void *v7;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v25, v26, v27, v28, v29, v30, v31, v32;
    uint32_t v9, v22, v23, v24;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    *(uint128_t *)a3 = 0;
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_145026220_0 *)class_1462e6510__vf21(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140ea02b0_32 *)class_1462e6510__vf82(a1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x1c_32 == 0) {
        return 0;
    }
    v3 = (uint32_t)(((uint64_t)v2->f0x6c_16 << 1) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)&local_e8 - v3;
    v5 = v4 - 32;
    if ((uint8_t)sub_140ea0a30(a1, v4, local_70, 0) == 0) {
        return 0;
    }
    v6 = sub_1453aaf60(1);
    v7 = (void *)a1 + 112;
    local_d8 = *(uint128_t *)v7;
    sub_144dc3790(&local_d8, &local_e8);
    v8 = *(uint128_t *)(v6 + 48);
    v9 = *(uint32_u *)local_70;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v8);
    v12 = v_fsub32x4(local_e8, v11);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = (uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15));
    v18 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(v6 + 16), v11);
    local_b8 = v18;
    local_a8 = 0;
    *(uint32_u *)&local_70[4] = v9;
    *(uint32_u *)v5 = v9;
    v19 = v4 - 8;
    *(ptr_u *)v19 = &local_a8;
    v20 = v4 - 24;
    *(uint64_u *)v20 = v4;
    v21 = v4 - 16;
    *(uint32_u *)v21 = 0;
    sub_140ea1870(&local_78, &local_b8, v1, v2, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    v22 = local_78;
    v23 = ((uint64_t)&local_78 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
    if (v22 == 0) {
        return v23;
    }
    local_c8 = *(uint128_t *)v7;
    sub_144dc3790(&local_c8, &local_88);
    local_98 = 0;
    v24 = *(uint32_u *)&local_70[4];
    *(ptr_u *)v19 = &local_98;
    *(uint32_u *)v21 = v22;
    *(uint64_u *)v20 = v4;
    *(uint32_u *)v5 = v24;
    sub_140ea1870(&local_74, &local_b8, v1, v2, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    if (local_74 != 0) {
        local_88 = local_98;
    }
    v25 = local_a8;
    v26 = v_fsub32x4(local_88, v25);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v18, v25), v26), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = rcpps(v31);
    *(uint128_t *)a3 = v_fmuladd32x4(v26, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v31) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25);
    return v23;
}

void sub_140ea05a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1, v5;
    struct s_140ea05a0_32 *v2;
    void *v3, *v4;
    uint128_t v6, v7, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v49,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75;
    float v8, v9, v10, v15, v46, v47, v48, v50;

    v1 = a6;
    v2 = (struct s_140ea05a0_32 *)a5;
    v3 = (void *)a7;
    v4 = (void *)a8;
    *(uint128_t *)v3 = 0;
    *(uint128_t *)v4 = 0;
    v5 = v1 ^ 1;
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)a4;
    v8 = as_f32(v2->f0x8_32 & 0x7fffffff);
    v9 = as_f32(v2->f0x0_32 & 0x7fffffff);
    if ((!(v8 > v9) & v5) == 0) {
        v10 = as_f32((uint32_t)v7) - as_f32((uint32_t)v6);
        v11 = *(uint128_t *)(a1 + 64);
        v12 = *(uint128_t *)(a1 + 112);
        v13 = *(uint128_t *)(a1 + 80);
        v14 = *(uint128_t *)(a1 + 96);
        v15 = f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) * 0.5f;
        v16 = (uint128_t)as_u32(v15 + as_f32((uint32_t)v6));
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = (uint128_t)as_u32(as_f32((uint32_t)v7) - v15);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_fmuladd32x4(v14, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v11, v17, v12)));
        v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v22 = v_shuffle32x4(v20, v12, 0, 1, 2, 7);
        v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
        v24 = v_fround_rtz32x4(v_fmul32x4(v23, v22));
        v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
        v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v12), 0, 1, 2, 7);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v26);
        v29 = v_fmuladd32x4(v14, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v19, v11, v12)));
        v30 = v_shuffle32x4(v29, v12, 0, 1, 2, 7);
        v31 = v_fround_rtz32x4(v_fmul32x4(v23, v30));
        v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
        v33 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v12), 0, 1, 2, 7);
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33), v28);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_shuffle32x4(v_fmul32x4(v35, v_fsub32x4(*(uint128_t *)a2, v28)), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v41 = rcpps(v40);
        *(uint128_t *)v4 = v_fmuladd32x4(v35, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v40) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28);
        v9 = as_f32(v2->f0x0_32 & 0x7fffffff);
        v8 = as_f32(v2->f0x8_32 & 0x7fffffff);
        v7 = v_shuffle32x4(v7, v19, 4, 1, 2, 3);
        v6 = v_shuffle32x4(v6, v17, 4, 1, 2, 3);
    }
    if (__builtin_expect(!!((!(v9 > v8) & v5) == 0), 0)) {
        v42 = (uint32_t)v6;
        v43 = *(uint128_t *)(a1 + 64);
        v44 = *(uint128_t *)(a1 + 80);
        v45 = (uint32_t)v7;
        v46 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
        v47 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
        v48 = v47 - v46;
        v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v50 = f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48) * 0.5f;
        v51 = *(uint128_t *)(a1 + 96);
        v52 = *(uint128_t *)(a1 + 112);
        v53 = (uint128_t)as_u32(v50 + v46);
        v54 = (uint128_t)as_u32(v47 - v50);
        v55 = v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v52)));
        v56 = v_shuffle32x4(v55, v52, 0, 1, 2, 7);
        v57 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49);
        v58 = v_fround_rtz32x4(v_fmul32x4(v57, v56));
        v59 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
        v60 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v52), 0, 1, 2, 7);
        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v62 = v_fmuladd32x4(v51, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v52)));
        v63 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v61, v61, 1, 3), v60);
        v64 = v_shuffle32x4(v62, v52, 0, 1, 2, 7);
        v65 = v_fround_rtz32x4(v_fmul32x4(v57, v64));
        v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
        v67 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v52), 0, 1, 2, 7);
        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v69 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v68, v68, 1, 3), v67), v63);
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_shuffle32x4(v_fmul32x4(v69, v_fsub32x4(*(uint128_t *)a2, v63)), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v75 = rcpps(v74);
        *(uint128_t *)v3 = v_fmuladd32x4(v69, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v74) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63);
    }
    return;
}

int8_t sub_140ea0a30(struct s_140ea0a30_0 *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_140ea0a30_32 *v1;
    bool v2, v4;
    uint32_t v3, v7, v8, v12, v18, v22, v24, v25, v30, v32, v34, v35;
    struct s_140ea0a30_33 *v5, *v15;
    uint16_t v6, v13, v17, v26, v33;
    uint64_t v9, v14, v19, v20, v23, v27, v28, v31, v36;
    void *v10, *v16, *v21, *v29;
    uint8_t v11;
    uint8_t local_b8[36];
    uint32_t local_94;
    uint8_t local_90[8];
    uint16_t local_88;

    *(uint32_u *)a3 = 0;
    *(uint64_u *)local_90 = 18;
    v1 = (struct s_140ea0a30_32 *)sub_1412b3d10(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        if ((uint8_t)sub_1441183d0(v1, local_90) != 0) {
            v3 = *(uint32_u *)&local_90[4];
            v4 = v3 == 0;
            if (v4) {
                v5 = (struct s_140ea0a30_33 *)(uint64_t)v3;
                return !v4;
            }
            if (a4 != 0) {
                v6 = local_88;
                *(uint16_u *)a2 = v6;
                *(uint32_u *)a3 = 1;
                return 1;
            }
            v7 = 0;
            do {
                v8 = v7 + 1;
                *(uint16_u *)(a2 + ((uint64_t)v7 << 1)) = *(uint16_u *)(local_b8 + ((uint64_t)(v7 & 0xffff) << 2) + 48);
                v7 = v8;
            } while (v3 > (v7 & 0xffff));
            *(uint32_u *)a3 = v8;
            v5 = (struct s_140ea0a30_33 *)(uint64_t)v3;
            return !v4;
        }
    }
    v5 = (struct s_140ea0a30_33 *)VCALL(a1, 81)(a1);
    if ((uint8_t)(uint64_t)v5 == 0) {
        v4 = *(uint32_u *)a3 == 0;
        return !v4;
    }
    v5 = (struct s_140ea0a30_33 *)VCALL(a1, 82)(a1);
    if (v5 == NULL || v5->f0x1c_32 == 0) {
        v4 = *(uint32_u *)a3 == 0;
        return !v4;
    }
    if (v2) {
        if (a4 != 0) {
            v9 = sub_140047dc0(v5, 0xef8f83c6, &local_94);
            v10 = (void *)v5->f0x28_64;
            v11 = v10 != NULL;
            if ((v11 & (uint8_t)v9) != 1) {
                if (((uint8_t)sub_140047dc0(v5, 0xb17ca6d9, &local_94) & v11) == 0) {
                    if (((uint8_t)sub_140047dc0(v5, 0x1d36c860, &local_94) & v11) == 0) {
                        if (((uint8_t)sub_140047dc0(v5, 0x97463c81, &local_94) & v11) == 0) {
                            if (((uint8_t)sub_140047dc0(v5, 0xa99f6133, &local_94) & v11) == 0) {
                                if (((uint8_t)sub_140047dc0(v5, 0x73da75aa, &local_94) & v11) == 0) {
                                    if (((uint8_t)sub_140047dc0(v5, 0x68205e36, &local_94) & v11) == 0) {
                                        if (((uint8_t)sub_140047dc0(v5, 0xbeb98b6b, &local_94) & v11) == 0) {
                                            if (((uint8_t)sub_140047dc0(v5, 0xf07b6eee, &local_94) & v11) == 0) {
                                                if (((uint8_t)sub_140047dc0(v5, 0x9925c040, &local_94) & v11) == 0) {
                                                    if (((uint8_t)sub_140047dc0(v5, 0x41ae0b17, &local_94) & v11) == 0) {
                                                        if (((uint8_t)sub_140047dc0(v5, 0xb3036dc0, &local_94) & v11) == 0) {
                                                            if (((uint8_t)sub_140047dc0(v5, 0x9d51425c, &local_94) & v11) == 0) {
                                                                if (((uint8_t)sub_140047dc0(v5, 0xa89558e8, &local_94) & v11) == 0) {
                                                                    if (((uint8_t)sub_140047dc0(v5, 0x9ac7bd4d, &local_94) & v11) == 0) {
                                                                        if (((uint8_t)sub_140047dc0(v5, 0x8bea1f92, &local_94) & v11) == 0) {
                                                                            if (((uint8_t)sub_140047dc0(v5, 0xf654f466, &local_94) & v11) == 0) {
                                                                                v5 = (struct s_140ea0a30_33 *)sub_140047dc0(v5, 0xe190cade, &local_94);
                                                                                if (((uint8_t)(uint64_t)v5 & v11) == 0) {
                                                                                    v4 = *(uint32_u *)a3 == 0;
                                                                                    return !v4;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v12 = *(uint32_u *)a3;
            v13 = *(uint16_u *)(v10 + (int64_t)(int32_t)local_94 * 80 + 72);
            *(uint32_u *)a3 = v12 + 1;
            *(uint16_u *)(a2 + ((uint64_t)v12 << 1)) = v13;
            return 1;
        }
        v14 = 0;
        do {
            v15 = (struct s_140ea0a30_33 *)sub_140047dc0(v5, *(uint32_u *)(g_1465a8bf0 + v14), &local_94);
            v16 = (void *)v5->f0x28_64;
            if (((v16 != NULL) & (uint8_t)(uint64_t)v15) == 1) {
                v17 = *(uint16_u *)(v16 + (int64_t)(int32_t)local_94 * 80 + 72);
                v18 = *(uint32_u *)a3;
                *(uint32_u *)a3 = v18 + 1;
                *(uint16_u *)(a2 + ((uint64_t)v18 << 1)) = v17;
                v15 = (struct s_140ea0a30_33 *)(uint64_t)v17;
            }
            v14 = v14 + 4;
        } while (v14 != 72);
    } else {
        v19 = *(uint32_u *)&local_90[4];
        if (a4 == 0) {
            v20 = 0;
            do {
                v15 = (struct s_140ea0a30_33 *)sub_140047dc0(v5, *(uint32_u *)(g_1465a8bf0 + v20), &local_94);
                v21 = (void *)v5->f0x28_64;
                if (((v21 != NULL) & (uint8_t)(uint64_t)v15) == 1) {
                    v22 = v19 + 1;
                    v23 = (uint64_t)v21 + (int64_t)(int32_t)local_94 * 80 + 72;
                    v24 = *(uint16_u *)v23;
                    *(uint32_u *)&local_90[4] = v22;
                    *(uint32_u *)(local_b8 + ((uint64_t)(uint32_t)v19 << 2) + 48) = v24;
                    v26 = *(uint16_u *)v23;
                    v25 = *(uint32_u *)a3;
                    *(uint32_u *)a3 = v25 + 1;
                    *(uint16_u *)(a2 + ((uint64_t)v25 << 1)) = v26;
                    v19 = v22;
                    v15 = (struct s_140ea0a30_33 *)(uint64_t)v26;
                }
                v20 = v20 + 4;
            } while (v20 != 72);
        } else {
            v27 = 0;
            do {
                v28 = sub_140047dc0(v5, *(uint32_u *)(g_1465a8bf0 + v27), &local_94);
                v29 = (void *)v5->f0x28_64;
                if (((v29 != NULL) & (uint8_t)v28) != 1) {
                    v15 = (struct s_140ea0a30_33 *)(uint64_t)(uint32_t)v19;
                } else {
                    v30 = v19 + 1;
                    v31 = (uint64_t)v29 + (int64_t)(int32_t)local_94 * 80 + 72;
                    v32 = *(uint16_u *)v31;
                    *(uint32_u *)&local_90[4] = v30;
                    *(uint32_u *)(local_b8 + ((uint64_t)(uint32_t)v19 << 2) + 48) = v32;
                    if (*(uint32_u *)a3 != 0) {
                        v15 = (struct s_140ea0a30_33 *)(uint64_t)v30;
                    } else {
                        v33 = *(uint16_u *)v31;
                        *(uint32_u *)a3 = 1;
                        *(uint16_u *)a2 = v33;
                        v15 = (struct s_140ea0a30_33 *)(uint64_t)v30;
                    }
                }
                v27 = v27 + 4;
                v19 = (uint32_t)(uint64_t)v15;
            } while (v27 != 72);
        }
    }
    if (v2) {
        v5 = v15;
        v4 = *(uint32_u *)a3 == 0;
        return !v4;
    }
    if ((void *)&v1->f0x88_32 == local_90) {
        v34 = *(uint32_u *)&g_14abbef44;
        v1->f0xd8_32 = v34;
        v5 = (struct s_140ea0a30_33 *)(uint64_t)v34;
        v4 = *(uint32_u *)a3 == 0;
        return !v4;
    }
    v1->f0x8c_32 = 0;
    v35 = *(uint32_u *)&local_90[4];
    if (v35 != 0) {
        v36 = (uint64_t)v35 << 2;
        if (v1->f0x88_32 < v35) {
            v1->f0x88_32 = v35;
        }
        memcpy((void *)v1 + 144, &local_88, v36);
        v1->f0x8c_32 = v35;
    }
    v34 = *(uint32_u *)&g_14abbef44;
    v1->f0xd8_32 = v34;
    v5 = (struct s_140ea0a30_33 *)(uint64_t)v34;
    v4 = *(uint32_u *)a3 == 0;
    return !v4;
}

void sub_140ea0f70(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    struct s_140ea0f70_32 *v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v44, v47, v48, v49, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v93, v95, v96, v97, v98, v99, v101, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v124, v125, v126,
        v127, v128, v129, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156;
    bool v5, v102, v130;
    float v6, v43, v46, v50, v51, v92, v94, v100;
    uint8_t v45;
    uint64_t v56, v131;
    uint32_t v122, v123;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a5;
    *(uint128_t *)v1 = 0;
    if (*(uint8_t *)(a1 + 48) != 2) {
        return;
    }
    v2 = (struct s_140ea0f70_32 *)a6;
    v3 = v_fmul32x4(u128(0x3f4ccccd3f333333, 0x3f7333333f4ccccd), *(uint128_u *)a3);
    v4 = v_fmul32x4(u128(0x3f4ccccd3f333333, 0x3f7333333f4ccccd), *(uint128_u *)a4);
    v5 = v2 == NULL;
    if (__builtin_expect(!!(!v5), 0)) {
        v6 = f32_max_x86(v2->f0xc_f32 + -0.05f, 0.0f);
        sub_144f2b0e0(&local_108);
        sub_1451fccf0(local_128);
        v7 = local_108;
        v8 = *(uint128_t *)(a1 + 112);
        v9 = *(uint128_t *)(a1 + 64);
        v10 = *(uint128_t *)(a1 + 80);
        v11 = *(uint128_t *)(a1 + 96);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v8);
        v14 = v_fsub32x4(v7, v13);
        v15 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), *(uint128_u *)local_128, v7), v13);
        v16 = v_shuffle32x4(v_fmul32x4(v14, v9), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
        v18 = v_shuffle32x4(v_fmul32x4(v14, v11), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v15, v9), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v15, v10), 0, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v_fmul32x4(v15, v11), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
        v27 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7)), v26);
        v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = v_fcmp_olt32x4(v28, v27);
        v30 = v_fsub32x4(v_select32x4(v29, v3, v4), v26);
        v31 = v_fsub32x4(v_select32x4(v29, v4, v3), v26);
        v32 = rcpps(v27);
        v33 = v_fcmp_oeq32x4(v27, v28);
        v34 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32);
        v35 = v_select32x4(v33, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v34, v30));
        v36 = v_select32x4(v33, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v30, v31)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v34, v31));
        v37 = (uint32_t)v35;
        v38 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 1, 1, 5, 5)), v_shuffle32x4(v35, v35, 2, 2, 6, 6));
        v39 = (uint32_t)v36;
        v40 = v_fcmp_ole32x4(v38, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v41 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 1, 1, 5, 5)), v_shuffle32x4(v36, v36, 2, 2, 6, 6));
        v42 = v_fcmp_olt32x4(v38, v41);
        v43 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v41) & v40 & v42, v_fmax_x86_32x4(v38, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
        if (v43 > 0.0f) {
            VCALL(a1, 71)(a1, local_128, v42, v40);
            v44 = *(uint128_t *)v2;
            v45 = ~(uint8_t)movemask32x4(v_fcmp_ole32x4(v44, *(uint128_u *)&local_128[16]) & v_fcmp_ole32x4(*(uint128_t *)local_128, v44));
            sub_144f2b0e0(&local_f8);
            v46 = v43 * v6;
            if ((v45 & 7) == 0) {
                v47 = v_fsub32x4(v44, local_f8);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                v51 = as_f32(rsqrtss(as_u32(v50)));
                v46 = f32_max_x86(f32_fma(as_f32(a7), 2.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v50) & as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50))), v46);
            }
            sub_144f2b0e0(local_128);
            sub_1451fccf0(&local_e8);
            v52 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0), local_e8, *(uint128_u *)local_128);
            v53 = v_fsub32x4(v52, *(uint128_u *)v2);
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            if (v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))) {
                *(uint128_t *)v1 = v52;
                return;
            }
        }
    }
    v56 = sub_1453aaf60(1);
    v57 = *(uint128_t *)(v56 + 48);
    v58 = *(uint128_t *)(a1 + 112);
    v59 = *(uint128_t *)(a1 + 64);
    v60 = *(uint128_t *)(a1 + 80);
    v61 = *(uint128_t *)(a1 + 96);
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v63 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v62, v62, 1, 3), v57);
    v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v65 = v_fmuladd32x4(v63, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v_fmuladd32x4(u128(0x3f3333333f333333, 0x3f3333333f333333), *(uint128_u *)a2, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v64, v64, 1, 3), v_fneg32x4(v58))));
    v66 = v_shuffle32x4(v_fmul32x4(v65, v59), 0, 0, 1, 2, 7);
    v67 = v_shuffle32x4(v_fmul32x4(v65, v60), 0, 0, 1, 2, 7);
    v68 = v_shuffle32x4(v_fmul32x4(v65, v61), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v67, 0, 2, 4, 6), v_shuffle32x4(v68, v67, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v66, v67, 0, 2, 4, 6), v_shuffle32x4(v66, v67, 1, 3, 5, 7));
    v71 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v72 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v70, v69, 0, 2, 4, 6), v_shuffle32x4(v70, v69, 1, 3, 5, 7)), v3), v4);
    v73 = (uint32_t)v72;
    v74 = v_shuffle32x4(v72, v72, 2, 2, 6, 6);
    v75 = v_fmuladd32x4(v59, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v58);
    v76 = v_fmuladd32x4(v74, v61, v_fmuladd32x4(v60, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v75));
    v77 = v_fmuladd32x4(v74, v61, v_fmuladd32x4(v60, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v75));
    v78 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v71, v71);
    v79 = v_shuffle32x4(v76, v58, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v77, v58, 0, 1, 2, 7);
    v81 = v_fround_rtz32x4(v_fmul32x4(v78, v79));
    v82 = v_fround_rtz32x4(v_fmul32x4(v78, v80));
    v83 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
    v84 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
    v85 = v_shuffle32x4(v_shuffle32x4(v76, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v79), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v58), 0, 1, 2, 7);
    v86 = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v58), 0, 1, 2, 7);
    v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v89 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v87, v87, 1, 3), v85);
    v90 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v88, v88, 1, 3), v86);
    *(uint128_t *)local_128 = v89;
    if (__builtin_expect(!!(!v5), 1)) {
        v91 = *(uint128_t *)v2;
        v92 = f32_max_x86(v2->f0xc_f32 + -0.05f, 0.0f);
        v93 = v_fsub32x4(v91, v89);
        v94 = v92 * v92;
        v95 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = v_fsub32x4(v91, v90);
        v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)));
        v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v102 = !(v94 > v100);
        if (__builtin_expect(!!(v102 || !(v94 > as_f32((uint32_t)v101))), 1)) {
            v103 = v_fsub32x4(v90, v89);
            v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(0, v106) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v107 = v_fsub32x4(v89, v91);
                v108 = v_shuffle32x4((uint128_t)as_u32(v94), (uint128_t)as_u32(v94), 0, 0, 0, 0);
                v109 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_shuffle32x4(v_fmul32x4(v107, v103), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = v_fmuladd32x4(v114, v114, v_fmul32x4(v_fsub32x4(v108, v111), v106));
                if ((v_fcmp_uge32x4(v115, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    if ((v_fcmp_uge32x4(v108, v111) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v116 = rcpps(v106);
                        v117 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v116, v106, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116);
                        v118 = rsqrtps(v115);
                        v119 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v118, v118), v115), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v115);
                        v120 = v_fmul32x4(v_fadd32x4(v114, v119), v117 ^ u128(0x8000000080000000, 0x8000000080000000));
                        if ((v_fcmp_uge32x4(v120, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v120)) == 0) goto L_b17;
                        v121 = v_fmul32x4(v117, v_fsub32x4(v119, v114));
                        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v121) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                            v123 = v121;
                            v122 = v120;
                        } else {
                            v122 = v120;
                            v123 = 0x3f800000;
                        }
                    } else {
                        if ((v_fcmp_uge32x4(v106, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v124 = v_fadd32x4(v107, v103), v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7), v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)), (uint8_t)movemask32x4(v_fcmp_uge32x4(v108, v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)))) != 0)) goto L_b17;
                        v127 = rsqrtps(v115);
                        v128 = rcpps(v106);
                        v122 = v_fmul32x4(v_fsub32x4(v114, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v127, v127), v115), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v115)), v_fmuladd32x4(v_fmuladd32x4(v128, v106, u128(0xbf800000bf800000, 0xbf800000bf800000)), v128, v_fneg32x4(v128)));
                        v123 = 0x3f800000;
                    }
                    v129 = v_fmuladd32x4(v103, v_shuffle32x4((uint128_t)v122, (uint128_t)v122, 0, 0, 0, 0), v89);
                    local_108 = v129;
                    v130 = v94 > v100;
                    if (__builtin_expect(!!(!v130), 0)) {
                        v129 = v90;
                    }
                    v131 = v102 ? (uint64_t)&local_108 : (uint64_t)local_128;
                    if (!v130 && !(v94 > as_f32((uint32_t)v101))) {
                        v131 = (uint64_t)&local_108;
                        v129 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v123, (uint128_t)v123, 0, 0, 0, 0), v103, v89);
                    }
                    *(uint128_t *)local_128 = *(uint128_t *)v131;
                    v90 = v129;
                    v89 = *(uint128_t *)local_128;
                }
            }
        }
    }
L_b17:
    v132 = v_fsub32x4(v90, v89);
    v133 = v_fsub32x4(v63, v89);
    v134 = v_fmul32x4(u128(0x447a0000447a0000, 0x447a0000447a0000), *(uint128_u *)(v56 + 16));
    v135 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = v_shuffle32x4(v_fmul32x4(v132, v134), 0, 0, 1, 2, 7);
    v138 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
    v139 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
    v140 = rcpps(v138);
    v141 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
    v142 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
    v143 = v_shuffle32x4(v_fmul32x4(v132, v133), 0, 0, 1, 2, 7);
    v144 = v_shuffle32x4(v_fmul32x4(v133, v134), 0, 0, 1, 2, 7);
    v145 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v146 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v147 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
    v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
    v149 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
    v150 = v_fmuladd32x4(v_fneg32x4(v141), v141, v_fmul32x4(v148, v138));
    v151 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v138, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140);
    v152 = rcpps(v150);
    v153 = v_fadd32x4(v149, v141);
    v154 = v_fmul32x4(v151, v_fmin_x86_32x4(v149, v153));
    v155 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v152, v150, u128(0xbf800000bf800000, 0xbf800000bf800000)), v152, v_fneg32x4(v152)), v_fmuladd32x4(v141, v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v148, v149))));
    v156 = v_select32x4(v_fcmp_olt32x4(v154, v155), v_fmin_x86_32x4(v155, v_fmul32x4(v151, v_fmax_x86_32x4(v149, v153))), v154);
    v52 = v_fmuladd32x4(v132, v_fcmp_olt32x4(0, v156) & v_fmin_x86_32x4(v156, u128(0x3f8000003f800000, 0x3f8000003f800000)), v89);
    *(uint128_t *)v1 = v52;
    return;
}

void sub_140ea1870(uint64_t a1, void *a2, struct s_145026220_0 *a3, struct s_1405f0b70_0 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    int32_t v1;
    uint64_t v2, v11;
    float v3, v9, v12, v19;
    uint16_t v4, v13;
    uint128_t v5, v6, v7, v8, v15, v16, v17, v18;
    void *v10, *v20;
    uint32_t v14;
    uint32_t local_b8;
    uint8_t local_b4[12];
    uint8_t local_a8[64];

    v1 = a5;
    *(uint64_u *)&local_b4[4] = a1;
    if (v1 < 1) {
        local_b8 = 0;
    } else {
        if (a7 == 0) {
            local_b8 = 0;
            v2 = 0;
            v3 = 3.4028235e38f;
            for (;;) {
                v4 = *(uint16_u *)(a6 + (v2 << 1));
                *(uint32_u *)local_b4 = 0;
                sub_1405f0b70(a4, v4, local_b4);
                *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                sub_145026220(a3, v4, local_a8);
                v5 = *(uint128_t *)&local_a8[48];
                v6 = v_fsub32x4(*(uint128_t *)a2, v5);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v3 * v3 >= v9), 0)) {
                    v10 = (void *)a8;
                    *(uint128_t *)v10 = v5;
                    local_b8 = *(uint32_u *)local_b4;
                    v3 = v9;
                }
                v2 = v2 + 1;
                if ((uint32_t)v1 == v2) {
                    *(uint32_u *)*(uint64_u *)&local_b4[4] = local_b8;
                    return;
                }
            }
        }
        local_b8 = 0;
        v11 = 0;
        v12 = 3.4028235e38f;
        do {
            v13 = *(uint16_u *)(a6 + (v11 << 1));
            *(uint32_u *)local_b4 = 0;
            sub_1405f0b70(a4, v13, local_b4);
            v14 = *(uint32_u *)local_b4;
            if (v14 == a7) goto continue_b6;
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            sub_145026220(a3, v13, local_a8);
            v15 = *(uint128_t *)&local_a8[48];
            v16 = v_fsub32x4(*(uint128_t *)a2, v15);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v12 * v12 >= v19), 0)) {
                v20 = (void *)a8;
                local_b8 = v14;
                *(uint128_t *)v20 = v15;
                v12 = v19;
            }
        continue_b6:
            v11 = v11 + 1;
        } while ((uint32_t)v1 != v11);
    }
    *(uint32_u *)*(uint64_u *)&local_b4[4] = local_b8;
    return;
}
