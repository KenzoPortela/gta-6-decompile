#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2b7d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/physics/physics_1454f7120.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141d2b7d0(struct s_141d2b7d0_0 *a1, struct s_141d2b7d0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v4, v6, v19, v47, v60, v66, v94;
    void *v2, *v17, *v51, *v58, *v88, *v91;
    int16_t v3;
    uint8_t v5;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v48, v49, v50, v52, v53, v54, v55, v56,
        v57, v59, v89, v90, v92, v93, v95;
    uint128_t v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v61, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    float v21, v62;
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[32];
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a7;
    v2 = (void *)a5;
    v3 = a2->f0x2_16;
    v4 = a1->f0xc_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 1)) {
        v5 = v1;
        v6 = v4;
        v7 = (uint64_t)local_d8;
    } else if ((v4 & 1) != 0) {
        v5 = v1;
        v6 = v4;
        v7 = (uint64_t)local_d8;
    } else {
        if (v3 == 0) {
            v7 = (uint64_t)local_d8;
            v8 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v11 = (uint32_t)v3 << 4;
            __chkstk();
            v10 = (uint64_t)local_d8 - v11;
            __chkstk();
            v12 = (uint64_t)v3 << 2;
            v9 = v10 - v11;
            v13 = (uint32_t)(v12 + 15) & 0xfffffff0;
            __chkstk();
            v7 = v9 - v13;
            v14 = ((uint32_t)a2->f0x0_16 << 4) + (uint64_t)a3;
            v15 = 0;
            do {
                v16 = v15 << 2;
                v17 = (void *)(v14 + v16);
                v18 = *(int32_u *)(v17 + 12);
                v19 = *(uint32_u *)(a4 + (v18 << 2));
                v20 = *(uint128_t *)(v2 + (v18 << 4));
                *(uint128_t *)(v9 + v16) = *(uint128_t *)v17;
                *(uint32_u *)(v7 + v15) = v19;
                *(uint128_t *)(v10 + v16) = v20;
                v15 = v15 + 4;
            } while (v12 != v15);
            v8 = v7;
        }
        v21 = 1.0f / f32_max_x86(a2->f0x4_f32, 1.0f);
        *(uint64_u *)(v7 - 32) = v8;
        *(ptr_u *)(v7 - 8) = local_98;
        *(ptr_u *)(v7 - 24) = local_d8;
        *(ptr_u *)(v7 - 16) = local_a8;
        sub_1454f7120(v3, v9, v10, v21, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        v22 = *(uint128_t *)local_d8;
        v23 = *(uint128_t *)&local_d8[16];
        v24 = *(uint128_t *)&local_d8[32];
        v5 = a7;
        v25 = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 6), v_shuffle32x4(v25, v25, 1, 2, 4, 5));
        v27 = v_fadd32x4(v26, v_shuffle32x4(v25, v25, 0, 1, 6, 4));
        v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v25, v26), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v22, 2, 0, 5, 4);
        v31 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v24, 0, 5, 2, 3);
        v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
        v33 = v_fadd32x4(v30, v32);
        v34 = v_fsub32x4(v30, v32);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v36 = *(uint32_u *)&local_d8[40];
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v_shuffle32x4(v33, v34, 4, 1, 2, 3);
        v39 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
        v40 = (uint32_t)v35;
        v41 = *(uint32_u *)local_d8;
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = *(uint32_u *)&local_d8[20];
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = *(uint128_t *)a1;
        v46 = (uint32_t)v_fcmp_olt32x4(0, v27);
        v47 = (uint32_t)(v45 >> 96) | 1;
        *(uint128_t *)a1 = v_shuffle32x4(v45, *(uint128_u *)local_98, 4, 5, 6, 3);
        *(uint128_t *)((void *)a1 + 16) = v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v34, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v37) & v_fcmp_olt32x4(v44, v37), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v34, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v44), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v39, v39, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v28, 4, 1, 2, 3)))));
        a1->f0xc_32 = v47;
        v6 = v47;
    }
    if ((v5 & 2) != 0) {
        if ((v6 & 2) == 0) {
            *(ptr_u *)&local_98[24] = a2;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v48 = 0;
                v49 = 0;
                v50 = 0;
            } else {
                v51 = (void *)a6;
                v52 = (uint32_t)v3 << 4;
                __chkstk();
                v50 = v7 - v52;
                __chkstk();
                v53 = (uint64_t)v3 << 2;
                v49 = v50 - v52;
                v54 = (uint32_t)(v53 + 15) & 0xfffffff0;
                __chkstk();
                v7 = v49 - v54;
                v55 = ((uint32_t)*(uint16_u *)*(uint64_u *)&local_98[24] << 4) + (uint64_t)a3;
                v56 = 0;
                do {
                    v57 = v56 << 2;
                    v58 = (void *)(v55 + v57);
                    v59 = *(int32_u *)(v58 + 12);
                    v60 = *(uint32_u *)(a4 + (v59 << 2));
                    v61 = *(uint128_t *)(v51 + (v59 << 4));
                    *(uint128_t *)(v49 + v57) = *(uint128_t *)v58;
                    *(uint32_u *)(v7 + v56) = v60;
                    *(uint128_t *)(v50 + v57) = v61;
                    v56 = v56 + 4;
                } while (v53 != v56);
                v48 = v7;
            }
            v62 = 1.0f / f32_max_x86(*(float_u *)(*(uint64_u *)&local_98[24] + 4), 1.0f);
            *(uint64_u *)(v7 - 32) = v48;
            *(ptr_u *)(v7 - 8) = local_98;
            *(ptr_u *)(v7 - 24) = local_d8;
            *(ptr_u *)(v7 - 16) = local_a8;
            sub_1454f7120(v3, v49, v50, v62, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            v63 = *(uint128_t *)local_d8;
            v64 = *(uint128_t *)&local_d8[16];
            v65 = *(uint128_t *)&local_d8[32];
            v66 = v6 | 2;
            v67 = v_shuffle32x4(v65, v_shuffle32x4(v63, v64, 0, 5, 2, 3), 4, 5, 2, 3);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 6), v_shuffle32x4(v67, v67, 1, 2, 4, 5));
            v69 = v_fadd32x4(v68, v_shuffle32x4(v67, v67, 0, 1, 6, 4));
            v70 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v67, v68), v69, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v71 = rsqrtps(v70);
            v72 = v_shuffle32x4(v_shuffle32x4(v64, v65, 4, 5, 2, 3), v63, 2, 0, 5, 4);
            v73 = v_shuffle32x4(v_shuffle32x4(v63, v64, 4, 5, 2, 3), v65, 0, 5, 2, 3);
            v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 4);
            v75 = v_fadd32x4(v72, v74);
            v76 = v_fsub32x4(v72, v74);
            v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v78 = *(uint32_u *)&local_d8[40];
            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
            v80 = v_shuffle32x4(v75, v76, 4, 1, 2, 3);
            v81 = v_shuffle32x4(v75, v76, 0, 5, 2, 3);
            v82 = (uint32_t)v77;
            v83 = *(uint32_u *)local_d8;
            v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
            v85 = *(uint32_u *)&local_d8[20];
            v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
            a2 = *(ptr_u *)&local_98[24];
            v87 = (uint32_t)v_fcmp_olt32x4(0, v69);
            v88 = (void *)a1 + 32;
            *(uint128_t *)v88 = v_shuffle32x4(*(uint128_t *)local_98, *(uint128_u *)v88, 0, 1, 2, 7);
            *(uint128_t *)((void *)a1 + 48) = v_select32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v77, v77, 3, 3, 7, 7), v_shuffle32x4(v76, v70, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v84, v79) & v_fcmp_olt32x4(v86, v79), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v75, v76, 1, 0, 6, 6), v70, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v84, v86), v_fmul32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v81, v81, 1, 2), v70, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v80, v80, 0, 2, 5, 4), v70, 4, 1, 2, 3)))));
            a1->f0xc_32 = v66;
            v6 = v66;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v6 & 4) != 0), 0)) {
        return;
    }
    if (v3 == 0) {
        v89 = 0;
    } else {
        v90 = (uint32_t)v3 << 4;
        __chkstk();
        v89 = v7 - v90;
        v91 = a3 + ((uint32_t)a2->f0x0_16 << 4);
        v92 = 0;
        do {
            v93 = *(int32_u *)(v91 + v92 + 12);
            v94 = *(uint32_u *)(a4 + (v93 << 2));
            v95 = v89 + v92;
            *(uint128_t *)v95 = v_shuffle32x4(*(uint128_t *)(v2 + (v93 << 4)), *(uint128_u *)v95, 0, 1, 2, 7);
            *(uint32_u *)(v95 + 12) = v94;
            v92 = v92 + 16;
        } while (v90 != v92);
    }
    sub_141d2bd70(local_d8, v3, v89);
    *(v256_u *)((void *)a1 + 64) = *(v256_u *)local_d8;
    a1->f0xc_32 = v6 | 4;
    return;
}

