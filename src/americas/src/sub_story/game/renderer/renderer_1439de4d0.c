#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439de4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dde90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456a20c0.h"

int8_t sub_1439de4d0(struct s_1439de4d0_0 *a1)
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
    uint32_t v1, v3, v4, v16, v31, v32, v35, v44, v47, v48, v52, v60, v63, v64;
    uint64_t v2, v6, v7, v15, v17, v21, v30, v37, v38, v39, v40, v41, v43, v45, v49, v53, v54, v55, v56,
        v57, v59, v61, v65, v69, v76, v77, v78, v82, v83, v84;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v20, v22, v23, v24, v25, v26, v27, v66;
    void *v18, *v51, *v67, *v68, *v72, *v81;
    float v19, v28, v29, v33, v34, v36, v50, v70, v71, v74, v75, v79, v80;
    struct s_1439de4d0_35 *v42;
    struct s_1439de4d0_36 *v46;
    struct s_1439de4d0_33 *v58;
    struct s_1439de4d0_34 *v62;
    uint8_t v73;
    uint8_t local_128[64];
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
    v1 = a1->f0x30_32;
    v2 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = *(uint32_u *)&g_14a226be4;
    *(ptr_u *)&local_128[40] = (void *)local_128 - v2;
    *(uint64_u *)&local_128[8] = v1;
    if (v3 == 0) {
        *(uint32_u *)&local_128[60] = 0;
    } else {
        v4 = a1->f0x10_32;
        v5 = *(uint128_t *)((void *)a1 + 96);
        v6 = a1->f0x28_64;
        *(uint32_u *)&local_128[60] = 0;
        v7 = v1 + (v1 == 0);
        *(uint64_u *)&local_128[48] = v6;
        *(uint64_u *)local_128 = v6 + 64;
        *(uint32_u *)&local_128[36] = v4;
        v8 = *(uint128_t *)((void *)a1 + 112);
        *(uint32_u *)&local_128[56] = 0x800000;
        v9 = v_fsub32x4(v8, v5);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rcpps(v12);
        v14 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v12);
        *(uint128_t *)&local_128[16] = v14;
        v15 = 0;
        v16 = 0;
        do {
            v17 = v15 * 656;
            v18 = (void *)g_14a226bf0 + v17;
            if (a1->f0x16_8 != 1) {
                v19 = f32_max_x86(*(float_u *)(g_14a226ca0 + v17), *(float_u *)(g_14a226ca4 + v17)) * 0.5f;
            } else {
                v19 = *(float_u *)(*(uint64_u *)(g_14a226c00 + v17) + 116);
                if (!(v19 > 0.0f)) {
                    v19 = f32_max_x86(*(float_u *)(g_14a226ca0 + v17), *(float_u *)(g_14a226ca4 + v17)) * 0.5f;
                }
            }
            v20 = *(uint128_t *)(g_14a226c60 + v17);
            v21 = v17 + (uint64_t)g_14a226cec;
            v22 = v_shuffle32x4(v_fmul32x4(v9, v_fsub32x4(v20, v5)), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fsub32x4(v20, v_fmuladd32x4(v9, v14 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5));
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32(rsqrtss((uint32_t)v27));
            v29 = f32_fma(-0.5f, as_f32((uint32_t)v27) * (v28 * v28), 0.5f);
            if (!((a1->f0x1c_32 >> (*(uint32_u *)v21 & 0x1f)) & 1)) goto continue_b28;
            v30 = v17 + (uint64_t)g_14a226cf0;
            v31 = *(uint32_u *)v30;
            if (v31 == 0) goto continue_b28;
            v32 = a1->f0x20_32;
            if ((v32 >> ((uint32_t)sub_140003300(v31) & 0x1f)) & 1) {
                v33 = *(float_u *)(g_14a226cc0 + v17);
                if (((uint8_t)(v_fcmp_une32x4((uint128_t)as_u32(v33), 0xbf800000) & v_fcmp_ole32x4((uint128_t)as_u32(v33 - *(float_u *)(g_14a226ccc + v17)), (uint128_t)*(uint32_u *)(g_14a226cc4 + v17))) & 1) != 0) {
                    v14 = *(uint128_t *)&local_128[16];
                } else {
                    v34 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v27, as_u32(f32_fma(v29, v28, v28) * as_f32((uint32_t)v27)), 0, 32))) - v19;
                    if (!(v34 > *(float_u *)&local_128[36])) {
                        v35 = *(uint64_u *)&local_128[8];
                        if (v35 == 0) {
                            return 1;
                        }
                        v36 = v34 * v34;
                        if (*(uint32_u *)&local_128[60] < v35) {
                            v37 = *(uint32_u *)&local_128[60];
                            v38 = v37 * 112;
                            v39 = *(uint64_u *)&local_128[48] + v38;
                            *(uint128_t *)v39 = v20;
                            *(uint128_t *)(v39 + 16) = *(uint128_t *)(g_14a226c80 + v17);
                            *(uint128_t *)(v39 + 32) = *(uint128_t *)(g_14a226c90 + v17);
                            v40 = v17 + (uint64_t)g_14a226ca0;
                            v41 = v17 + (uint64_t)g_14a226ca4;
                            *(float_u *)(v39 + 56) = f32_max_x86(*(float_u *)v40, *(float_u *)v41) * 0.5f;
                            *(float_u *)(v39 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v17) * *(float_u *)(g_14a226d2c + v17) * f32_max_x86(*(float_u *)v40, *(float_u *)v41);
                            v42 = *(ptr_u *)v18;
                            if (v42 == NULL) {
                                v43 = 0;
                            } else {
                                v44 = v42->f0x4_32;
                                v45 = (uint64_t)v44 & 0x1ffff;
                                if (v45 == 0x1ffff) {
                                    v43 = 0;
                                } else {
                                    v46 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3));
                                    if (v46 != NULL) {
                                        v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                                        v48 = v46->f0x30_32;
                                        v43 = (((v44 >> 22) ^ ((v47 >> 17) & 0x3ff)) | ((v47 & v48) ^ v48)) != 0 ? 0 : v46->f0x8_32 * (uint32_t)v45 + v46->f0x0_64;
                                    } else {
                                        v43 = 0;
                                    }
                                }
                            }
                            v49 = v38 + *(uint64_u *)&local_128[48];
                            *(uint64_u *)(v49 + 48) = v43;
                            *(float_u *)(v49 + 64) = v36;
                            *(uint8_t *)(v49 + 72) = *(uint8_t *)v21;
                            *(uint32_u *)(v49 + 76) = *(uint32_u *)v30;
                            *(uint32_u *)(v49 + 68) = (uint32_t)sub_1456a20c0(v18);
                            v50 = *(float_u *)&local_128[56];
                            v51 = *(ptr_u *)&local_128[40];
                            *(uint8_t *)(v49 + 80) = 1;
                            *(uint32_u *)(v51 + (v37 << 2)) = v15;
                            v52 = *(uint32_u *)&local_128[60];
                            *(float_u *)&local_128[56] = f32_max_x86(v36, v50);
                            *(uint32_u *)&local_128[60] = v52 + 1;
                            v16 = v36 > v50 ? v52 : v16;
                        } else {
                            if (!(*(float_u *)&local_128[56] > v36)) {
                                v14 = *(uint128_t *)&local_128[16];
                                goto continue_b28;
                            }
                            v53 = v16;
                            v54 = v53 * 112;
                            v55 = *(uint64_u *)&local_128[48] + v54;
                            *(uint128_t *)v55 = v20;
                            *(uint128_t *)(v55 + 16) = *(uint128_t *)(g_14a226c80 + v17);
                            *(uint128_t *)(v55 + 32) = *(uint128_t *)(g_14a226c90 + v17);
                            v56 = v17 + (uint64_t)g_14a226ca0;
                            v57 = v17 + (uint64_t)g_14a226ca4;
                            *(float_u *)(v55 + 56) = f32_max_x86(*(float_u *)v56, *(float_u *)v57) * 0.5f;
                            *(float_u *)(v55 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v17) * *(float_u *)(g_14a226d2c + v17) * f32_max_x86(*(float_u *)v56, *(float_u *)v57);
                            v58 = *(ptr_u *)v18;
                            if (v58 == NULL) {
                                v59 = 0;
                            } else {
                                v60 = v58->f0x4_32;
                                v61 = (uint64_t)v60 & 0x1ffff;
                                if (v61 == 0x1ffff) {
                                    v59 = 0;
                                } else {
                                    v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3));
                                    if (v62 != NULL) {
                                        v63 = *(uint32_u *)(v62->f0x28_64 + (v61 << 2));
                                        v64 = v62->f0x30_32;
                                        v59 = (((v60 >> 22) ^ ((v63 >> 17) & 0x3ff)) | ((v63 & v64) ^ v64)) != 0 ? 0 : v62->f0x8_32 * (uint32_t)v61 + v62->f0x0_64;
                                    } else {
                                        v59 = 0;
                                    }
                                }
                            }
                            v65 = v54 + *(uint64_u *)&local_128[48];
                            *(uint64_u *)(v65 + 48) = v59;
                            *(float_u *)(v65 + 64) = v36;
                            *(uint8_t *)(v65 + 72) = *(uint8_t *)v21;
                            *(uint32_u *)(v65 + 76) = *(uint32_u *)v30;
                            v66 = sub_1456a20c0(v18);
                            v67 = *(ptr_u *)&local_128[40];
                            *(uint32_u *)(v65 + 68) = v66;
                            *(uint8_t *)(v65 + 80) = 1;
                            *(uint32_u *)(v67 + (v53 << 2)) = v15;
                            v68 = *(ptr_u *)local_128;
                            v69 = 0;
                            do {
                                v70 = *(float_u *)v68;
                                v71 = f32_max_x86(v70, v36);
                                v16 = v70 > v36 ? (uint32_t)v69 : v16;
                                v69 = v69 + 1;
                                v68 = v68 + 112;
                                v36 = v71;
                            } while (v7 != v69);
                            *(float_u *)&local_128[56] = v71;
                        }
                    }
                    v14 = *(uint128_t *)&local_128[16];
                }
            } else {
                v14 = *(uint128_t *)&local_128[16];
            }
        continue_b28:
            v2 = *(uint32_u *)&g_14a226be4;
            v15 = v15 + 1;
        } while (v15 < v2);
    }
    if (*(uint32_u *)&local_128[8] == 0) {
        return 0;
    }
    if (a1->f0x14_8 != 1) {
        v72 = *(ptr_u *)&local_128[40];
        v73 = (*(uint32_u *)&local_128[60] != 0) & a1->f0x15_8;
        if (v73 != 1) {
            v2 = (v2 & 0xffffffffffffff00) | v73;
            return *(uint32_u *)&local_128[60] != 0;
        }
        v74 = a1->f0x18_f32;
        v2 = *(uint32_u *)&local_128[60];
        v75 = v74 - v74;
        v76 = 0;
        do {
            v77 = (uint64_t)*(uint32_u *)(v72 + (v76 << 2)) * 656;
            *(float_u *)(g_14a226ccc + v77) = v74;
            v78 = v77 + (uint64_t)g_14a226cc0;
            v79 = *(float_u *)v78;
            v80 = v79 - v74;
            if (v79 != -1.0f && *(float_u *)(g_14a226cc4 + v77) >= v80) goto continue_1439deb66;
            if (0.0f >= v79) {
                *(float_u *)v78 = v74;
                v80 = v75;
            }
            *(float_u *)(g_14a226cc4 + v77) = v80;
        continue_1439deb66:
            v76 = v76 + 1;
        } while (v2 != v76);
    } else {
        v81 = *(ptr_u *)&local_128[40];
        if (*(uint32_u *)&local_128[60] == 0) {
            return *(uint32_u *)&local_128[60] != 0;
        }
        v2 = *(uint32_u *)&local_128[60];
        v82 = 0;
        do {
            v83 = (uint64_t)*(uint32_u *)(v81 + (v82 << 2)) * 656;
            if ((*(uint8_t *)(g_14a226cb7 + v83) & 0xfe) != 2) {
                v84 = v83 + (uint64_t)g_14a226e4c;
                *(uint8_t *)v84 = *(uint8_t *)v84 | 1;
            }
            v82 = v82 + 1;
        } while (v2 != v82);
    }
    return *(uint32_u *)&local_128[60] != 0;
}
