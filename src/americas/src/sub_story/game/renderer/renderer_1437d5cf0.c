#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d5cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e2930.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d4f00.h"
#include "americas/src/sub_story/game/renderer/renderer_143956620.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/system/system_144e34fb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450023a0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"
#include "americas/src/sub_story/game/system/system_1452e79e0.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/peds/peds_145314670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1437d5cf0(struct s_1437d5cf0_0 *a1)
{
    uint64_t v1;
    struct s_1437d5cf0_32 *v2;
    void *v3;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 == NULL || v2->f0x10_32 == 0) {
        return 0;
    }
    sub_1437d5d50(a1);
    v3 = (void *)(v1 + 238);
    if ((*(uint8_t *)v3 & 0x40) != 0) {
        sub_1437d5d80(a1);
    }
    if (a1->f0x128_8 != 0) {
        return 1;
    }
    return (*(uint8_t *)v3 & 0x40) >> 6;
}

void sub_1437d5d50(struct s_1437d5d50_0 *a1)
{
    if (a1->f0x128_8 == 1) {
        sub_1437d6130(a1, 1);
        a1->f0x128_8 = 0;
    }
    return;
}

void sub_1437d5d80(struct s_1437d5d80_0 *a1)
{
    uint128_t xmm3;
    uint64_t v1, v24;
    void *v2;
    float v3, v10, v11, v12, v17, v18, v19, v21, v26, v27, v29, v34, v35, v36, v37, v38, v41;
    bool v4;
    uint32_t v5, v9;
    struct s_1437d5d80_33 *v6;
    struct s_1403dd960_0 *v7;
    struct s_1437d5d80_34 *v8;
    uint128_t v13, v14, v15, v16, v20, v22, v23, v25, v28, v30, v31, v32, v33, v39, v40;
    struct s_1437d5d80_32 *v42;

    v1 = a1->f0x8_64;
    if (a1->f0x111_8 == 0) {
        sub_1437d60c0(a1);
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (a1->f0x11d_8 != 1) {
        v3 = a1->f0x10c_f32;
        v4 = f32_unordered(v3, 1.0f);
        if (!f32_lessgreater(v3, 1.0f) && !v4) {
            VCALL(v2, 102)(v2, 1); return;
        }
        if (*(uint8_t *)(v2 + 48) == 2) {
            v5 = *(uint32_u *)(v2 + 156);
            v6 = (struct s_1437d5d80_33 *)sub_145048680(v5);
            if (v6 != NULL) {
                if (sub_144eb3750(v5) == 0 && (v6->f0x10_8 & 2) == 0) {
                    VCALL(v2, 102)(v2, 1); return;
                }
            }
        }
        if (a1->f0x11c_8 == 1) {
            v7 = (struct s_1403dd960_0 *)sub_1403ddb40(*(uint32_u *)(v2 + 156));
            if (v7 != NULL) {
                sub_1403dd960(v7, 4, 1);
            }
        }
        v8 = *(ptr_u *)(v2 + 56);
        if (v8 == NULL || v8->f0x156_8 != 1) {
            return;
        }
        v9 = a1->f0x114_32;
        if (v9 == 0) {
            v10 = a1->f0x108_f32 + *(float_u *)&g_14abbef4c;
            v11 = a1->f0x118_f32 + 1e-6f;
            a1->f0x108_f32 = v10;
            v12 = v10 / v11;
            v13 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
            ((void (*)(FD_ANYARGS))sub_1437d6100)(~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & v13, v13, 0.0, xmm3,   &v14);
            a1->f0x10c_32 = v14;
            return;
        }
        if (v9 != 1) {
            return;
        }
        v15 = v_fsub32x4(*(uint128_t *)((void *)a1 + 144), *(uint128_u *)((void *)a1 + 80));
        v16 = v_fmul32x4(v15, v15);
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18);
        v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(v19 * v17), 0, 32);
        v21 = (as_f32((uint32_t)v20) + -0.05f) / (a1->f0x118_f32 + 1e-6f);
        v22 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32);
        ((void (*)(FD_ANYARGS))sub_1437d6100)(~insert128(v20, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & v22, v22, 1.1754944e-38f, insert128(0xbf000000, as_u32(v19), 0, 32),   &v23);
        v24 = *(uint64_u *)atan2f;
        v25 = ((fn_t)v24)(a1->f0x24_32, a1->f0x34_32);
        v26 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v24))(a1->f0x64_32, a1->f0x74_32)) - as_f32((uint32_t)v25);
        v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        fmodf(v27 + v26, 6.2831855f);
        v29 = as_f32((uint32_t)v28) - v27;
        v30 = insert128(0x3f22f97d, as_u32(f32_fma(as_f32(as_u32(v29) & 0x7fffffff), 0.6366194f, -3.183097f)), 0, 32);
        v31 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), u128(0xbf976fc2bf976fc2, 0xbf976fc2bf976fc2), v30);
        v32 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v31))), 0, 32);
        ((void (*)(FD_ANYARGS))sub_1437d6100)(~insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32) & v32, v32, v30,   &v33);
        v34 = a1->f0x10c_f32;
        if (!(v34 > 0.0f)) {
            v35 = 0.0f;
            v36 = v34;
        } else {
            v37 = a1->f0x108_f32 + *(float_u *)&g_14abbef4c;
            a1->f0x108_f32 = v37;
            v38 = v37 * 0.2f;
            v39 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v38)), 0, 32);
            ((void (*)(FD_ANYARGS))sub_1437d6100)(~(uint128_t)(uint32_t)-(int32_t)(v38 < 0.0f) & v39, v39, 0.0,   &v40);
            v35 = as_f32((uint32_t)v40);
            v36 = a1->f0x10c_f32;
        }
        v41 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v33)), v35);
        if (!(v41 > v36)) {
            return;
        }
        a1->f0x10c_f32 = v41;
        return;
    }
    v42 = (struct s_1437d5d80_32 *)a1->f0x120_64;
    if (v42 != NULL && (v42->f0xee_8 & 0x40) != 0) {
        return;
    }
    VCALL(v2, 102)(v2, 1); return;
}

