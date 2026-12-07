#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/physics/physics_14012b5d0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_140302910.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/scene/scene_14211e500.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_144feed00.h"
#include "americas/src/sub_story/game/physics/physics_144feeef0.h"
#include "americas/src/sub_story/game/physics/physics_144fef0d0.h"
#include "americas/src/sub_story/game/task/ai_1451c8780.h"
#include "americas/src/sub_story/game/task/ai_1451c8880.h"
#include "americas/src/sub_story/game/scene/scene_14534eb10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144fdb7f0(struct s_144fdb7f0_0 *a1, void *a2, struct s_144fdb7f0_2 *a3, struct s_144fdb7f0_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v10, v11, v15, v16, v19, v20, v27, v32, v34;
    uint8_t v6, v7, v8;
    int32_t v9;
    uint128_t v12, v13, v17, v21, v22;
    void *v14, *v26, *v28;
    struct s_144fdd360_2 *v18;
    struct s_144fdb7f0_32 *v23;
    uint32_t v24, v35;
    uint16_t v25, v29, v31, v33;
    struct s_144fdd5f0_0 *v30;
    uint8_t local_1978[16];
    uint8_t local_1968[6312];
    uint8_t local_c0[33];
    uint128_t local_98;
    uint8_t local_88[48];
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
    __chkstk();
    local_58 = xmm6;
    if (__builtin_expect(!!(a1->f0x48f_8 == 1), 0)) {
        v1 = a4->f0x48_64;
        v2 = a1->f0x450_64;
        v3 = a1->f0x458_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v2, v1, a3)   == 0) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        } else {
            if (v3 != (uint64_t)sub_14012b5d0) {
                v5 = ((fn_t)v3)(v1, a2, a3, v2);
            } else {
                v5 = sub_14012b5d0(v1);
            }
            if ((uint8_t)v5 == 0) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v6 = a3->f0x10_8;
    if (__builtin_expect(!!(v6 != 5), 0)) {
        if (__builtin_expect(!!(v6 > 14), 1)) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        if (v6 == 4) {
            v7 = a1->f0x491_8;
            if (v7 != 0) {
                v8 = v7;
                v4 = 0;
            } else {
                v9 = a3->f0xd0_32;
                v10 = (int64_t)v9 << 4;
                __chkstk();
                v11 = (uint64_t)local_1968 - v10;
                if (v9 >= 1) {
                    v12 = *(uint128_u *)((void *)a3 + 144);
                    v13 = *(uint128_u *)((void *)a3 + 160);
                    v14 = (void *)(a3->f0xb0_64 + (int64_t)v9 * 6 - 2);
                    v15 = (int64_t)v9 + 1;
                    v16 = (uint64_t)local_1978;
                    do {
                        v15 = v15 - 1;
                        v17 = insert128((uint128_t)*(uint32_u *)(v14 - 4), *(uint16_u *)v14, 32, 16);
                        *(uint128_t *)v16 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v17, v17, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0))));
                        v14 = v14 - 6;
                        v16 = v16 - 16;
                    } while (v15 > 1);
                }
                v18 = (struct s_144fdd360_2 *)sub_144febb80(a1);
                *(uint64_u *)(v11 - 16) = v11;
                *(ptr_u *)(v11 - 8) = a4;
                v19 = sub_144fdd360(a2, a1, v18, a3, __unset(stack_28), __unset(stack_30));
                v8 = a1->f0x491_8;
                v4 = (uint32_t)v19;
            }
            if (__builtin_expect(!!((v8 & 1) == 0), 0)) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_144fdccd0((void *)a1 + 1184, a2, a3, a4));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        if (!(((uint32_t)0x630f >> ((uint32_t)v6 & 0x1f)) & 1)) {
            if (v6 != 11) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            sub_1447d13e0(local_1968, a3);
            *(ptr_u *)local_c0 = (void *)&g_146622d30;
            *(ptr_u *)&local_c0[8] = a1;
            *(ptr_u *)&local_c0[16] = a2;
            *(ptr_u *)&local_c0[24] = a4;
            *(uint8_t *)&local_c0[32] = 0;
            sub_144441170(a2, local_1968);
            sub_1447d1960(local_1968);
            sub_1447d27e0(local_1968, local_c0);
            v4 = ((uint64_t)local_1968 & 0xffffffffffffff00) | *(uint8_t *)&local_c0[32];
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v20 = sub_144fdccd0((void *)a1 + 1184, a2, a3, a4);
    } else {
        if (a3->f0x142_8 == 1) {
            v21 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v22 = v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0);
        } else {
            v22 = 0;
        }
        v23 = (struct s_144fdb7f0_32 *)a1->f0x18_64;
        if (v23 == NULL) {
            v23 = (struct s_144fdb7f0_32 *)a1->f0x10_64;
        }
        if (__builtin_expect(!!(a1->f0x8_32 == 0 && (int32_t)v23->f0x0_32 >= 2), 0)) {
            v24 = v23->f0x10_16;
            *(ptr_u *)&local_88[24] = a3;
            v25 = v23->f0x26_16;
            v26 = (void *)v23->f0x8_64;
            v27 = (uint64_t)v23 + 32;
            *(ptr_u *)&local_88[32] = a2;
            v28 = v26 + ((uint64_t)v25 << 3);
            v29 = *(uint16_u *)(v28 + 4);
            if (__builtin_expect(!!(*(uint16_u *)(v24 - 1 == v25 ? v27 : (uint64_t)v28 + 12) == v29), 0)) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            *(ptr_u *)&local_88[40] = a1;
            v30 = (struct s_144fdd5f0_0 *)sub_144febb80(a1);
            v31 = v29;
            v32 = 0;
            v4 = 0;
            do {
                local_98 = v22;
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_144fdc3b0(*(uint64_u *)&local_88[40], v30, *(uint64_u *)&local_88[32], *(uint16_u *)(((uint64_t)v31 << 1) + v23->f0x18_64 + (v32 << 1)), *(uint64_u *)&local_88[24], &local_98, a4));
                v33 = v23->f0x26_16;
                v32 = v32 + 1;
                v34 = v23->f0x8_64 + ((uint64_t)v33 << 3);
                v35 = *(uint32_u *)(v34 + 4);
                v31 = v35;
            } while (v32 < (uint16_t)(*(uint32_u *)((uint32_t)v23->f0x10_16 - 1 == v33 ? v27 : v34 + 12) - v35));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        *(uint128_t *)local_88 = v22;
        v20 = sub_144fdbc30(a1, a2, a3, local_88, a4);
    }
    v4 = (uint32_t)v20;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int8_t sub_144fdbc30(void *a1, void *a2, struct s_144fdbc60_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_144fdbc60(a1, a2, a3, &local_18, v1);
}

