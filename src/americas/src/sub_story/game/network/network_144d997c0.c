#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d997c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dde90.h"
#include "americas/src/sub_story/game/physics/physics_14488a340.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456a20c0.h"

int8_t sub_144d997c0(struct s_144d997c0_0 *a1)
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
    void *rdx;
    uint64_t v1, v2, v3, v8, v10, v12, v16, v25, v42, v44, v46, v47, v49, v51, v55, v58, v60, v63, v65,
        v67, v68, v71, v72, v76, v79, v80, v82, v84, v92, v93, v99, v101, v103, v104, v106, v108, v112,
        v115, v117, v120, v121, v122, v125, v126, v127, v129, v131;
    uint32_t v4, v5, v6, v11, v17, v24, v26, v28, v33, v35, v36, v37, v38, v50, v53, v54, v70, v74, v75,
        v91, v95, v96, v107, v110, v111;
    uint128_t v7, v15, v18, v19, v20, v21, v56, v77, v97, v113;
    float v9, v14, v22, v23, v27, v30, v39, v61, v62, v83, v85, v86, v87, v88, v89, v118, v119, v123,
        v124, v128, v130, v133;
    void *v13, *v40, *v43, *v45, *v57, *v59, *v64, *v66, *v81, *v98, *v100, *v102, *v114, *v116;
    uint8_t v29, v31, v132;
    struct s_144d997c0_32 *v32;
    struct s_144d997c0_35 *v34;
    bool v41;
    struct s_144d997c0_41 *v48;
    struct s_144d997c0_42 *v52;
    struct s_144d997c0_36 *v69;
    struct s_144d997c0_43 *v73;
    struct s_144d997c0_37 *v78;
    struct s_144d997c0_33 *v90;
    struct s_144d997c0_40 *v94;
    struct s_144d997c0_38 *v105;
    struct s_144d997c0_39 *v109;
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
    v1 = a1->f0x28_64;
    v2 = a1->f0x30_32;
    *(uint64_u *)&local_128[40] = v2;
    v3 = ((v2 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = *(uint32_u *)&g_14a226be4;
    *(ptr_u *)&local_128[48] = (void *)local_128 - v3;
    *(uint64_u *)&local_128[56] = v1;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x10_32;
        v7 = *(uint128_t *)((void *)a1 + 96);
        *(uint64_u *)&local_128[16] = v1 + 64;
        *(uint32_u *)&local_128[28] = v6;
        v8 = 0;
        v9 = 1.1754944e-38f;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v8 * 656;
            v13 = (void *)g_14a226bf0 + v12;
            if (a1->f0x16_8 == 1) {
                v14 = *(float_u *)(*(uint64_u *)(g_14a226c00 + v12) + 116);
                if (!(v14 > 0.0f)) {
                    v14 = 0.5f * f32_max_x86(*(float_u *)(g_14a226ca0 + v12), *(float_u *)(g_14a226ca4 + v12));
                }
            } else {
                v14 = 0.5f * f32_max_x86(*(float_u *)(g_14a226ca0 + v12), *(float_u *)(g_14a226ca4 + v12));
            }
            v15 = *(uint128_t *)(g_14a226c60 + v12);
            v16 = v12 + (uint64_t)g_14a226cec;
            v17 = *(uint32_u *)v16;
            v18 = v_fsub32x4(v15, v7);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32(rsqrtss((uint32_t)v21));
            v23 = f32_fma(-0.5f, as_f32((uint32_t)v21) * (v22 * v22), 0.5f);
            if ((a1->f0x1c_32 >> (v17 & 0x1f)) & 1) {
                v24 = a1->f0x20_32;
                if (v24 == 0) {
                    v25 = v17;
                } else {
                    v26 = *(uint32_u *)(g_14a226cf0 + v12);
                    if (v26 == 0) goto L_b32;
                    if (!((v24 >> ((uint32_t)sub_140003300(v26) & 0x1f)) & 1)) {
                        rdx = (void *)__clobbered_rdx;
                        goto L_b32;
                    }
                    rdx = (void *)__clobbered_rdx;
                    v25 = v26;
                }
                v27 = *(float_u *)(g_14a226cc0 + v12);
                if (v27 != -1.0f) {
                    if (*(float_u *)(g_14a226cc4 + v12) >= v27 - *(float_u *)(g_14a226ccc + v12)) goto L_b32;
                }
                v28 = (v25 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(g_14a226d70 + v12) != 0);
                v29 = *(uint32_u *)(g_14a226e4c + v12);
                if ((v29 & 0x20) != 0) {
                    rdx = (void *)(uint64_t)v28;
                } else {
                    rdx = (void *)(((uint64_t)rdx & 0xffffffffffffff00) | 1);
                }
                if ((uint8_t)(uint64_t)rdx != 0) {
                    v30 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(v23, v22, v22) * as_f32((uint32_t)v21)), 0, 32))) - v14;
                    if ((v29 & 1) != 0) {
                        v31 = 1;
                    } else {
                        v31 = v30 > *(float_u *)&local_128[28];
                    }
                    if (v31 == 0) {
                        v32 = *(ptr_u *)v13;
                        if (v32 != NULL) {
                            v33 = v32->f0x4_32;
                            rdx = (void *)((uint64_t)v33 & 0x1ffff);
                            if ((uint64_t)rdx == 0x1ffff) {
                                v32 = (struct s_144d997c0_32 *)(uint64_t)v33;
                            } else {
                                v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
                                if (v34 == NULL) {
                                    v32 = (struct s_144d997c0_32 *)(uint64_t)v33;
                                } else {
                                    v35 = v33 >> 22;
                                    v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)rdx << 2));
                                    if (((v36 >> 17) & 0x3ff) != v35) {
                                        rdx = (void *)(uint64_t)v36;
                                        v32 = (struct s_144d997c0_32 *)(uint64_t)v35;
                                    } else {
                                        v37 = v34->f0x30_32;
                                        v38 = v36 & v37;
                                        if (v38 != v37 || v34->f0x0_64 == 0) {
                                            rdx = (void *)(uint64_t)v38;
                                            v32 = (struct s_144d997c0_32 *)(uint64_t)v37;
                                        } else {
                                            if (a1->f0x17_8 != 0) {
                                                rdx = (void *)(uint64_t)v38;
                                                goto L_b32;
                                            }
                                            rdx = (void *)(uint64_t)v38;
                                            v32 = (struct s_144d997c0_32 *)(uint64_t)v37;
                                        }
                                    }
                                }
                            }
                        }
                        if (*(uint64_u *)&local_128[40] == 0) {
                            return 1;
                        }
                        v39 = v30 * v30;
                        v40 = *(ptr_u *)&local_128[56];
                        v41 = v39 > v9;
                        if (!(v39 > v9)) {
                            if ((uint32_t)v10 >= *(uint32_u *)&local_128[40]) {
                                if (!(v9 > v39)) goto L_b32;
                                v42 = v11;
                                v43 = *(ptr_u *)&local_128[56];
                                v44 = v42 * 112;
                                *(uint64_u *)&local_128[32] = v42;
                                v45 = v43 + v44;
                                *(uint128_t *)v45 = v15;
                                *(uint128_t *)(v45 + 16) = *(uint128_t *)(g_14a226c80 + v12);
                                *(uint128_t *)(v45 + 32) = *(uint128_t *)(g_14a226c90 + v12);
                                v46 = v12 + (uint64_t)g_14a226ca0;
                                v47 = v12 + (uint64_t)g_14a226ca4;
                                *(float_u *)(v45 + 56) = 0.5f * f32_max_x86(*(float_u *)v46, *(float_u *)v47);
                                *(float_u *)(v45 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v12) * *(float_u *)(g_14a226d2c + v12) * f32_max_x86(*(float_u *)v46, *(float_u *)v47);
                                v48 = *(ptr_u *)v13;
                                if (v48 == NULL) {
                                    v49 = 0;
                                } else {
                                    v50 = v48->f0x4_32;
                                    v51 = (uint64_t)v50 & 0x1ffff;
                                    if (v51 == 0x1ffff) {
                                        v49 = 0;
                                    } else {
                                        v52 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3));
                                        if (v52 != NULL) {
                                            v53 = v52->f0x30_32;
                                            v54 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
                                            v49 = (((v50 >> 22) ^ ((v54 >> 17) & 0x3ff)) | ((v54 & v53) ^ v53)) == 0 ? v52->f0x8_32 * (uint32_t)v51 + v52->f0x0_64 : 0;
                                        } else {
                                            v49 = 0;
                                        }
                                    }
                                }
                                v55 = v44 + *(uint64_u *)&local_128[56];
                                *(uint64_u *)(v55 + 48) = v49;
                                *(float_u *)(v55 + 64) = v39;
                                *(uint8_t *)(v55 + 72) = *(uint8_t *)v16;
                                *(uint32_u *)(v55 + 76) = *(uint32_u *)(g_14a226cf0 + v12);
                                v56 = sub_1456a20c0(v13);
                                v57 = *(ptr_u *)&local_128[48];
                                v58 = *(uint64_u *)&local_128[32];
                                *(uint32_u *)(v55 + 68) = v56;
                                *(uint8_t *)(v55 + 80) = 1;
                                *(uint32_u *)(v57 + (v58 << 2)) = v8;
                                v59 = *(ptr_u *)&local_128[16];
                                v60 = 0;
                                do {
                                    v61 = *(float_u *)v59;
                                    v62 = f32_max_x86(v61, v39);
                                    v11 = v61 > v39 ? (uint32_t)v60 : v11;
                                    v60 = v60 + 1;
                                    v59 = v59 + 112;
                                    v39 = v62;
                                } while (*(uint64_u *)&local_128[40] != v60);
                                v39 = v62;
                                rdx = (void *)__clobbered_rdx;
                            } else {
                                v63 = (uint32_t)v10;
                                v64 = *(ptr_u *)&local_128[56];
                                *(uint64_u *)&local_128[32] = v63;
                                v65 = v63 * 112;
                                v66 = v64 + v65;
                                *(uint128_t *)v66 = v15;
                                *(uint128_t *)(v66 + 16) = *(uint128_t *)(g_14a226c80 + v12);
                                *(uint128_t *)(v66 + 32) = *(uint128_t *)(g_14a226c90 + v12);
                                v67 = v12 + (uint64_t)g_14a226ca0;
                                v68 = v12 + (uint64_t)g_14a226ca4;
                                *(float_u *)(v66 + 56) = 0.5f * f32_max_x86(*(float_u *)v67, *(float_u *)v68);
                                *(float_u *)(v66 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v12) * *(float_u *)(g_14a226d2c + v12) * f32_max_x86(*(float_u *)v67, *(float_u *)v68);
                                v69 = *(ptr_u *)v13;
                                if (v69 != NULL) {
                                    v70 = v69->f0x4_32;
                                    v71 = (uint64_t)v70 & 0x1ffff;
                                    if (v71 == 0x1ffff) {
                                        v72 = 0;
                                    } else {
                                        v73 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3));
                                        if (v73 == NULL) {
                                            v72 = 0;
                                        } else {
                                            v74 = v73->f0x30_32;
                                            v75 = *(uint32_u *)(v73->f0x28_64 + (v71 << 2));
                                            v72 = (((v70 >> 22) ^ ((v75 >> 17) & 0x3ff)) | ((v75 & v74) ^ v74)) == 0 ? v73->f0x8_32 * (uint32_t)v71 + v73->f0x0_64 : 0;
                                        }
                                    }
                                } else {
                                    v72 = 0;
                                }
                                v76 = v65 + *(uint64_u *)&local_128[56];
                                *(uint64_u *)(v76 + 48) = v72;
                                *(float_u *)(v76 + 64) = v39;
                                *(uint64_u *)&local_128[8] = v76;
                                *(uint8_t *)(v76 + 72) = *(uint8_t *)v16;
                                *(uint32_u *)(v76 + 76) = *(uint32_u *)(g_14a226cf0 + v12);
                                v77 = sub_1456a20c0(v13);
                                v78 = *(ptr_u *)&local_128[8];
                                rdx = *(ptr_u *)&local_128[48];
                                v79 = *(uint64_u *)&local_128[32];
                                v78->f0x44_32 = v77;
                                v78->f0x50_8 = 1;
                                *(uint32_u *)(rdx + (v79 << 2)) = v8;
                                v11 = v41 ? (uint32_t)v10 : v11;
                                if (!v41) {
                                    v39 = v9;
                                }
                                v10 = (uint32_t)v10 + 1;
                            }
                        } else {
                            if ((uint32_t)v10 < *(uint32_u *)&local_128[40]) {
                                v80 = (uint32_t)v10;
                                v81 = v40 + v80 * 112;
                                *(uint128_t *)v81 = v15;
                                *(uint128_t *)(v81 + 16) = *(uint128_t *)(g_14a226c80 + v12);
                                *(uint128_t *)(v81 + 32) = *(uint128_t *)(g_14a226c90 + v12);
                                v82 = v12 + (uint64_t)g_14a226ca0;
                                v83 = *(float_u *)v82;
                                v84 = v12 + (uint64_t)g_14a226ca4;
                                v85 = *(float_u *)v84;
                                if (!(v83 > v85)) {
                                    v83 = v85;
                                }
                                *(float_u *)(v81 + 56) = 0.5f * v83;
                                v86 = *(float_u *)v82;
                                v87 = *(float_u *)v84;
                                v88 = *(float_u *)(g_14a226cdc + v12);
                                v89 = *(float_u *)(g_14a226d2c + v12);
                                if (!(v86 > v87)) {
                                    v86 = v87;
                                }
                                *(float_u *)(v81 + 60) = 0.5f * v88 * (v89 * v86);
                                v90 = *(ptr_u *)v13;
                                if (v90 != NULL) {
                                    v91 = v90->f0x4_32;
                                    v92 = (uint64_t)v91 & 0x1ffff;
                                    if (v92 == 0x1ffff) {
                                        v93 = 0;
                                    } else {
                                        v94 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v91 >> 17) & 0x1f) << 3));
                                        if (v94 == NULL) {
                                            v93 = 0;
                                        } else {
                                            v95 = v94->f0x30_32;
                                            v96 = *(uint32_u *)(v94->f0x28_64 + (v92 << 2));
                                            v93 = (((v91 >> 22) ^ ((v96 >> 17) & 0x3ff)) | ((v96 & v95) ^ v95)) == 0 ? v94->f0x8_32 * (uint32_t)v92 + v94->f0x0_64 : 0;
                                        }
                                    }
                                } else {
                                    v93 = 0;
                                }
                                *(uint64_u *)(v81 + 48) = v93;
                                *(float_u *)(v81 + 64) = v39;
                                *(uint8_t *)(v81 + 72) = *(uint8_t *)v16;
                                *(uint32_u *)(v81 + 76) = *(uint32_u *)(g_14a226cf0 + v12);
                                v97 = sub_1456a20c0(v13);
                                v98 = *(ptr_u *)&local_128[48];
                                *(uint32_u *)(v81 + 68) = v97;
                                *(uint8_t *)(v81 + 80) = 1;
                                *(uint32_u *)(v98 + (v80 << 2)) = v8;
                                v5 = v10 + 1;
                                v9 = v39;
                                rdx = (void *)__clobbered_rdx;
                                goto continue_b34;
                            }
                            if (!(v9 > v39)) goto L_b32;
                            v99 = v11;
                            v100 = *(ptr_u *)&local_128[56];
                            v101 = v99 * 112;
                            *(uint64_u *)&local_128[32] = v99;
                            v102 = v100 + v101;
                            *(uint128_t *)v102 = v15;
                            *(uint128_t *)(v102 + 16) = *(uint128_t *)(g_14a226c80 + v12);
                            *(uint128_t *)(v102 + 32) = *(uint128_t *)(g_14a226c90 + v12);
                            v103 = v12 + (uint64_t)g_14a226ca0;
                            v104 = v12 + (uint64_t)g_14a226ca4;
                            *(float_u *)(v102 + 56) = 0.5f * f32_max_x86(*(float_u *)v103, *(float_u *)v104);
                            *(float_u *)(v102 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v12) * *(float_u *)(g_14a226d2c + v12) * f32_max_x86(*(float_u *)v103, *(float_u *)v104);
                            v105 = *(ptr_u *)v13;
                            if (v105 == NULL) {
                                v106 = 0;
                            } else {
                                v107 = v105->f0x4_32;
                                v108 = (uint64_t)v107 & 0x1ffff;
                                if (v108 == 0x1ffff) {
                                    v106 = 0;
                                } else {
                                    v109 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v107 >> 17) & 0x1f) << 3));
                                    if (v109 != NULL) {
                                        v110 = v109->f0x30_32;
                                        v111 = *(uint32_u *)(v109->f0x28_64 + (v108 << 2));
                                        v106 = (((v107 >> 22) ^ ((v111 >> 17) & 0x3ff)) | ((v111 & v110) ^ v110)) == 0 ? v109->f0x8_32 * (uint32_t)v108 + v109->f0x0_64 : 0;
                                    } else {
                                        v106 = 0;
                                    }
                                }
                            }
                            v112 = v101 + *(uint64_u *)&local_128[56];
                            *(uint64_u *)(v112 + 48) = v106;
                            *(float_u *)(v112 + 64) = v39;
                            *(uint8_t *)(v112 + 72) = *(uint8_t *)v16;
                            *(uint32_u *)(v112 + 76) = *(uint32_u *)(g_14a226cf0 + v12);
                            v113 = sub_1456a20c0(v13);
                            v114 = *(ptr_u *)&local_128[48];
                            v115 = *(uint64_u *)&local_128[32];
                            *(uint32_u *)(v112 + 68) = v113;
                            *(uint8_t *)(v112 + 80) = 1;
                            *(uint32_u *)(v114 + (v115 << 2)) = v8;
                            v116 = *(ptr_u *)&local_128[16];
                            v117 = 0;
                            do {
                                v118 = *(float_u *)v116;
                                v119 = f32_max_x86(v118, v39);
                                v11 = v118 > v39 ? (uint32_t)v117 : v11;
                                v117 = v117 + 1;
                                v116 = v116 + 112;
                                v39 = v119;
                            } while (*(uint64_u *)&local_128[40] != v117);
                            v39 = v119;
                            rdx = (void *)__clobbered_rdx;
                        }
                        v5 = v10;
                        v10 = v11;
                        v9 = v39;
                        goto continue_b34;
                    }
                }
            }
        L_b32:
            v5 = v10;
            v10 = v11;
        continue_b34:
            v3 = *(uint32_u *)&g_14a226be4;
            v8 = v8 + 1;
            v11 = v10;
            v10 = v5;
        } while (v8 < v3);
    }
    if (*(uint64_u *)&local_128[40] == 0) {
        return 0;
    }
    if (a1->f0x14_8 == 1) {
        if (v5 == 0) {
            return v5 != 0;
        }
        v3 = v5;
        v120 = 0;
        for (;;) {
            v121 = (uint64_t)*(uint32_u *)(*(uint64_u *)&local_128[48] + (v120 << 2)) * 656;
            if ((*(uint8_t *)(g_14a226cb7 + v121) & 0xfe) != 2) {
                v122 = v121 + (uint64_t)g_14a226e4c;
                *(uint8_t *)v122 = *(uint8_t *)v122 | 1;
            }
            v120 = v120 + 1;
            if (v3 == v120) break;
        }
    } else {
        if (a1->f0x15_8 != 1) {
            return v5 != 0;
        }
        sub_140004b40(&g_14a49c2d8);
        if (v5 == 0) {
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14a49c2d8,   &v3);
            return v5 != 0;
        }
        v123 = a1->f0x18_f32;
        *(uint64_u *)&local_128[56] = *(uint64_u *)&local_128[56] + 80;
        v124 = v123 - v123;
        v125 = 0;
        for (;;) {
            v126 = (uint64_t)*(uint32_u *)(*(uint64_u *)&local_128[48] + (v125 << 2)) * 656;
            v127 = v126 + (uint64_t)g_14a226cc0;
            v128 = *(float_u *)v127;
            v129 = v126 + (uint64_t)g_14a226cc4;
            v130 = *(float_u *)v129;
            v131 = v126 + (uint64_t)g_14a226ccc;
            v132 = (uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v128), 0xbf800000) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v128 - *(float_u *)v131), (uint128_t)as_u32(v130));
            v133 = v128 - v123;
            if (((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v128), 0xbf800000) | (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v133), (uint128_t)as_u32(v130))) & 1) == 0 || !(0.0f >= v128)) {
                if ((v132 & 1) != 0) {
                    *(uint8_t *)*(uint64_u *)&local_128[56] = 0;
                } else {
                    *(float_u *)v131 = v123;
                    if (v128 == -1.0f || !(v130 >= v133)) {
                        if (0.0f >= v128) {
                            *(float_u *)v127 = v123;
                            v133 = v124;
                        }
                        *(float_u *)v129 = v133;
                    }
                }
            } else if ((v132 & 1) != 0) {
                *(uint8_t *)*(uint64_u *)&local_128[56] = 0;
            } else {
                *(float_u *)v131 = v123;
                *(float_u *)v127 = v123;
                *(float_u *)v129 = v124;
            }
            *(uint64_u *)&local_128[56] = *(uint64_u *)&local_128[56] + 112;
            v125 = v125 + 1;
            if (v5 == v125) break;
        }
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14a49c2d8,   &v3);
    }
    return v5 != 0;
}