void sub_1437d60c0(struct s_1437d60c0_0 *a1)
{
    struct s_1437d60c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1437d60c0_32 *)sub_1452f71a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 >> 4) & 1;
    }
    a1->f0x110_8 = v2;
    a1->f0x111_8 = 1;
    return;
}

void sub_1437d6100(void)
{
    ((fn_t)sub_14061b860(2, 2))(__noarg, 2); return;
}

void sub_1437d6130(struct s_1437d6130_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v6, *v13, *v44, *v53, *v55, *v61, *v67, *v79, *v88, *v93, *v100;
    struct s_1437d6130_33 *v3, *v62, *v81;
    struct s_1437d6130_34 *v4;
    uint64_t v5, v12, v26, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v54, v63, v64, v66, v68,
        v80, v83, v84, v85, v92, v96, v98, v99, v101, v105, v107, v109, v110, v111;
    uint128_t v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v58, v60;
    int32_t v11, v35, v50, v52, v89, v102, v106;
    struct s_144e2b9f0_0 *v34;
    v256_t v45;
    struct s_1437d6130_35 *v46;
    int32_t v47, v49;
    int64_t v48;
    struct s_1437d6130_36 *v51;
    float v56, v57, v59;
    struct s_1437d6130_40 *v65;
    struct s_1437d6130_38 *v69, *v97, *v108;
    struct s_1437d6130_47 *v70;
    uint8_t v71, v103;
    struct s_1437d6130_48 *v72;
    struct s_1437d6130_49 *v73;
    uint16_t v74, v76, v78, v82, v94, v104;
    struct s_1437d6130_50 *v75;
    struct s_1437d6130_58 *v77;
    struct s_1437d6130_41 *v86;
    struct s_1437d6130_42 *v87;
    struct s_1437d6130_43 *v90;
    struct s_1437d6130_44 *v91;
    struct s_1437d6130_53 *v95;
    struct s_1437d6130_57 *v112;
    uint8_t local_148[96];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1437d4f00(v1) == 0) {
        return;
    }
    v2 = v1 + 56;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL && (v3->f0x1a_8 & 0x20) != 0) {
        return;
    }
    v4 = (struct s_1437d6130_34 *)a1->f0x120_64;
    if (v4 == NULL) {
        v5 = a2;
        v6 = (void *)a1 + (v5 << 6);
        v7 = *(uint128_t *)(v6 + 32);
        v8 = *(uint128_t *)(v6 + 80);
        v9 = *(uint128_t *)(v6 + 48);
        v10 = *(uint128_t *)(v6 + 64);
    } else {
        v11 = v4->f0x9c_32;
        if ((uint8_t)sub_1450023a0(v11) == 0) {
            return;
        }
        v5 = a2;
        v12 = v5 << 6;
        v13 = (void *)a1 + v12;
        v14 = *(uint32_u *)(v13 + 84);
        v15 = *(uint32_u *)(v13 + 88);
        v16 = *(uint32_u *)(v13 + 80);
        v17 = *(uint32_u *)(v13 + 32);
        v18 = *(uint32_u *)(v13 + 36);
        v19 = *(uint32_u *)(v13 + 40);
        v20 = *(uint32_u *)(v13 + 48);
        v21 = *(uint32_u *)(v13 + 52);
        v22 = *(uint32_u *)(v13 + 56);
        v23 = *(uint32_u *)(v13 + 64);
        v24 = *(uint32_u *)(v13 + 68);
        v25 = *(uint32_u *)(v13 + 72);
        *(uint128_t *)&local_148[64] = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        *(uint128_t *)&local_148[80] = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v26 = sub_1424e2930(v11) + v12;
        v27 = *(uint128_t *)(v26 + 32);
        v28 = *(uint128_t *)(v26 + 48);
        v29 = *(uint128_t *)(v26 + 64);
        v7 = v_fmuladd32x4(v29, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
        v8 = v_fmuladd32x4(v29, *(uint128_u *)&local_148[80], v_fmuladd32x4(v28, *(uint128_u *)&local_148[64], v_fmuladd32x4(v27, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v26 + 80))));
        v9 = v_fmuladd32x4(v29, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v27)));
        v10 = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v27)));
    }
    *(uint128_t *)local_148 = v7;
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v8));
    v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    *(uint128_t *)&local_148[48] = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
    *(uint128_t *)&local_148[16] = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_148[32] = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
    sub_145221f40(v3, local_148, 1, 0.0, 1);
    if (a1->f0xe0_8 != 1) {
        v33 = (uint64_t)local_148;
    } else {
        v34 = (struct s_144e2b9f0_0 *)sub_144e258f0(v1);
        if (v34 == NULL) {
            v33 = (uint64_t)local_148;
        } else {
            v35 = a1->f0xec_32;
            if (__builtin_expect(!!(v35 == 0), 0)) {
                v33 = (uint64_t)local_148;
                v36 = 0;
                v37 = 0;
            } else {
                v38 = (uint64_t)v35 << 4;
                v39 = v38 + ((uint64_t)v35 << 5);
                __chkstk();
                v33 = (uint64_t)local_148 - v39;
                v41 = v5 * 48 + a1->f0xf0_64;
                v40 = v38 + ((uint64_t)v35 << 7);
                v42 = 0;
                v37 = 0;
                v43 = v33;
                do {
                    v44 = (void *)(v41 + v42);
                    v45 = *(v256_u *)v44;
                    v37 = v37 + 1;
                    v42 = v42 + 144;
                    *(v256_u *)(v43 + 16) = *(v256_u *)(v44 + 16);
                    *(v256_u *)v43 = v45;
                    v43 = v43 + 48;
                } while (v40 != v42);
                v36 = v33;
            }
            *(uint8_t *)(v33 - 16) = 1;
            sub_144e2a370(v34, 1, v36, v37, __unset(stack_28));
        }
    }
    v46 = (struct s_1437d6130_35 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v46 != NULL), 1)) {
        v47 = v46->f0x94_32;
        if (v47 >= 1) {
            v48 = 0;
            v49 = v47;
            do {
                v50 = a1->f0xfc_32;
                if (v50 == 0) goto continue_b24;
                v51 = *(ptr_u *)(v46->f0x98_64 + (v48 << 3));
                v52 = v51->f0x11a4_32;
                v53 = (void *)a1->f0x100_64;
                v54 = (uint64_t)v50 * 44;
                while (*(uint32_u *)v53 != v52) {
                    if (v54 == 44) goto continue_b24;
                    v53 = v53 + 44;
                    v54 = v54 - 44;
                }
                v55 = v53 + v5 * 12;
                v51->f0x84_32 = *(uint32_u *)(v55 + 4);
                v56 = *(float_u *)(v55 + 8);
                v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v58 = fmodf(v57 + v56, 6.2831855f);
                v59 = as_f32((uint32_t)v58) - v57;
                v60 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32));
                v51->f0x1280_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v56 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56 + 3.1415927f), (uint128_t)as_u32(v56), v60), v60);
                sub_14518ec10(v51->f0x1188_64, v51->f0x11a8_16, *(uint32_u *)(v55 + 12));
                v49 = v46->f0x94_32;
            continue_b24:
                v48 = v48 + 1;
            } while (v48 < v49);
        }
    }
    VCALL(v1, 103)(v1, *(uint64_u *)v2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v61 = (void *)*(uint64_t __seg_gs *)0x58;
        v62 = *(ptr_u *)v2;
        v63 = *(uint64_u *)v61 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        v62 = *(ptr_u *)v2;
    }
    if (*(uint16_u *)v63 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v64 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v64 = *(uint16_u *)v64 + 1;
        v65 = (struct s_1437d6130_40 *)v62->f0x38_64;
        if (v65 == NULL) {
            v66 = 0xffffffff;
        } else {
            *(uint64_u *)&local_148[80] = v63;
            v67 = (void *)*(uint64_t __seg_gs *)0x58;
            v68 = v65->f0xa8_64;
            v69 = *(ptr_u *)v67;
            v70 = *(ptr_u *)(v67 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v71 = v70->f0x8_8;
            v66 = 0;
            v72 = (void *)v69 + 4848;
            for (;;) {
                if (v71 == 0) {
                    sub_1455db994();
                    v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v71 = v73->f0x8_8;
                }
                v74 = v69->f0x12ea_16;
                if (v66 >= v74) break;
                if (v71 == 0) {
                    sub_1455db994();
                    v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v71 = v75->f0x8_8;
                }
                if (v72->f0x0_64 == v68) {
                    v63 = *(uint64_u *)&local_148[80];
                    v72->f0x8_16 = v72->f0x8_16 + 1;
                    goto L_b30;
                }
                v66 = v66 + 1;
                v72 = (void *)v72 + 16;
            }
            if (v71 == 0) {
                sub_1455db994();
                v76 = v69->f0x12ea_16;
                v63 = *(uint64_u *)&local_148[80];
                v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v69->f0x12ea_16 = (uint32_t)v76 + 1;
                if (v77->f0x8_8 != 0) {
                    v78 = v76;
                } else {
                    sub_1455db994();
                    v78 = v76;
                }
            } else {
                v63 = *(uint64_u *)&local_148[80];
                v69->f0x12ea_16 = v74 + 1;
                v78 = v74;
            }
            v79 = (void *)v65->f0xa8_64;
            v80 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v78 << 4);
            *(ptr_u *)(v80 + 4848) = v79;
            *(uint16_u *)(v80 + 4856) = 1;
            sub_1400716e0(v79 + 8);
            v66 = v78;
        }
    } else {
        v66 = 0xffffffff;
    }