int8_t sub_144fdbc60(uint64_t a1, void *a2, struct s_144fdbc60_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4;
    uint64_t v2, v3;
    struct s_144fdbd10_2 *v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = sub_144febb80(a1);
    *(uint64_u *)local_88 = a1;
    *(uint64_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    v4 = *(uint128_t *)a2;
    v5 = (struct s_144fdbd10_2 *)a3->f0x130_64;
    local_a8 = *(uint128_t *)(a2 + 16);
    local_98 = v4;
    sub_144fdbd10(&local_98, &local_a8, v5, local_88);
    return *(uint8_t *)&local_88[64];
}

void sub_144fdbd10(void *a1, void *a2, struct s_144fdbd10_2 *a3, struct s_144fdbd10_3 *a4)
{
    uint128_t v1, v2, v3;
    uint8_t local_68[96];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    *(ptr_u *)local_68 = a4;
    *(ptr_u *)&local_68[8] = a3;
    *(uint128_t *)&local_68[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a3 + 64));
    *(uint128_t *)&local_68[48] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a3 + 32));
    v3 = *(uint32_u *)(a4->f0x8_64 + 36);
    *(uint128_t *)&local_68[16] = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)&local_68[64] = v2;
    *(uint128_t *)&local_68[80] = v_fsub32x4(v1, v2);
    sub_144fdbd90(a3->f0x50_64, local_68);
    return;
}