void sub_141d2bd70(struct s_141d2bd70_0 *a1, int32_t a2, void *a3)
{
    uint128_t xmm15;
    uint128_t v1, v2, v3, v4, v8, v12, v13, v14, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70;
    float v5, v9, v11, v16, v18, v28, v30;
    uint64_t v6, v7, v15;
    void *v10, *v17;

    if (a2 < 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = as_f32(0x7f800000);
    } else {
        v6 = (uint64_t)(uint32_t)a2 << 4;
        v7 = 0;
        v8 = 0;
        v9 = 0.0f;
        do {
            v10 = a3 + v7;
            v11 = *(float_u *)(v10 + 12);
            v12 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v11) & insert128(0x3f800000, as_u32(1.0f / v11), 0, 32);
            v13 = (uint32_t)v12;
            v8 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v10, v8);
            v9 = as_f32((uint32_t)v12) + v9;
            v14 = insert128(v12, as_u32(v9), 0, 32);
            v7 = v7 + 16;
        } while (v6 != v7);
        v5 = 1.0f / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), v14, insert128(xmm15, as_u32((float)a2), 0, 32)));
        v15 = 0;
        v2 = 0;
        v1 = 0;
        v4 = 0;
        v16 = 0.0f;
        do {
            v17 = a3 + v15;
            v18 = *(float_u *)(v17 + 12);
            v15 = v15 + 16;
            v19 = v_fsub32x4(*(uint128_t *)v17, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v8));
            v20 = (uint32_t)v19;
            v21 = (uint32_t)-(int32_t)(0.0f < v18) & as_u32(1.0f / v18);
            v22 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19);
            v23 = v_fneg32x4(v22);
            v2 = v_fmuladd32x4(v23, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v2);
            v1 = v_fmuladd32x4(v23, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v1);
            v4 = v_fmuladd32x4(v23, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v4);
            v24 = v_shuffle32x4(v_fmul32x4(v22, v19), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v26) + v16;
            v3 = insert128(v26, as_u32(v16), 0, 32);
        } while (v6 != v15);
    }
    v27 = insert128(v2, as_u32(as_f32((uint32_t)v2) + as_f32((uint32_t)v3)), 0, 32);
    v28 = as_f32((uint32_t)v3) + as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    v29 = v_shuffle64x2(v4, v4, 1, 2);
    v30 = as_f32((uint32_t)v29) + as_f32((uint32_t)v3);
    v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v1, insert128(v3, as_u32(v28), 0, 32), 0, 4, 2, 3);
    v34 = v_shuffle32x4(v4, insert128(v29, as_u32(v30), 0, 32), 0, 1, 4, 3);
    v35 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
    v36 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v37 = v_fmuladd32x4(v_fneg32x4(v36), v32, v_fmul32x4(v31, v35));
    v38 = v_shuffle32x4(v_fmul32x4(v37, v34), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if (!(0.001f > as_f32((uint32_t)v40))) {
        v41 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v42 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v43 = v_fmuladd32x4(v_fneg32x4(v41), v31, v_fmul32x4(v32, v42));
        v44 = rcpps(v40);
        v45 = v_fmuladd32x4(v_fneg32x4(v42), v35, v_fmul32x4(v36, v41));
        v46 = v_shuffle32x4(v45, v37, 0, 4, 1, 5);
        v47 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44);
        v48 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
        v49 = v_fmul32x4(v47, v_shuffle32x4(v46, v48, 0, 4, 1, 5));
        v50 = v_fmul32x4(v47, v_shuffle32x4(v46, v48, 2, 6, 3, 7));
        v51 = v_fmul32x4(v47, v_shuffle32x4(v_shuffle32x4(v45, v37, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    } else {
        v52 = v_shuffle32x4(v33, insert128(v3, as_u32(v28 + 0.001f), 0, 32), 0, 4, 2, 3);
        v53 = v_shuffle32x4(v34, insert128(v29, as_u32(v30 + 0.001f), 0, 32), 0, 1, 4, 3);
        v54 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v56 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v57 = v_shuffle32x4(v27, insert128(0x3a83126f, as_u32(0.001f + (as_f32((uint32_t)v3) + as_f32((uint32_t)v2))), 0, 32), 4, 1, 2, 3);
        v58 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v59 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
        v60 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
        v61 = v_fmuladd32x4(v_fneg32x4(v55), v60, v_fmul32x4(v59, v54));
        v62 = v_fmuladd32x4(v_fneg32x4(v59), v56, v_fmul32x4(v58, v60));
        v63 = v_fmuladd32x4(v_fneg32x4(v58), v54, v_fmul32x4(v55, v56));
        v64 = v_shuffle32x4(v_fmul32x4(v61, v53), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = rcpps(v66);
        v68 = v_shuffle32x4(v63, v61, 0, 4, 1, 5);
        v69 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67);
        v70 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
        v49 = v_fmul32x4(v69, v_shuffle32x4(v68, v70, 0, 4, 1, 5));
        v50 = v_fmul32x4(v69, v_shuffle32x4(v68, v70, 2, 6, 3, 7));
        v51 = v_fmul32x4(v69, v_shuffle32x4(v_shuffle32x4(v63, v61, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    }
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v51, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)a1, 0, 1, 2, 7);
    a1->f0xc_f32 = v5;
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v51, v_shuffle32x4(v50, v51, 0, 0, 5, 4), 1, 0, 4, 6);
    return;
}
