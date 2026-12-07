#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b3090.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_1450a76f0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint128_t class_14667b360::vf20(void *a2, void *a3)
{
    struct class_14667b360 *self = this;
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
    uint128_t v1, v6, v7, v8, v9, v10, v13, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32,
        v33, v41, v54, v55, v58, v72, v73, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v89,
        v90, v91, v92, v93, v94;
    uint16_t v2, v74;
    uint64_t v3, v4, v5, v14, v16, v17, v31, v34, v35, v36, v37, v39, v40, v43, v44, v45, v46, v47, v49,
        v50, v52, v56, v57, v65, v67, v69, v70, v71, v76, v87;
    void *v11, *v12, *v15, *v18, *v19;
    int64_t v38, v48, v60, v61, v62, v63, v64, v66, v68;
    float v42, v53, v59;
    uint32_t v51;
    struct class_14667baa0 *v75;
    uint8_t local_138[32];
    uint8_t local_118[48];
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
    v1 = *(uint128_t *)a2;
    v2 = self->f0x9a_16;
    *(ptr_u *)&local_138[16] = a2;
    *(ptr_u *)&local_118[40] = self;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (uint32_t)v2 << 5;
        v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_select32x4(v_fcmp_olt32x4(0, v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v1), u128(0x3f80000000000000, 0x3f800000));
        __chkstk();
        v4 = (uint64_t)local_138 - v5;
        v11 = (void *)self->f0x88_64;
        v12 = (void *)self->f0x78_64;
        v13 = (uint32_t)v10;
        v14 = ((uint64_t)*(uint8_t *)&g_149e4ed28 - 1) | 0xfffffeefffffff6f;
        v15 = (void *)self->f0x70_64;
        v16 = 0;
        v17 = 0;
        v3 = 0;
        do {
            if (v11 != NULL && (*(uint64_u *)(((char *)(v11)) + v16) & v14) == 0) goto continue_b6;
            v18 = *(ptr_u *)(((char *)(v15)) + (v17 << 3));
            if (v18 != NULL) {
                v19 = ((char *)(v12)) + (v16 << 2);
                v20 = *(uint128_t *)(((char *)(v19)) + 16);
                v21 = *(uint128_t *)v19;
                v22 = *(uint128_t *)(((char *)(v19)) + 32);
                v23 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
                v24 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
                v25 = *(uint128_t *)(((char *)(v18)) + 32);
                v26 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
                v27 = v_fmul32x4(v_fadd32x4(v25, *(uint128_u *)(((char *)(v18)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v28 = v_fmuladd32x4(v_fsub32x4(v25, v27), v_fcmp_une32x4(v26, 0) & ((v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v27);
                v29 = (uint32_t)v28;
                v30 = v_fmuladd32x4(v21, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(((char *)(v19)) + 48));
                v31 = v4 + ((uint64_t)(uint32_t)v3 << 5);
                *(uint128_t *)v31 = v26;
                v32 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v30)), v1), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                *(uint32_u *)(v31 + 16) = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                *(uint16_u *)(v31 + 20) = v17;
                v3 = (uint32_t)v3 + 1;
            }
        continue_b6:
            v17 = v17 + 1;
            v16 = v16 + 16;
        } while (v2 != v17);
        *(ptr_u *)&local_138[24] = a3;
        if (__builtin_expect(!!((uint32_t)v3 >= 2), 1)) {
            v34 = (uint64_t)(uint32_t)v3 - 1;
            v36 = (v34 << 5) + v4;
            v35 = v34 >> 1;
            v38 = (uint32_t)v3 >> 1;
            v37 = (v35 << 5) + v4;
            for (;;) {
                v39 = v38 - 1;
                v40 = v4 + (v39 << 5);
                v41 = *(uint128_t *)v40;
                v42 = *(float_u *)(v40 + 16);
                v43 = *(uint64_u *)(v40 + 20);
                *(uint32_u *)&local_118[8] = *(uint32_u *)(v40 + 28);
                *(uint64_u *)local_118 = v43;
                if (v38 > (int64_t)v35) {
                    v44 = v39;
                } else {
                    v45 = v39;
                    do {
                        v46 = v45 << 1;
                        v44 = v46 + 1;
                        v47 = v46 + 2;
                        if (__builtin_expect(!!(!(*(float_u *)(v4 + (v44 << 5) + 16) > *(float_u *)(v4 + (v47 << 5) + 16))), 1)) {
                            v44 = v47;
                        }
                        *(v256_u *)(v4 + (v45 << 5)) = *(v256_u *)(v4 + (v44 << 5));
                        v45 = v44;
                    } while (v45 < v35);
                }
                if (__builtin_expect(!!(((uint8_t)v3 & 1) == 0 && v44 == v35), 0)) {
                    *(v256_u *)v37 = *(v256_u *)v36;
                    v44 = v34;
                }
                if ((int64_t)v44 >= v38) {
                    for (;;) {
                        v48 = (int64_t)(v44 - 1) >> 1;
                        v49 = v4 + (v48 << 5);
                        if (!(v42 > *(float_u *)(v49 + 16))) break;
                        *(v256_u *)(v4 + (v44 << 5)) = *(v256_u *)v49;
                        if (v48 < v38) goto continue_b21;
                        v44 = v48;
                    }
                }
                v48 = v44;
            continue_b21:
                v50 = *(uint64_u *)local_118;
                v51 = *(uint32_u *)&local_118[8];
                v52 = v4 + (v48 << 5);
                *(uint128_t *)v52 = v41;
                *(float_u *)(v52 + 16) = v42;
                *(uint64_u *)(v52 + 20) = v50;
                *(uint32_u *)(v52 + 28) = v51;
                if (__builtin_expect(!!(v38 > 1), 1)) {
                    v38 = v39;
                } else {
                    break;
                }
            }
        }
        self = ((struct class_14667b360 *)(*(ptr_u *)&local_118[40]));
        a3 = *(ptr_u *)&local_138[24];
    }
    v53 = self->f0x2c_f32;
    v54 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
    v55 = 0;
    for (;;) {
        if ((uint32_t)v3 != 1) {
            if ((uint32_t)v3 == 0) break;
            v56 = v4 + ((uint64_t)(uint32_t)v3 << 5);
            v57 = v56 - 32;
            v58 = *(uint128_t *)v57;
            v59 = *(float_u *)(v56 - 16);
            v60 = v57 - v4;
            *(uint32_u *)&local_118[8] = *(uint32_u *)(v56 - 4);
            v61 = (v60 >> 5) - 1;
            v62 = v61 >> 1;
            *(uint64_u *)local_118 = *(uint64_u *)(v56 - 12);
            *(v256_u *)v57 = *(v256_u *)v4;
            if (v62 < 1) {
                v63 = 0;
            } else {
                v64 = 0;
                do {
                    v65 = v64 << 1;
                    v63 = v65 + 1;
                    v66 = v65 + 2;
                    if (__builtin_expect(!!(!(*(float_u *)(v4 + (v63 << 5) + 16) > *(float_u *)(v4 + (v66 << 5) + 16))), 0)) {
                        v63 = v66;
                    }
                    *(v256_u *)(v4 + (v64 << 5)) = *(v256_u *)(v4 + (v63 << 5));
                    v64 = v63;
                } while (v64 < v62);
            }
            if (((uint8_t)v60 & 0x20) != 0) {
                self = ((struct class_14667b360 *)(*(ptr_u *)&local_118[40]));
            } else {
                self = ((struct class_14667b360 *)(*(ptr_u *)&local_118[40]));
                if (v63 == v62) {
                    *(v256_u *)(v4 + (v62 << 5)) = *(v256_u *)(v4 + (v61 << 5));
                    v63 = v61;
                }
            }
            if (v63 >= 1) {
                for (;;) {
                    v67 = v63 - 1;
                    v68 = v67 >> 1;
                    v69 = v4 + (v68 << 5);
                    if (!(v59 > *(float_u *)(v69 + 16))) break;
                    *(v256_u *)(v4 + (v63 << 5)) = *(v256_u *)v69;
                    if (__builtin_expect(!!(v67 <= 1), 1)) {
                        v63 = 0;
                        break;
                    }
                    v63 = v68;
                }
            }
            v70 = v4 + (v63 << 5);
            *(uint128_t *)v70 = v58;
            *(float_u *)(v70 + 16) = v59;
            *(uint64_u *)(v70 + 20) = *(uint64_u *)local_118;
            *(uint32_u *)(v70 + 28) = *(uint32_u *)&local_118[8];
        }
        v3 = (uint32_t)v3 - 1;
        v71 = v4 + (v3 << 5);
        v72 = *(uint32_u *)(v71 + 16);
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        v73 = *(uint128_t *)v71;
        v74 = *(uint16_u *)(v71 + 20);
        v75 = ((struct class_14667baa0 *)(*(ptr_u *)(self->f0x70_64 + ((uint64_t)v74 << 3))));
        *(uint128_t *)local_138 = v73;
        v76 = (uint64_t)v75->vt->vf20__purecall;
        if (__builtin_expect(!!(v76 == (uint64_t)class_14667c1b0__vf20), 1)) {
            v77 = v_fmul32x4(v73, v73);
            v78 = v75->f0x2c_32;
            v79 = *(uint128_t *)(((char *)((void *)v75)) + 64);
            v80 = (uint32_t)v77;
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 2, 2, 6, 6));
            v82 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v75)) + 32), v_fadd32x4(v79, v_shuffle32x4(v78, v78, 0, 0, 0, 0)));
            v83 = (uint32_t)v82;
            *(uint128_t *)local_118 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v81) & v_fmul32x4(v73, rsqrtps(v81)), v_shuffle32x4(v83, v83, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v73, 0), v82 ^ u128(0x8000000080000000, 0x8000000080000000), v82), 0, 5, 2, 3), v79);
            *(uint128_t *)&local_118[16] = 0;
        } else if (v76 == (uint64_t)class_14667b090__vf20) {
            v84 = v75->f0x2c_32;
            v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
            v86 = v_fcmp_olt32x4(0, v73);
            *(uint128_t *)local_118 = v_select32x4(v86, v_fsub32x4(*(uint128_t *)(((char *)((void *)v75)) + 32), v85), v_fadd32x4(v85, *(uint128_u *)(((char *)((void *)v75)) + 48)));
            *(uint128_t *)&local_118[16] = v86;
        } else {
            if (v76 == (uint64_t)class_14667baa0__vf20) {
                class_14667baa0__vf20(v75, local_138, local_118);
            } else {
                ((fn_t)v76)(v75, local_138, local_118);
                v1 = *(uint128_t *)*(uint64_u *)&local_138[16];
            }
            self = ((struct class_14667b360 *)(*(ptr_u *)&local_118[40]));
        }
        v87 = self->f0x78_64 + ((uint32_t)v74 << 6);
        v88 = (uint128_t)as_u32(v75->f0x2c_f32 - v53);
        v89 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v73, *(uint128_u *)local_118);
        v90 = (uint32_t)v89;
        v91 = v_fmuladd32x4(v_shuffle32x4(v89, v89, 2, 2, 6, 6), *(uint128_u *)(v87 + 32), v_fmuladd32x4(v_shuffle32x4(v89, v89, 1, 1, 5, 5), *(uint128_u *)(v87 + 16), v_fmuladd32x4(*(uint128_t *)v87, v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)(v87 + 48))));
        v92 = v_shuffle32x4(v_fmul32x4(v91, v1), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v54, v94) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v54 = v94;
            v55 = v91;
        }
    }
    *(uint128_t *)a3 = v55;
    *(uint128_t *)(((char *)(a3)) + 16) = 0;
    return 0;
}