void sub_144fdbd90(uint64_t a1, void *a2)
{
    void *v1, *v3, *v11, *v14, *v28, *v49;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v29, v33, v34, v43, v45, v46, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84;
    uint64_t v5, v41, v42, v44, v47, v50, v56, v88, v89;
    float v30, v85, v86;
    uint32_t v31, v32, v37;
    struct s_144fdbd90_32 *v35;
    uint8_t v36;
    int16_t v38;
    struct s_144fdbd90_33 *v39;
    struct s_144fdc3b0_0 *v40;
    bool v48, v87;
    uint8_t local_3148[64];
    uint8_t local_3108[4152];

    __chkstk();
    if (a1 == 0) {
        return;
    }
    v1 = a2 + 32;
    v2 = *(uint128_t *)v1;
    v3 = a2 + 48;
    v4 = *(uint128_t *)v3;
    v5 = a1 + 6;
    v6 = *(uint128_t *)(a1 & 0xfffffffffffffff0);
    *(uint64_u *)&local_3108[32] = 0x8000000080000000;
    *(uint64_u *)&local_3108[40] = 0x8000000080000000;
    *(uint128_t *)local_3108 = v6;
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 5) & 0xfffffffffffffff0);
    v7 = v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
    *(uint128_t *)local_3108 = *(uint128_t *)(v5 & 0xfffffffffffffff0);
    v8 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v7, 16)), v4);
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 11) & 0xfffffffffffffff0);
    v9 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)v5 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v4);
    v10 = v_fadd32x4(v8, v8);
    v11 = a2 + 64;
    v12 = *(uint128_t *)v11;
    v13 = v_fadd32x4(v9, v9);
    v14 = a2 + 80;
    v15 = *(uint128_t *)v14;
    v16 = rcpps(v15);
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_fcmp_olt32x4(v17, v15);
    v19 = v_fsub32x4(v_select32x4(v18, v10, v13), v12);
    v20 = v_fsub32x4(v_select32x4(v18, v13, v10), v12);
    v21 = v_fcmp_oeq32x4(v15, v17);
    v22 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    v23 = v_select32x4(v21, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v22, v19));
    v24 = v_select32x4(v21, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v19, v20)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v22, v20));
    v25 = (uint32_t)v23;
    v26 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_shuffle32x4(v23, v23, 2, 2, 6, 6));
    v27 = (uint32_t)v24;
    v28 = a2 + 16;
    v29 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 1, 1, 5, 5)), v_shuffle32x4(v24, v24, 2, 2, 6, 6));
    v30 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v29) & v_fcmp_olt32x4(v26, v29) & v_fcmp_ole32x4(v26, *(uint128_u *)v28), v_fmax_x86_32x4(v26, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
    if (__builtin_expect(!!(!(v30 >= 0.0f)), 0)) {
        return;
    }
    *(uint64_u *)&local_3108[4144] = a1;
    *(float_u *)&local_3108[48] = v30;
    v31 = 1;
    for (;;) {
        v32 = v31 - 1;
        v33 = *(uint128_t *)v28;
        v34 = *(uint32_u *)(local_3148 + ((uint64_t)v32 << 2) + 112);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v31 = v32;
        } else {
            v35 = *(ptr_u *)(local_3148 + ((uint64_t)v32 << 3) + 4208);
            v36 = v35->f0xe_8;
            if (v36 != 0) {
                v37 = v35->f0xc_16;
                v38 = v36;
                do {
                    v39 = *(ptr_u *)a2;
                    v40 = (struct s_144fdc3b0_0 *)v39->f0x0_64;
                    v41 = v39->f0x20_64;
                    *(uint128_t *)local_3108 = *(uint128_t *)((void *)v39 + 48);
                    v42 = sub_144fdc3b0(v40, v39->f0x8_64, v39->f0x10_64, (uint16_t)v37, v39->f0x18_64, local_3108, v41);
                    v39->f0x40_8 = v39->f0x40_8 | (uint8_t)v42;
                    v37 = v37 + 1;
                    v38 = v38 - 1;
                } while (v38 != 0);
                v43 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 36);
                *(uint128_t *)v28 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                if (v31 == 1) break;
                v31 = v32;
                continue;
            }
            v44 = (uint64_t)v35 + 16;
            v45 = *(uint128_t *)v1;
            v46 = *(uint128_t *)v3;
            v47 = (uint64_t)v35 + 22;
            v48 = v35->f0x1e_8 != 0;
            v49 = (void *)v35 + ((v48 | (v48 ? 0 : (uint32_t)v35->f0x1c_16)) << 4);
            v50 = (uint64_t)v49 + 16;
            *(uint128_t *)local_3108 = *(uint128_t *)(v44 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v35 + 21) & 0xfffffffffffffff0);
            v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, *(uint128_u *)(local_3108 + ((uint32_t)v44 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16));
            *(uint128_t *)local_3108 = *(uint128_t *)(v47 & 0xfffffffffffffff0);
            v52 = v_fmuladd32x4(v45, v51, v46);
            v53 = v_fadd32x4(v52, v52);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v35 + 27) & 0xfffffffffffffff0);
            v54 = *(uint128_t *)v14;
            v55 = *(uint128_t *)v11;
            v56 = (uint64_t)v49 + 22;
            v57 = v54 ^ *(uint128_u *)&local_3108[32];
            v58 = v_fcmp_olt32x4(v57, v54);
            v59 = v_fmuladd32x4(v45, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, *(uint128_u *)(local_3108 + ((uint32_t)v47 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v46);
            v60 = v_fadd32x4(v59, v59);
            v61 = v_fsub32x4(v_select32x4(v58, v53, v60), v55);
            v62 = v_fsub32x4(v_select32x4(v58, v60, v53), v55);
            v63 = rcpps(v54);
            v64 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
            v65 = v_fcmp_oeq32x4(v54, v57);
            v66 = v_select32x4(v65, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v64, v61));
            v67 = v_select32x4(v65, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v62, v61)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v62, v64));
            v68 = (uint32_t)v66;
            v69 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v66, v66, 1, 1, 5, 5)), v_shuffle32x4(v66, v66, 2, 2, 6, 6));
            *(uint128_t *)local_3108 = *(uint128_t *)(v50 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v49 + 21) & 0xfffffffffffffff0);
            v70 = v_shuffle16x8(v33, *(uint128_u *)(local_3108 + ((uint32_t)v50 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
            *(uint128_t *)local_3108 = *(uint128_t *)(v56 & 0xfffffffffffffff0);
            v71 = v_fmuladd32x4(v45, v_sitof32x4(v_ashr32x4(v70, 16)), v46);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v49 + 27) & 0xfffffffffffffff0);
            v72 = v_fmuladd32x4(v45, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, *(uint128_u *)(local_3108 + ((uint32_t)v56 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v46);
            v73 = (uint32_t)v67;
            v74 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v67, v67, 1, 1, 5, 5)), v_shuffle32x4(v67, v67, 2, 2, 6, 6));
            v75 = v_fadd32x4(v71, v71);
            v76 = v_fadd32x4(v72, v72);
            v77 = v_fsub32x4(v_select32x4(v58, v76, v75), v55);
            v78 = v_fsub32x4(v_select32x4(v58, v75, v76), v55);
            v79 = v_select32x4(v65, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v64, v78));
            v80 = v_select32x4(v65, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v78, v77)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v64, v77));
            v81 = (uint32_t)v79;
            v82 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v79, v79, 1, 1, 5, 5)), v_shuffle32x4(v79, v79, 2, 2, 6, 6));
            v83 = (uint32_t)v80;
            v84 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v80, v80, 1, 1, 5, 5)), v_shuffle32x4(v80, v80, 2, 2, 6, 6));
            v85 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v84) & v_fcmp_ole32x4(v82, v33) & v_fcmp_olt32x4(v82, v84), v_fmax_x86_32x4(v82, 0), 0xff7fffff));
            v86 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(v69, v33) & v_fcmp_ole32x4(0, v74) & v_fcmp_olt32x4(v69, v74), v_fmax_x86_32x4(v69, 0), 0xff7fffff));
            v87 = v85 > v86;
            v88 = (uint32_t)(v32 + (uint64_t)v87);
            v89 = ((uint32_t)v87 ^ 1) + v32;
            *(float_u *)(local_3148 + (v88 << 2) + 112) = v86;
            *(uint64_u *)(local_3148 + (v88 << 3) + 4208) = v44;
            *(float_u *)(local_3148 + (v89 << 2) + 112) = v85;
            *(uint64_u *)(local_3148 + (v89 << 3) + 4208) = v50;
            v31 = v31 - !(v86 >= 0.0f) + 1 - !(v85 >= 0.0f);
        }
        if (v31 == 0) break;
    }
    return;
}