L_b30:
    v81 = *(ptr_u *)v2;
    v82 = (uint16_t)sub_1452e79e0(v81->f0x38_64);
    if (v82 == 0) {
        v83 = 0;
        v84 = 0;
    } else {
        v85 = (uint32_t)(((uint64_t)v82 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v84 = v33 - v85;
        sub_1450f0720(local_148, v81);
        v86 = *(ptr_u *)&local_148[16];
        if (v86 == NULL) {
            v83 = 0;
        } else {
            *(uint64_u *)&local_148[80] = v63;
            v87 = (struct s_1437d6130_42 *)v86->f0xa0_64;
            for (;;) {
                v88 = (void *)v86->f0x98_64;
                if (v88 != NULL) break;
                v86 = (struct s_1437d6130_41 *)v86->f0x88_64;
                if (__builtin_expect(!!(v86 == NULL), 0)) {
                    v88 = NULL;
                    break;
                }
            }
            if (v87 == v88) {
                v83 = 0;
            } else {
                v89 = 0;
                do {
                    v90 = (struct s_1437d6130_43 *)v87->f0x80_64;
                    if ((v90->f0x154_8 & 1) == 0) goto continue_b43;
                    v91 = (struct s_1437d6130_44 *)v90->f0x48_64;
                    if (v91 == NULL || !(((uint32_t)28 >> (v91->f0x30_32 & 0x1f)) & 1)) goto continue_b43;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v91, 80))(v91, v90)   != 0) {
                        *(ptr_u *)(v84 + ((uint64_t)v89 << 3)) = v91;
                        v89 = v89 + 1;
                    }
                continue_b43:
                    v87 = (struct s_1437d6130_42 *)v87->f0xa0_64;
                } while (v87 != v88);
                v83 = v89;
            }
            v63 = *(uint64_u *)&local_148[80];
        }
        sub_140735f40(local_148);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v63 == 0), 1)) {
        if ((int32_t)v66 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v92 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v66 << 4);
            v93 = (void *)(v92 + 4856);
            v94 = *(uint16_u *)v93;
            *(uint16_u *)v93 = v94 - 1;
            if (v94 == 1) {
                v95 = *(ptr_u *)(v92 + 4848);
                v96 = v95->f0x20_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v97 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v97->f0x1440_8 = 1;
                    v98 = sub_1400063f0();
                    v97->f0x1438_64 = v98;
                } else {
                    v98 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v98 != v96) {
                    sub_1402c59f0((void *)v95 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v99 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v99 = *(uint16_u *)v99 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v100 = (void *)*(uint64_t __seg_gs *)0x58;
            v101 = *(uint64_u *)v100 + 4976;
            v102 = (uint32_t)*(uint16_u *)v101 - 1;
            v103 = *(uint8_t *)(*(uint64_u *)(v100 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v101 = v102;
            if (v103 != 0) {
                v104 = v102;
            } else {
                sub_1455db994();
                v104 = *(uint16_u *)v101;
            }
        } else {
            v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v106 = (uint32_t)*(uint16_u *)v105 - 1;
            *(uint16_u *)v105 = v106;
            v104 = v106;
        }
        if (v104 == 0) {
            v107 = *(uint64_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v108 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v108->f0x1440_8 = 1;
                v109 = sub_1400063f0();
                v108->f0x1438_64 = v109;
            } else {
                v109 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v109 != v107) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    if (v83 != 0) {
        v110 = v83 << 3;
        v111 = 0;
        do {
            v112 = *(ptr_u *)(v84 + v111);
            VCALL(v112, 103)(v112, v112->f0x38_64);
            v111 = v111 + 8;
        } while (v110 != v111);
    }
    return;
}

int32_t sub_1437d6bb0(struct s_1437d6bb0_0 *a1)
{
    uint64_t rsi;
    void *v1, *v8, *v15, *v59, *v60, *v63, *v72, *v73, *v150, *v156;
    struct s_1437d6bb0_33 *v2;
    uint32_t v3, v7, v55, v62, v71, v147, v149;
    struct s_1437d6bb0_34 *v4;
    uint8_t v5;
    bool v6;
    float v9, v152, v153, v155, v157, v158, v161, v162, v163, v164, v166, v167, v170, v172, v173, v175,
        v177, v179, v181, v182;
    v256_t v10, v14, v16, v17, v52;
    uint128_t v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v65,
        v66, v68, v69, v70, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v159, v160, v165, v168, v169, v171, v174, v176, v178, v180;
    uint64_t v18, v56, v57, v58, v67, v151;
    struct s_1437d6bb0_37 *v53;
    struct s_1437d6bb0_38 *v54;
    int32_t v61, v144, v146;
    struct s_1437d6bb0_39 *v64;
    struct s_1437d6bb0_40 *v143;
    int64_t v145;
    struct s_1437d6bb0_41 *v148;
    struct s_1437d6bb0_44 *v154;
    uint64_t local_2a0;
    uint8_t local_298[48];
    uint8_t local_268[64];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((*(uint8_t *)(v1 + 238) & 0x40) == 0), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)(v1 + 56);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2->f0x156_8 != 1) {
        return v3;
    }
    v4 = (struct s_1437d6bb0_34 *)a1->f0x120_64;
    v5 = a1->f0x11d_8;
    v6 = v4 == NULL;
    if (__builtin_expect(!!((v5 & v6) != 0), 1)) {
        return 0;
    }
    if (v6) {
        if (a1->f0x114_32 == 2) {
            return 0;
        }
        local_2a0 = (uint64_t)&a1->f0x114_32;
    } else {
        if ((v4->f0xee_8 & 0x40) == 0) {
            return 0;
        }
        if (a1->f0x114_32 == 2) {
            return 0;
        }
        v7 = v4->f0x9c_32;
        local_2a0 = (uint64_t)&a1->f0x114_32;
        if ((uint8_t)sub_1450023a0(v7) != 0) {
            a1->f0x10c_32 = *(uint32_u *)(sub_1424e2930(v7) + 268);
        }
    }
    v8 = (void *)a1 + 32;
    v9 = f32_min_x86(a1->f0x10c_f32, 1.0f);
    a1->f0x10c_f32 = v9;
    v10 = *(v256_u *)((void *)v2 + 80);
    *(v256_u *)&local_298[16] = *(v256_u *)((void *)v2 + 96);
    *(v256_u *)local_298 = v10;
    v11 = *(uint128_t *)((void *)v2 + 128);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    v14 = *(v256_u *)local_298;
    *(v256_u *)&a1->f0x70_32 = *(v256_u *)&local_298[16];
    *(v256_u *)&a1->f0x60_32 = v14;
    v15 = (void *)a1 + 144;
    *(uint128_t *)v15 = v13;
    if (v5 == 0) {
        sub_145314670(local_1a8, v8, (void *)a1 + 96, v9);
        v16 = *(v256_u *)&a1->f0x60_32;
        *(v256_u *)&local_128[32] = *(v256_u *)&a1->f0x80_32;
        *(v256_u *)local_128 = v16;
        v17 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)local_168 = *(v256_u *)v8;
        *(v256_u *)&local_168[32] = v17;
        VCALL(v1, 99)(v1, local_168, local_128, local_1a8);
    } else {
        v18 = sub_1424e2930(v4->f0x9c_32);
        v19 = *(uint128_t *)(v18 + 96);
        v20 = *(uint128_t *)(v18 + 112);
        v21 = *(uint128_t *)(v18 + 128);
        v22 = v_fsub32x4(v13, *(uint128_u *)(v18 + 144));
        v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v26 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v29 = v_fmuladd32x4(v_fneg32x4(v26), v25, v_fmul32x4(v24, v23));
        v30 = v_fmuladd32x4(v_fneg32x4(v23), v28, v_fmul32x4(v27, v25));
        v31 = v_fmuladd32x4(v_fneg32x4(v27), v24, v_fmul32x4(v28, v26));
        v32 = v_shuffle32x4(v_fmul32x4(v29, v21), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rcpps(v34);
        v36 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
        v37 = v_shuffle32x4(v31, v29, 0, 4, 1, 5);
        v38 = a1->f0x68_32;
        v39 = a1->f0x64_32;
        v40 = a1->f0x78_32;
        v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35) & v_fcmp_une32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34);
        v42 = a1->f0x88_32;
        v43 = v_fmul32x4(v41, v_shuffle32x4(v37, v36, 0, 4, 1, 5));
        v44 = v_fmul32x4(v41, v_shuffle32x4(v37, v36, 2, 6, 3, 7));
        v45 = v_fmul32x4(v41, v_shuffle32x4(v_shuffle32x4(v31, v29, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v46 = a1->f0x60_32;
        v47 = a1->f0x70_32;
        v48 = a1->f0x74_32;
        v49 = a1->f0x80_32;
        v50 = a1->f0x84_32;
        *(uint128_t *)&a1->f0x60_32 = v_fmuladd32x4(v45, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x70_32 = v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
        v51 = (uint32_t)v22;
        *(uint128_t *)&a1->f0x80_32 = v_fmuladd32x4(v45, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
        *(uint128_t *)v15 = v_fmuladd32x4(v45, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v43)));
        sub_145314670(local_1a8, v8, (void *)a1 + 96, v9);
    }
    v52 = *(v256_u *)local_1a8;
    *(v256_u *)((void *)a1 + 192) = *(v256_u *)&local_1a8[32];
    *(v256_u *)((void *)a1 + 160) = v52;
    a1->f0x128_8 = 1;
    sub_143956620(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088), a1);
    if (a1->f0xe0_8 == 1) {
        v53 = (struct s_1437d6bb0_37 *)sub_144e258f0(v1);
        if (v53 != NULL && v53->f0x156_8 == 1) {
            v54 = (struct s_1437d6bb0_38 *)v53->f0x170_64;
            if (v54 != NULL) {
                v55 = a1->f0xec_32;
                if (v55 != 0) {
                    v56 = ((uint64_t)v55 << 4) + ((uint64_t)v55 << 7);
                    v57 = a1->f0xf0_64 + 128;
                    v58 = 0;
                    do {
                        v59 = (void *)v54->f0x1d8_64;
                        if (v59 == NULL) goto continue_b26;
                        v60 = (void *)(v57 + v58);
                        v61 = *(uint32_u *)(v60 - 100);
                        v62 = v61 >> 16;
                        v63 = v59 + (uint64_t)*(uint16_u *)(v54->f0x1c8_64 + (uint64_t)v62 * 6) * 10;
                        if (v62 == (uint32_t)*(int16_u *)(v63 + 6)) {
                            v64 = (struct s_1437d6bb0_39 *)sub_144e34fb0(v54, 0, v63);
                            v65 = *(uint128_t *)&v64->f0x20_32;
                            v66 = *(uint128_t *)v64;
                            v67 = v64->f0x10_64;
                            v68 = v64->f0x20_32;
                            v69 = v64->f0x24_32;
                            v70 = v64->f0x28_32;
                            v71 = ((uint32_t)v61 & 0xffff0000) | 0x200;
                            *(uint32_u *)(v60 - 56) = v64->f0x18_32;
                            v72 = v60 - 64;
                            *(uint64_u *)v72 = v67;
                            v73 = v60 - 80;
                            *(uint128_t *)v73 = v66;
                            *(uint32_u *)(v60 - 52) = v71;
                            *(uint128_t *)(v60 - 48) = v65;
                            v74 = *(uint128_t *)v73;
                            v75 = *(uint32_u *)(v60 - 68);
                            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                            v77 = v_fadd32x4(v74, v74);
                            v78 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
                            v79 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
                            *(uint128_t *)&local_1e8[48] = *(uint128_t *)v72;
                            v80 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                            v81 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
                            v82 = v_fmuladd32x4(v79, v77, v_fmul32x4(v80, v76));
                            v83 = v_fmuladd32x4(v_fneg32x4(v76), v81, v_fmul32x4(v78, v77));
                            v84 = v_fmuladd32x4(v_fneg32x4(v81), v79, v_fneg32x4(v_fmuladd32x4(v78, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            *(uint128_t *)local_1e8 = v_fmul32x4(v_shuffle32x4(v83, v_shuffle32x4(v84, v82, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v68, v68, 0, 0, 0, 0));
                            *(uint128_t *)&local_1e8[16] = v_fmul32x4(v_shuffle32x4(v82, v_shuffle32x4(v83, v84, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v69, v69, 0, 0, 0, 0));
                            *(uint128_t *)&local_1e8[32] = v_fmul32x4(v_shuffle32x4(v84, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v70, v70, 0, 0, 0, 0));
                            v85 = *(uint128_t *)(v60 - 128);
                            v86 = *(uint32_u *)(v60 - 116);
                            v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                            v88 = v_fadd32x4(v85, v85);
                            v89 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
                            *(uint128_t *)&local_228[48] = *(uint128_t *)(v60 - 112);
                            v90 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
                            v91 = *(uint32_u *)(v60 - 96);
                            v92 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
                            v93 = v_shuffle32x4(v88, v88, 2, 0, 5, 7);
                            v94 = v_fmuladd32x4(v90, v88, v_fmul32x4(v92, v87));
                            v95 = v_fmuladd32x4(v_fneg32x4(v87), v93, v_fmul32x4(v89, v88));
                            v96 = v_fmuladd32x4(v_fneg32x4(v93), v90, v_fneg32x4(v_fmuladd32x4(v89, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v97 = *(uint32_u *)(v60 - 92);
                            v98 = *(uint32_u *)(v60 - 88);
                            *(uint128_t *)local_228 = v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v95, v_shuffle32x4(v96, v94, 0, 5, 2, 3), 4, 5, 2, 3));
                            *(uint128_t *)&local_228[16] = v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v94, v_shuffle32x4(v95, v96, 0, 5, 2, 3), 4, 5, 2, 3));
                            *(uint128_t *)&local_228[32] = v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v96, v_shuffle32x4(v94, v95, 0, 5, 2, 3), 4, 5, 2, 3));
                            sub_145314670(local_268, local_228, local_1e8, a1->f0x10c_32);
                            v99 = *(uint128_t *)&local_268[16];
                            v100 = *(uint128_t *)local_268;
                            v101 = *(uint128_t *)&local_268[32];
                            v102 = v_shuffle32x4(v100, v101, 0, 4, 1, 5);
                            v103 = v_shuffle32x4(v99, 0, 0, 4, 1, 5);
                            v104 = v_shuffle32x4(v_shuffle32x4(v100, v101, 2, 6, 3, 7), v_shuffle32x4(v99, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v105 = v_shuffle32x4(v102, v103, 0, 4, 1, 5);
                            v106 = v_shuffle32x4(v102, v103, 2, 6, 3, 7);
                            v107 = v_fmuladd32x4(v104, v104, v_fmuladd32x4(v106, v106, v_fmul32x4(v105, v105)));
                            v108 = rsqrtps(v107);
                            v109 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                            v111 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108);
                            v112 = (uint32_t)v111;
                            v113 = v_fmul32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v99);
                            v114 = v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v100);
                            v115 = v_fmul32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), v101);
                            v116 = v_shuffle32x4(v115, v_shuffle32x4(v114, v113, 0, 5, 2, 3), 4, 5, 2, 3);
                            v117 = v_shuffle32x4(v_shuffle32x4(v114, v113, 4, 5, 2, 3), v115, 0, 5, 2, 3);
                            v118 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), 0);
                            v119 = v_shuffle32x4(v117, v117, 1, 2, 4, 4);
                            v120 = v_fadd32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 6), v_shuffle32x4(v116, v116, 1, 2, 4, 5));
                            v121 = v_fadd32x4(v120, v_shuffle32x4(v116, v116, 0, 1, 6, 4));
                            v122 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v116, v120), v121, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v123 = (uint32_t)v_fcmp_olt32x4(0, v121);
                            v124 = rsqrtps(v122);
                            v125 = v_shuffle32x4(v113, v113, 1, 1, 5, 5);
                            v126 = v_shuffle32x4(v115, v115, 2, 2, 6, 6);
                            v127 = v_shuffle32x4(v_shuffle32x4(v113, v115, 4, 5, 2, 3), v114, 2, 0, 5, 4);
                            v128 = (uint32_t)v114;
                            v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                            v130 = v_fadd32x4(v127, v119);
                            v131 = v_fsub32x4(v127, v119);
                            v132 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v133 = v_shuffle32x4(v130, v131, 4, 1, 2, 3);
                            v134 = v_shuffle32x4(v130, v131, 0, 5, 2, 3);
                            v135 = (uint32_t)v132;
                            v136 = v_select32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v132, v132, 3, 3, 7, 7), v_shuffle32x4(v131, v122, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v129, v126) & v_fcmp_olt32x4(v125, v126), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v130, v131, 1, 0, 6, 6), v122, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v129, v125), v_fmul32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v134, v134, 1, 2), v122, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v133, v133, 0, 2, 5, 4), v122, 4, 1, 2, 3)))));
                            v137 = v_fmul32x4(v136, v136);
                            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                            v140 = rsqrtps(v139);
                            v141 = rcpps(v111);
                            v142 = *(uint128_t *)&local_268[48];
                            *(uint128_t *)(v60 - 32) = v_select32x4(v118, v_fmul32x4(v136, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140)), u128(0x3f80000000000000, 0x0));
                            *(uint128_t *)(v60 - 16) = v_shuffle32x4(v142, (uint128_t)v71, 0, 1, 2, 4);
                            *(uint128_t *)v60 = v118 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v141, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))), v141, v141);
                        }
                    continue_b26:
                        v58 = v58 + 144;
                    } while (v56 != v58);
                }
            }
        }
    }
    v143 = (struct s_1437d6bb0_40 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v143 == NULL), 1)) {
        sub_1437d6130(a1, 2);
        return v3;
    }
    v144 = v143->f0x94_32;
    if (__builtin_expect(!!(v144 < 1), 1)) {
        sub_1437d6130(a1, 2);
        return v3;
    }
    v145 = 0;
    v146 = v144;
    do {
        v147 = a1->f0xfc_32;
        if (v147 == 0) goto continue_b51;
        v148 = *(ptr_u *)(v143->f0x98_64 + (v145 << 3));
        v149 = v148->f0x11a4_32;
        v150 = (void *)a1->f0x100_64;
        v151 = (uint64_t)v147 * 44;
        while (*(uint32_u *)v150 != v149) {
            if (v151 == 44) goto continue_b51;
            v150 = v150 + 44;
            v151 = v151 - 44;
        }
        v152 = v148->f0x1280_f32;
        v153 = *(float_u *)(v148->f0x1180_64 + 96);
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v154 = (struct s_1437d6bb0_44 *)v148->f0x1188_64;
        if (v154 == NULL) {
            v154 = *(ptr_u *)&g_14a01fe40;
        }
        v155 = v154->f0x14_f32;
        *(float_u *)(v150 + 16) = v153;
        *(float_u *)(v150 + 20) = v152;
        *(float_u *)(v150 + 24) = v155;
        v156 = v150 + 32;
        v157 = *(float_u *)v156;
        v158 = *(float_u *)(v150 + 4);
        *(float_u *)(v150 + 40) = v157;
        *(float_u *)(v150 + 28) = f32_fma(v153 - v158, a1->f0x10c_f32, v158);
        v159 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)((void *)a1 + 304)), 0, 0, 1, 2, 7);
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        if (__builtin_expect(!!((uint8_t)sub_140ee9540(v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7))) != 0 || (v148->f0x1190_8 & 4) != 0), 1)) {
            *(float_u *)v156 = v152;
            v161 = v155;
        } else {
            v162 = *(float_u *)(v150 + 8);
            if (*(uint32_u *)local_2a0 != 1) {
                v163 = v152 - v162;
                v164 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v163), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v165 = fmodf(v164 + v163, 6.2831855f);
                v166 = as_f32((uint32_t)v165) - v164;
                v167 = as_f32((uint32_t)v_select32x4(insert128(v165, (uint32_t)-(int32_t)(v166 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v165, as_u32(v166), 0, 32)));
            } else {
                v168 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v15, *(uint128_u *)((void *)a1 + 208)), *(uint128_u *)((void *)a1 + 176)), 0, 0, 1, 2, 7);
                v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                v170 = v152 - v162;
                v171 = (uint32_t)-(int32_t)(0.0f <= v170);
                v172 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7)));
                if (!(v172 > 0.0f)) {
                    v173 = as_f32((uint32_t)v_select32x4(v171, 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v174 = fmodf(v173 + v170, 6.2831855f);
                    v175 = as_f32((uint32_t)v174) - v173;
                    v176 = v_select32x4(insert128(v174, (uint32_t)-(int32_t)(v175 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v174, as_u32(v175), 0, 32));
                    if (!(0.0f > v172)) {
                        v167 = as_f32((uint32_t)v176);
                    } else {
                        v167 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v176)), v176, insert128(v176, as_u32(as_f32((uint32_t)v176) + 6.2831855f), 0, 32)));
                    }
                    goto L_b49;
                }
                v177 = as_f32((uint32_t)v_select32x4(v171, 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v178 = fmodf(v177 + v170, 6.2831855f);
                v179 = as_f32((uint32_t)v178) - v177;
                v180 = v_select32x4(insert128(v178, (uint32_t)-(int32_t)(v179 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v178, as_u32(v179), 0, 32));
                v167 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v180)), insert128(v180, as_u32(as_f32((uint32_t)v180) + -6.2831855f), 0, 32), v180));
            }
        L_b49:
            v181 = a1->f0x10c_f32;
            v182 = f32_fma(v181, v167, v162);
            *(float_u *)v156 = v182;
            v161 = f32_fma(v181, v155, (v182 - v157) * (1.0f - v181) / *(float_u *)&g_14abbef4c);
        }
        *(float_u *)(v150 + 36) = v161;
        v146 = v143->f0x94_32;
    continue_b51:
        v145 = v145 + 1;
    } while (v145 < v146);
    sub_1437d6130(a1, 2);
    return v3;
}