uint128_t class_14667baa0__vf20(struct class_14667baa0 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)self)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)self)) + 128);
    v4 = *(uint128_t *)(((char *)((void *)self)) + 144);
    v5 = *(uint128_t *)(((char *)((void *)self)) + 160);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fcmp_olt32x4(v10, v11);
    v13 = v_fmax_x86_32x4(v11, v10);
    v14 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fcmp_olt32x4(v13, v16);
    v18 = v_fmax_x86_32x4(v16, v13);
    v19 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fcmp_olt32x4(v18, v21);
    v23 = v_fmax_x86_32x4(v21, v18);
    v24 = *(uint128_t *)(((char *)((void *)self)) + 176);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v1), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fcmp_olt32x4(v23, v27);
    v29 = v_fmax_x86_32x4(v27, v23);
    v30 = *(uint128_t *)(((char *)((void *)self)) + 192);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v1), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fcmp_olt32x4(v29, v33);
    v35 = v_fmax_x86_32x4(v33, v29);
    v36 = *(uint128_t *)(((char *)((void *)self)) + 208);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v1), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fcmp_olt32x4(v35, v39);
    v41 = *(uint128_t *)(((char *)((void *)self)) + 224);
    v42 = v_shuffle32x4(v_fmul32x4(v41, v1), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fcmp_olt32x4(v_fmax_x86_32x4(v39, v35), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    *(uint128_t *)a3 = v_select32x4(v44, v41, v_select32x4(v40, v36, v_select32x4(v34, v30, v_select32x4(v28, v24, v_select32x4(v22, v5, v_select32x4(v17, v4, v_select32x4(v12, v3, v2)))))));
    v45 = v_select32x4(v44, u128(0x700000007, 0x700000007), v_select32x4(v40, u128(0x600000006, 0x600000006), v_select32x4(v34, u128(0x500000005, 0x500000005), v_select32x4(v28, u128(0x400000004, 0x400000004), v_select32x4(v22, u128(0x300000003, 0x300000003), v_select32x4(v17, u128(0x200000002, 0x200000002), v12 & u128(0x100000001, 0x100000001)))))));
    *(uint128_t *)(((char *)(a3)) + 16) = v45;
    return v45;
}