int32_t sub_144fdc3b0(struct s_144fdc3b0_0 *a1, struct s_144fdd5f0_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    uint128_t xmm15;
    struct s_144fdc3b0_32 *v1;
    struct s_144fdc3b0_34 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v71;
    struct s_144fdc3b0_33 *v7;
    void *v8, *v16, *v48, *v51, *v52, *v60, *v67;
    uint64_t v9, v10, v11, v12, v14, v47, v59, v66, v72, v73, v74, v75;
    bool v13;
    v256_t v15, v17, v63, v64, v65, v69, v70;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v56, v57, v58, v62, v68, v76,
        v77;
    double v53, v54, v55, v61;
    uint8_t local_2ba8[32];
    uint8_t local_2b88[16];
    uint8_t local_2b78[80];
    uint8_t local_2b08[6296];
    uint8_t local_2c8[132];
    uint8_t local_238[26];
    uint8_t local_218[104];
    uint8_t local_1a8[48];
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e2[10];

    __chkstk();
    *(uint16_u *)local_e2 = a4;
    v1 = (struct s_144fdc3b0_32 *)a5;
    if (__builtin_expect(!!(a1->f0x8_32 == 1), 0)) {
        v2 = (struct s_144fdc3b0_34 *)a1->f0x10_64;
        if ((int32_t)v2->f0x0_32 >= 2) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((uint32_t)v3 << 1) + v2->f0x18_64, local_e2, (uint32_t)(uint16_t)(v6 - v3) << 1);
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_144fdc3b0_33 *)a7;
    v8 = (void *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (__builtin_expect(!!(a1->f0x490_8 == 1), 0)) {
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        *(ptr_u *)&local_e2[2] = a3;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v13 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v12))(v11, v10, v1, a4, v9)   == 0;
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        } else if (v12 != (uint64_t)sub_144fdcb10) {
            if (v12 != (uint64_t)sub_144fddcd0) {
                a4 = (uint32_t)a4;
                v13 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v12))(v10, v1, a4, v9)   == 0;
                xmm4 = __clobbered_xmm4;
            } else {
                v13 = (uint8_t)sub_144fddcd0(__noarg, __noarg, __noarg, v9) == 0;
                a4 = (uint32_t)a4;
            }
        } else {
            v13 = (uint8_t)sub_144fdcb10(__noarg, __noarg, __noarg, v9) == 0;
            a4 = (uint32_t)a4;
        }
        if (v13) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        a3 = *(ptr_u *)&local_e2[2];
    }
    v15 = *(v256_u *)v7;
    v16 = (void *)v7 + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_218[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_218[32] = v17;
    *(v256_u *)local_218 = v15;
    *(uint16_u *)&local_218[78] = a4;
    *(uint64_u *)&local_218[96] = v9;
    if (__builtin_expect(!!((*(uint8_t *)(v8 + 3) & 7) != 0), 0)) {
        *(ptr_u *)&local_e2[2] = a2;
        sub_14010e720(v1, v8, local_2b88, local_2c8);
        *(uint32_u *)&local_2b78[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2b78[60] = v9;
        __chkstk();
        v18 = *(uint128_t *)&local_2c8[48];
        v19 = *(uint128_t *)local_2c8;
        v20 = *(uint128_t *)&local_2c8[32];
        v21 = *(uint128_t *)&local_2c8[16];
        v22 = *(uint32_u *)&local_2c8[32];
        v23 = *(uint32_u *)&local_2c8[36];
        v24 = *(uint32_u *)&local_2c8[52];
        v25 = *(uint32_u *)&local_2c8[40];
        v26 = *(uint32_u *)&local_2c8[56];
        v27 = v_fsub32x4(*(uint128_t *)(a3 + 16), v18);
        v28 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v30 = v_fsub32x4(*(uint128_t *)a3, v18);
        v31 = v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v32 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
        v33 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
        v34 = *(uint32_u *)&local_2c8[24];
        v35 = (uint32_t)v27;
        v36 = *(uint32_u *)&local_2c8[20];
        v37 = (uint32_t)v30;
        v38 = *(uint32_u *)&local_2c8[4];
        v39 = *(uint32_u *)&local_2c8[16];
        v40 = *(uint32_u *)&local_2c8[8];
        v41 = *(uint32_u *)local_2c8;
        v42 = *(uint32_u *)&local_2c8[48];
        *(uint128_t *)local_2ba8 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v32)));
        *(uint128_t *)&local_2ba8[16] = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
        v43 = *(uint128_t *)v7;
        v44 = *(uint128_t *)((void *)v7 + 16);
        v45 = *(uint128_t *)v16;
        v46 = v_fmuladd32x4(v45, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 48))));
        *(uint128_t *)local_218 = v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        *(uint128_t *)&local_218[16] = v_fmuladd32x4(v45, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        *(uint128_t *)&local_218[32] = v_fmuladd32x4(v45, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v43)));
        *(uint128_t *)&local_218[48] = v46;
        v47 = sub_144fdccd0(*(uint64_u *)&local_e2[2], local_2ba8, local_2b88, local_218);
    } else {
        v48 = (void *)v1->f0xb0_64;
        v49 = *(uint128_t *)((void *)v1 + 144);
        v50 = *(uint128_t *)((void *)v1 + 160);
        v51 = (void *)a6;
        v52 = v48 + (uint64_t)*(uint16_u *)(v8 + 4) * 6;
        v53 = (double)as_f32((uint32_t)v49);
        v54 = (double)as_f32((uint32_t)v50);
        v55 = f64_fma(v53, (double)(int32_t)*(int16_u *)v52, v54);
        v56 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v49, v49, 1, 2, 6, 7));
        v57 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v50, v50, 1, 2, 6, 7));
        v58 = insert128(insert128(xmm4, as_u64(v55), 0, 64), as_u32((float)v55), 0, 32);
        v59 = v_fconvert64to32x2(v_fmuladd64x2(v56, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v52 + 2))), v57));
        *(uint128_t *)local_1a8 = v_shuffle32x4(v_shuffle32x4(insert128(v58, v59, 64, 64), (uint128_t)v59, 0, 2, 5, 7), v58, 0, 1, 2, 4);
        v60 = v48 + (uint64_t)*(uint16_u *)(v8 + 6) * 6;
        v61 = f64_fma(v53, (double)(int32_t)*(int16_u *)v60, v54);
        v62 = insert128(insert128(xmm15, as_u64(v61), 0, 64), as_u32((float)v61), 0, 32);
        v63 = v_shuffle64x4(zext256_128(v56), zext256_128(v56), 0, 0, 1, 3);
        v64 = v_shuffle64x4(v63, zext256_128(insert128(v49, as_u64(v53), 0, 64)), 4, 1, 2, 3);
        v65 = v_shuffle64x4(v_shuffle64x4(zext256_128(v57), zext256_128(v57), 0, 0, 1, 3), zext256_128(insert128(v50, as_u64(v54), 0, 64)), 4, 1, 2, 3);
        v66 = v_fconvert64to32x2(v_fmuladd64x2(v56, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v60 + 2))), v57));
        *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(insert128(v62, v66, 64, 64), (uint128_t)v66, 0, 2, 5, 7), v62, 0, 1, 2, 4);
        v67 = v48 + (uint64_t)*(uint16_u *)(v8 + 8) * 6;
        v68 = insert128((uint128_t)*(uint32_u *)v67, *(uint16_u *)(v67 + 4), 32, 16);
        *(uint128_t *)&local_1a8[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v68, v68, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v64, v64, 0, 1, 2, 0), v_shuffle64x4(v65, v65, 0, 1, 2, 0)));
        if (__builtin_expect(!!(a1->f0x48d_8 == 1 && v1->f0x143_8 == 1), 0)) {
            v70 = *(v256_u *)&g_149e4ec88;
            v69 = *(v256_u *)a3;
            *(uint32_u *)&local_2c8[128] = 1;
            *(ptr_u *)local_238 = v1;
            *(ptr_u *)&local_238[8] = local_218;
            *(ptr_u *)&local_238[16] = local_2c8;
            *(uint16_u *)&local_238[24] = a4;
            *(uint64_u *)&local_2b08[6288] = 250;
            *(v256_u *)local_2c8 = v69;
            *(v256_u *)local_178 = v70;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_178[24]))(local_178, local_238, local_2b88, trunc128_256(v63), 400)   != 0) {
                v71 = *(uint32_u *)&local_2b08[6292];
                *(uint64_u *)&local_e2[2] = v71;
                if (v71 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                *(uint64_u *)&local_e2[2] = *(uint64_u *)&local_e2[2] << 4;
                v72 = 0;
                v14 = 0;
                do {
                    v73 = (uint64_t)local_2b08 + v72;
                    v74 = (uint32_t)*(uint16_u *)(v73 + 6302) << 4;
                    *(uint128_t *)local_178 = *(uint128_t *)(local_2b78 + ((uint32_t)*(uint16_u *)(v73 + 6300) << 4));
                    v75 = (uint32_t)*(uint16_u *)(v73 + 6304) << 4;
                    *(uint128_t *)&local_178[16] = *(uint128_t *)(local_2b78 + v74);
                    *(uint128_t *)&local_178[32] = *(uint128_t *)(local_2b78 + v75);
                    local_148 = *(uint128_t *)v51;
                    v76 = *(uint128_t *)a3;
                    local_f8 = *(uint128_t *)(a3 + 16);
                    local_108 = v76;
                    v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_144fdd5f0(a2, &local_108, &local_f8, local_178, &local_148, local_218));
                    v72 = v72 + 16;
                } while (*(uint64_u *)&local_e2[2] != v72);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
        }
        v77 = *(uint128_t *)a3;
        local_138 = *(uint128_t *)v51;
        local_118 = *(uint128_t *)(a3 + 16);
        local_128 = v77;
        v47 = sub_144fdd5f0(a2, &local_128, &local_118, local_1a8, &local_138, local_218);
    }
    v14 = (uint32_t)v47;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}

int8_t sub_144fdcb10(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return sub_144fdcb20(a4, 1);
}

int8_t sub_144fdcb20(uint64_t a1, uint8_t a2)
{
    uint64_t r11;
    struct class_14651c7e0 *v1;
    uint64_t v2, v10, v11, v12, v14, v15, v18, v19;
    v256_t v3;
    uint8_t v4, v5, v7, v9;
    uint32_t v6, v8, v16;
    struct s_144fdcb20_32 *v13;
    void *v17;
    bool v20;

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = (uint16_t)a1;
    v3 = zext256_16((uint16_t)a1);
    if (eq1_256(and256(v_eq64x4(v_shuffle64x4(v3, v3, 0, 0, 0, 0), concat256_128(*(uint128_u *)((void *)v1 + 296), *(uint128_u *)((void *)v1 + 328))), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0))) {
        if (v2 == v1->f0x158_64) {
            v4 = 1;
        } else {
            v4 = v2 == v1->f0x160_64;
        }
        if (v4 == 0) {
            v5 = 1;
            v6 = (r11 & 0xffffffffffffff00) | (uint8_t)(v2 == v1->f0x170_64);
            if (v2 == v1->f0x168_64) {
                v7 = 1;
            } else {
                v7 = v6;
            }
            v8 = (r11 & 0xffffffffffffff00) | (uint8_t)(v2 == v1->f0x138_64);
            if (v7 == 0) {
                v5 = v8;
            }
            if (v5 == 0) {
                if (v2 == v1->f0x140_64) {
                    v9 = 1;
                } else {
                    v9 = v2 == v1->f0x118_64;
                }
                if (v9 == 0 && v2 != v1->f0x120_64) {
                    if ((((a1 & 0x8040000000) != 0) & a2) != 0) {
                        return 0;
                    }
                    v10 = v1->f0x10_64;
                    if (((uint32_t)a1 & 0x88000000) != 0) {
                        v12 = v1->f0x18_32;
                        v11 = v10 & a1;
                        if (__builtin_expect(!!(v11 >= v12), 0)) {
                            v11 = 0;
                        }
                        return 0.0f != *(float_u *)(v1->f0x20_64 + v1->f0x1c_32 * v11 + 120);
                    }
                    v13 = (struct s_144fdcb20_32 *)v1->f0x20_64;
                    v12 = v1->f0x18_32;
                    v11 = v10 & a1;
                    if (v11 >= v12) {
                        if ((v13->f0x88_8 & 2) != 0) {
                            if (v11 >= v12) {
                                v11 = 0;
                            }
                            return 0.0f != *(float_u *)(v1->f0x20_64 + v1->f0x1c_32 * v11 + 120);
                        }
                        v14 = v1->f0x1c_32;
                        v15 = 0;
                    } else {
                        v14 = v1->f0x1c_32;
                        if ((*(uint8_t *)((void *)v13 + v11 * v14 + 136) & 2) != 0) {
                            if (v11 >= v12) {
                                v11 = 0;
                            }
                            return 0.0f != *(float_u *)(v1->f0x20_64 + v1->f0x1c_32 * v11 + 120);
                        }
                        v15 = v11;
                    }
                    if ((*(uint8_t *)((void *)v13 + v14 * v15 + 136) & 4) != 0) {
                        if (v11 >= v12) {
                            v11 = 0;
                        }
                        return 0.0f != *(float_u *)(v1->f0x20_64 + v1->f0x1c_32 * v11 + 120);
                    }
                }
            }
        }
    }
    v16 = *(uint32_u *)&g_149e56d54;
    if (v16 == 0) {
        return 1;
    }
    v17 = *(ptr_u *)&g_149e56d58;
    v18 = (uint64_t)v16 - 1;
    v19 = 0;
    for (;;) {
        v20 = *(uint64_u *)(v17 + (v19 << 3)) != a1;
        if (__builtin_expect(!!((v20 & (v18 != v19)) != 0), 0)) {
            v19 = v19 + 1;
        } else {
            break;
        }
    }
    return v20;
}

int32_t sub_144fdccd0(struct s_144fdccd0_0 *a1, void *a2, struct class_14667c1b0 *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v25, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43;
    void *v2, *v22;
    uint64_t v20, v21, v23, v24, v26, v27, v37, v44;
    uint8_t local_1b0[16];
    uint64_t local_190;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[8];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = a2 + 16;
    v3 = *(uint128_t *)((void *)a3 + 64);
    v4 = v_fsub32x4(*(uint128_t *)v2, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rcpps(v7);
    v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v1), v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v9);
    v14 = (uint128_t)as_u32(a3->f0x14_f32 + 0.01f);
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9));
    v16 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v15, v13));
    v17 = v_fmax_x86_32x4(0, v_fsub32x4(v13, v15));
    if (__builtin_expect(!!(((v_fcmp_olt32x4(v16, 0) | v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return 0;
    }
    local_188 = 0;
    local_178 = 0;
    v18 = v_fmuladd32x4(v17, v4, v1);
    v19 = v_fsub32x4(v_fmuladd32x4(v16, v4, v1), v18);
    if ((a1->f0x1f_8 & 0x18) == 16) {
        local_a8 = v18;
        local_98 = v19;
        v20 = (uint64_t)&local_a8;
        v21 = (uint64_t)&local_98;
    } else {
        local_168 = v19;
        local_158 = v18;
        v22 = (void *)(uint64_t)a3->vt;
        v23 = *(uint64_u *)(v22 + 144);
        if (v23 != (uint64_t)class_14667b090__vf18) {
            if (v23 != (uint64_t)class_14667c1b0__vf18) {
                v24 = ((fn_t)v23)(a3, &local_158, &local_168, &local_188, &local_178, &local_190);
                goto L_b15;
            }
            v25 = local_158;
            local_138 = local_168;
            local_148 = v25;
            v26 = *(uint64_u *)(v22 + 136);
            if (__builtin_expect(!!(v26 != (uint64_t)class_14667c1b0__vf17), 0)) {
                v27 = ((fn_t)v26)(a3, &local_148, &local_138, &local_188, &local_178, &local_190, &local_108, &local_118, local_120);
            } else {
                v27 = class_14667c1b0__vf17(a3, &local_148, &local_138, &local_188, &local_178, &local_190, &local_108, &local_118, local_120);
            }
            if ((int32_t)v27 >= 1) goto L_144fdcfe9;
            return 0;
        }
        v28 = a3->f0x2c_32;
        v29 = v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)a3 + 32), *(uint128_u *)((void *)a3 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v30 = (uint32_t)v29;
        if (__builtin_expect(!!(v_fcmp_olt32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 1, 1, 5, 5)), v_shuffle32x4(v29, v29, 2, 2, 6, 6)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v28, v28, 0, 0, 0, 0)) == 0), 1)) {
            v31 = local_168;
            local_148 = v_fsub32x4(v18, v3);
            local_138 = v31;
            local_f8 = v29;
            *(uint128_u *)local_1b0 = 0;
            if ((uint32_t)sub_1451c8880(&local_148, &local_138, &local_f8, &local_188, &local_178, *(uint64_u *)local_1b0, *(uint64_u *)&local_1b0[8]) != 0) {
                local_190 = ((uint64_t)a3->f0x5c_32 << 32) | a3->f0x4c_32;
                goto L_144fdcfe9;
            }
            return 0;
        }
        v32 = local_158;
        local_108 = local_168;
        local_118 = v32;
        v20 = (uint64_t)&local_118;
        v21 = (uint64_t)&local_108;
    }
    v24 = sub_140302910(a3, v20, v21, &local_188, &local_178, &local_190);
L_b15:
    if ((uint8_t)v24 == 0) {
        return 0;
    }
L_144fdcfe9:
    v33 = v_fmuladd32x4(v_fsub32x4(v16, v17), local_188, v17);
    v34 = v_shuffle32x4(v_fmul32x4(v4, local_178), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    local_188 = v33;
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v36 = v_fmuladd32x4(v4, v33, *(uint128_u *)a2);
        v37 = local_190;
        v38 = v_fsub32x4(v36, *(uint128_u *)v2);
        local_e8 = v36;
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = local_188;
        local_c8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
        local_b8 = v43;
        local_d8 = local_178;
        v44 = sub_144fdd1c0(a1, &local_e8, &local_d8, &local_c8, &local_b8, v37, a4);
        return v44;
    }
    return 0;
}

int32_t sub_144fdd1c0(struct s_144fdd1c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2, v10;
    uint128_t v3, v7, v8, v9;
    uint8_t v4;
    uint32_t v5;
    struct s_144fdd2a0_0 *v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = a6;
    v3 = *(uint128_t *)v1;
    v4 = ((a1->f0x8_64 & v2) == 0) & ((v_fcmp_uge32x4(v3, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    v5 = (rbx & 0xffffffffffffff00) | v4;
    if (v4 == 1) {
        local_48 = v3;
        v6 = (struct s_144fdd2a0_0 *)sub_144feeef0(a1, &local_48);
        if (v6 != NULL) {
            v7 = *(uint128_t *)v1;
            v8 = *(uint128_t *)a4;
            v9 = *(uint128_t *)a2;
            v10 = a7;
            local_58 = v9;
            local_68 = *(uint128_t *)a3;
            local_78 = v8;
            local_88 = v7;
            sub_144fdd2a0(v6, &local_58, &local_68, &local_78, &local_88, v2, v10);
        }
    }
    return v5;
}

void sub_144fdd2a0(struct s_144fdd2a0_0 *a1, struct s_144fdd2a0_1 *a2, struct s_144fdd2a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v15;
    void *v2, *v16;
    struct s_144fdd2a0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (struct s_144fdd2a0_32 *)a7;
    v4 = a3->f0x0_32;
    v5 = a3->f0x4_32;
    v6 = a3->f0x8_32;
    v7 = a2->f0x8_32;
    v8 = *(uint128_t *)v3;
    v9 = *(uint128_t *)((void *)v3 + 16);
    v10 = *(uint128_t *)((void *)v3 + 32);
    v11 = a2->f0x0_32;
    v12 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 48));
    v13 = v_fmuladd32x4(v10, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    v14 = a2->f0x4_32;
    a1->f0x2a_8 = 1;
    v15 = v3->f0x48_64;
    a1->f0x20_64 = v15;
    *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v10, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v12)), *(uint128_u *)a1, 0, 1, 2, 7);
    v16 = (void *)a1 + 16;
    *(uint128_t *)v16 = v_shuffle32x4(v13, *(uint128_u *)v16, 0, 1, 2, 7);
    a1->f0x2c_32 = *(uint32_u *)v2;
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v13, *(uint128_u *)a4, 0, 1, 2, 7);
    a1->f0xc_32 = (uint32_t)(v1 >> 32);
    a1->f0x1c_32 = v1;
    a1->f0x28_16 = v3->f0x50_16;
    return;
}

int32_t sub_144fdd360(void *a1, void *a2, struct s_144fdd360_2 *a3, struct s_144fdd360_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v13, v14, v15;
    float v6;
    struct s_144fdd360_33 *v12;
    uint128_t v16;
    uint8_t v17;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a6;
    local_148 = (uint64_t)a2;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a4->f0xd4_16;
    local_140 = v4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a3->f0x24_f32;
    if (__builtin_expect(!!(v6 == -3.4028235e38f), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a5;
    local_150 = *(uint64_u *)&local_d8[64];
    v8 = 8;
    v9 = 0;
    v5 = 0;
    do {
        v10 = a4->f0x88_64 + v8;
        *(uint128_t *)local_108 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 2) << 4));
        *(uint128_t *)&local_108[32] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)v10 << 4));
        v11 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v9) << 3));
        if (__builtin_expect(!!(*(uint8_t *)(local_148 + 1168) == 1), 0)) {
            v12 = (struct s_144fdd360_33 *)local_148;
            v13 = v12->f0x460_64;
            v14 = v12->f0x468_64;
            if (v13 != 0) {
                v15 = ((fn_t)v14)(v13, local_150, a4, (uint32_t)v9, v11);
            } else if (v14 != (uint64_t)sub_144fddcd0) {
                if (__builtin_expect(!!(v14 != (uint64_t)sub_144fdcb10), 1)) {
                    v15 = ((fn_t)v14)(local_150, a4, (uint32_t)v9, v11);
                } else {
                    v15 = sub_144fdcb10(16, __noarg, __noarg, v11);
                }
            } else {
                v15 = sub_144fddcd0(208, __noarg, __noarg, v11);
            }
            if ((uint8_t)v15 == 0) goto L_b6;
        }
        *(uint16_u *)&local_d8[78] = v9;
        *(uint64_u *)&local_d8[96] = v11;
        v16 = *(uint128_t *)a1;
        local_118 = 0;
        local_138 = *(uint128_t *)(a1 + 16);
        local_128 = v16;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_144fdd5f0(a3, &local_128, &local_138, local_108, &local_118, local_d8));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= local_140) {
            v17 = 0;
        } else {
            v17 = -3.4028235e38f != a3->f0x24_f32;
        }
        v8 = v8 + 16;
    } while (v17 != 0);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_144fdd5f0(struct s_144fdd5f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110;
    void *v6;
    uint64_t v16, v28, v29, v30, v31, v32, v111;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)(a4 + 16);
    v3 = *(uint128_t *)(a4 + 32);
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a2;
    v6 = (void *)a5;
    v7 = v_fsub32x4(v3, v2);
    v8 = v_fsub32x4(v1, v2);
    v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v12, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v13 = rsqrtps(v12);
        v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
        v15 = rcpps(v14);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v9);
    }
    v16 = a6;
    v17 = v_fsub32x4(v4, v5);
    if (__builtin_expect(!!((v_fcmp_une32x4(0, *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        local_138 = v9;
        local_148 = v3;
        local_158 = v2;
        local_168 = v1;
        v18 = *(uint128_t *)v6;
        local_188 = v4;
        local_198 = v5;
        local_178 = v18;
        sub_144fef0d0(&local_128, &local_198, &local_188, &local_178, &local_168, &local_158, &local_148, &local_138, local_118, &local_1f8, &local_208);
        if (__builtin_expect(!!(local_128 == 0), 1)) {
            return 0;
        }
        if ((a1->f0x1f_8 & 0x20) == 0) {
            v19 = v_shuffle32x4(v_fmul32x4(v17, local_1f8), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 0;
            }
        }
        v21 = v_fmuladd32x4(v17, local_208, v5);
        local_1c8 = v9;
        v22 = v_fsub32x4(v21, v4);
        local_1e8 = v21;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = local_208;
        local_1b8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        local_1d8 = local_1f8;
        local_1a8 = v27;
        v28 = (uint64_t)&local_1a8;
        v29 = (uint64_t)&local_1b8;
        v30 = (uint64_t)&local_1e8;
        v31 = (uint64_t)&local_1d8;
        v32 = (uint64_t)&local_1c8;
    } else {
        v33 = v_fsub32x4(v2, v1);
        v34 = v_fsub32x4(v3, v1);
        v35 = v_fsub32x4(v5, v1);
        if (__builtin_expect(!!((a1->f0x1f_8 & 0x20) != 0), 0)) {
            v36 = v_shuffle32x4(v_fmul32x4(v34, v33), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_shuffle32x4(v_fmul32x4(v9, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v45 = rcpps(v43);
            v46 = v_shuffle32x4(v_fmul32x4(v9, v35), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45));
            v49 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v50 = v_fmuladd32x4(v48, v17, v35);
            v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fmul32x4(v44, v52);
            v54 = rcpps(v53);
            v55 = v_shuffle32x4(v_fmul32x4(v50, v34), 0, 0, 1, 2, 7);
            v56 = v_shuffle32x4(v_fmul32x4(v50, v33), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v59 = v_fmuladd32x4(v_fmul32x4(v38, v38), v_fmuladd32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v54, v_fneg32x4(v54)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v60 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v62 = v_fmul32x4(v59, v53);
            v63 = rcpps(v62);
            v64 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
            v65 = v_fmul32x4(v64, v_fmuladd32x4(v61, v44, v_fneg32x4(v_fmul32x4(v38, v60))));
            v66 = v_fmul32x4(v64, v_fmuladd32x4(v60, v52, v_fneg32x4(v_fmul32x4(v38, v61))));
            v67 = v_shuffle32x4(v_shuffle32x4(v65, v_fadd32x4(v65, v66), 0, 4, 1, 5), v_shuffle32x4(v66, v48, 0, 4, 1, 5), 0, 4, 1, 5);
            v68 = v_fcmp_ole32x4(u128(0x80000000b58637bd, 0xb58637bdb58637bd), v67) & v_fcmp_ole32x4(v67, u128(0x3f8000003f800008, 0x3f8000083f800008));
            v69 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v59);
        } else {
            v70 = v_shuffle32x4(v_fmul32x4(v9, v_fsub32x4(v4, v1)), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_shuffle32x4(v_fmul32x4(v9, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = rcpps(v74);
            v76 = v_shuffle32x4(v_fmul32x4(v9, v35), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v48 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75));
            v78 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v79 = v_fmuladd32x4(v48, v17, v35);
            v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = v_shuffle32x4(v_fmul32x4(v34, v33), 0, 0, 1, 2, 7);
            v83 = v_shuffle32x4(v_fmul32x4(v79, v34), 0, 0, 1, 2, 7);
            v84 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v85 = v_shuffle32x4(v_fmul32x4(v79, v33), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v93 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v94 = v_fmul32x4(v81, v92);
            v95 = rcpps(v94);
            v96 = v_fmuladd32x4(v_fmul32x4(v90, v90), v_fmuladd32x4(v_fmuladd32x4(v94, v95, u128(0xbf800000bf800000, 0xbf800000bf800000)), v95, v_fneg32x4(v95)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v97 = v_fmul32x4(v96, v94);
            v98 = rcpps(v97);
            v99 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98);
            v100 = v_fmul32x4(v_fmuladd32x4(v93, v92, v_fneg32x4(v_fmul32x4(v90, v91))), v99);
            v101 = v_fmul32x4(v99, v_fmuladd32x4(v91, v81, v_fneg32x4(v_fmul32x4(v90, v93))));
            v102 = v_shuffle32x4(v_shuffle32x4(v100, v_fadd32x4(v100, v101), 0, 4, 1, 5), v_shuffle32x4(v101, v48, 0, 4, 1, 5), 0, 4, 1, 5);
            v68 = v_fcmp_ole32x4(u128(0x80000000b58637bd, 0xb58637bdb58637bd), v102) & v_fcmp_ole32x4(v102, u128(0x3f8000003f800008, 0x3f8000083f800008));
            v69 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v96) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), 0);
        }
        v103 = (uint32_t)v68;
        local_208 = v48;
        if (__builtin_expect(!!((v_shl32x4(~v_eq32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0) & v_shuffle32x4(v68, v68, 1, 1, 5, 5) & (v_shuffle32x4(v68, v68, 2, 2, 6, 6) & v_shuffle32x4(v68, v68, 3, 3, 7, 7)), 0) & v69, 31) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            return 0;
        }
        v104 = v_fmuladd32x4(v17, v48, v5);
        local_e8 = v9;
        local_f8 = v9;
        v105 = v_fsub32x4(v104, v4);
        local_108 = v104;
        v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = rsqrtps(v108);
        v110 = local_208;
        local_d8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v108);
        local_c8 = v110;
        v28 = (uint64_t)&local_c8;
        v29 = (uint64_t)&local_d8;
        v30 = (uint64_t)&local_108;
        v31 = (uint64_t)&local_f8;
        v32 = (uint64_t)&local_e8;
    }
    v111 = sub_144feed00(a1, v30, v31, v32, v29, v28, v16);
    return v111;
}

int8_t sub_144fddcd0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144fddcd0_32 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = v1->f0x10_64;
    if ((a4 >> 27) & 1) {
        v3 = v2 & a4;
        v4 = v1->f0x18_32;
    } else {
        v4 = v1->f0x18_32;
        v3 = v2 & a4;
        if (v3 >= v4) {
            v5 = 0;
        } else {
            v5 = v3;
        }
        if ((*(uint8_t *)(v1->f0x20_64 + v1->f0x1c_32 * v5 + 136) & 2) == 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!(v3 >= v4), 0)) {
        v3 = 0;
    }
    return 0.0f != *(float_u *)(v1->f0x20_64 + v1->f0x1c_32 * v3 + 120);
}
