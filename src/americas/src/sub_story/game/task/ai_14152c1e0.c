#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14152c1e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/physics/physics_1447d02c0.h"
#include "americas/src/sub_story/game/physics/physics_1447d07c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46bf0.h"
#include "americas/src/sub_story/game/physics/physics_145448630.h"
#include "americas/src/sub_story/game/physics/physics_1454491d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14152c1e0(struct s_14152c210_0 *a1, uint128_t a2)
{
    uint64_t rax;
    struct s_14152c210_0 *v1;

    if (a1 == NULL) {
        v1 = a1;
    } else {
        rax = sub_14152c210(a1, a2);
        v1 = (struct s_14152c210_0 *)__clobbered_rcx;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}

int8_t sub_14152c210(struct s_14152c210_0 *a1, uint128_t a2)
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
    uint32_t v1, v19, v20, v25, v29, v30, v36, v42, v43, v44, v46, v56, v62, v67, v70, v72, v78, v81,
        v84, v86, v91, v93, v99, v102, v105, v107, v112, v114;
    uint64_t v2, v3, v4, v5, v8, v10, v11, v15, v16, v21, v23, v26, v27, v28, v31, v32, v34, v35, v37,
        v38, v39, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v64, v65, v68,
        v71, v74, v75, v79, v82, v85, v88, v89, v92, v95, v96, v100, v103, v106, v109, v110, v113, v117,
        v118;
    uint128_t v6, v13;
    struct s_14152c210_32 *v7, *v12, *v40;
    float v9;
    struct s_14152c210_34 *v14;
    bool v17;
    struct s_14152c210_35 *v18;
    void *v22, *v63, *v66, *v69, *v73, *v76, *v77, *v80, *v83, *v87, *v90, *v94, *v97, *v98, *v101, *v104,
        *v108, *v111;
    uint16_t v24, v41;
    struct s_14152c210_36 *v33;
    struct s_14152c210_37 *v61;
    struct s_14152c210_33 *v115;
    struct s_14152c210_38 *v116;
    uint8_t local_98[48];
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
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = (uint64_t)local_98;
    } else {
        v4 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v2 = (uint64_t)local_98 - v4;
        v3 = v2;
    }
    v5 = a1->f0x20_64;
    if (v5 == 0) {
        v6 = 0x7f7fffff;
        v7 = NULL;
    } else {
        *(uint64_u *)v2 = v5;
        v8 = 1;
        v9 = 3.4028235e38f;
        v7 = NULL;
        do {
            v10 = (uint32_t)(v8 - 1);
            v11 = v2 + (v10 << 3);
            v12 = *(ptr_u *)v11;
            ((__regs_t (*)(FD_ANYARGS))sub_14152c7e0)(v12, a1->f0x28_64,   &v13);
            v14 = *(ptr_u *)v11;
            v7 = v9 > as_f32((uint32_t)v13) ? v12 : v7;
            v15 = v14->f0x60_64;
            if (v15 != 0) {
                *(uint64_u *)v11 = v15;
                v10 = (uint32_t)v8;
            }
            v16 = v14->f0xc0_64;
            if (v16 != 0) {
                *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v10 << 3)) = v16;
                v10 = (uint32_t)v10 + 1;
            }
            v9 = f32_min_x86(as_f32((uint32_t)v13), v9);
            v8 = (uint32_t)v10;
        } while ((uint32_t)v10 != 0);
        v6 = insert128(v13, as_u32(v9), 0, 32);
    }
    v17 = as_f32((uint32_t)a2) > as_f32((uint32_t)v6);
    if (!v17) {
        return v17;
    }
    v18 = (struct s_14152c210_35 *)v7->f0x8_64;
    if (v18 == NULL) {
        sub_1447d02c0(a1->f0x28_64);
    } else {
        v18->f0x50_64 = 0;
        v19 = a1->f0x4_32;
        v20 = *(uint32_u *)(a1->f0x28_64 + 208);
        *(uint32_u *)&local_98[36] = v19 - v20;
        if (v19 != v20) {
            v21 = (((uint64_t)*(uint32_u *)&local_98[36] << 1) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v3 = v3 - v21;
            *(uint64_u *)&local_98[40] = v3;
            v22 = *(ptr_u *)&local_98[40];
            v23 = (v21 & 0xffffffffffff0000) | 1;
            for (;;) {
                v24 = v23 - 1;
                *(uint16_u *)(v22 + ((uint64_t)v24 << 1)) = v24;
                if (*(uint32_u *)&local_98[36] > (uint16_t)v23) {
                    v23 = (uint32_t)v23 + 1;
                } else {
                    break;
                }
            }
        } else {
            *(uint64_u *)&local_98[40] = 0;
        }
        v25 = a1->f0x30_32;
        if (v25 == 0) {
            v26 = 0;
        } else {
            v27 = (((uint64_t)v25 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v26 = v3 - v27;
        }
        if (v7 != NULL) {
            *(ptr_u *)v2 = v7;
            v28 = 1;
            v29 = 0;
            v30 = v25;
            do {
                v31 = (uint32_t)(v28 - 1);
                v32 = v2 + (v31 << 3);
                v33 = *(ptr_u *)v32;
                if (v33->f0xdc_32 != 0) {
                    *(ptr_u *)(v26 + ((uint64_t)v29 << 3)) = v33;
                    v29 = v29 + 1;
                }
                v34 = v33->f0x60_64;
                if (v34 != 0) {
                    *(uint64_u *)v32 = v34;
                    v31 = (uint32_t)v28;
                }
                v35 = v33->f0xc0_64;
                if (v35 != 0) {
                    *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v31 << 3)) = v35;
                    v31 = (uint32_t)v31 + 1;
                }
                v36 = v30 - 1;
                v28 = (uint32_t)v31;
                v30 = v36;
            } while ((uint32_t)v31 != 0);
            a1->f0x30_32 = v36;
            if (v29 != 0) {
                v37 = v29;
                v38 = v26 + (v37 << 3);
                *(uint64_u *)&local_98[16] = v38;
                sub_1447d07c0(v26, v38, v37);
                if (v19 == v20) {
                    v39 = 0;
                } else {
                    *(uint64_u *)&local_98[24] = 0;
                    v39 = 0;
                    for (;;) {
                        if (v26 != *(uint64_u *)&local_98[16]) {
                            v40 = *(ptr_u *)v26;
                            v41 = v40->f0xe0_16;
                            v42 = (uint32_t)*(uint64_u *)&local_98[24] + (uint32_t)v39;
                            if (v42 + v20 == v41) {
                                v43 = v40->f0xdc_32;
                                if (v42 < v43 + v42) {
                                    memset(*(uint64_u *)&local_98[40] + ((uint64_t)v42 << 1), ((uint64_t)v41 & 0xffffffffffffff00) | 255, ((uint64_t)(v43 - 1) << 1) + 2);
                                }
                                v39 = v43 + (uint32_t)v39;
                                v26 = v26 + 8;
                                continue;
                            }
                            v39 = (uint32_t)v39;
                        }
                        v44 = (uint32_t)*(uint64_u *)&local_98[24] + (uint32_t)v39;
                        if ((uint32_t)v39 != 0 && v44 < *(uint32_u *)&local_98[36]) {
                            v45 = a1->f0x8_64;
                            v46 = (uint32_t)*(uint64_u *)&local_98[24] + v20;
                            v47 = v46 + (uint32_t)v39;
                            v48 = ((uint64_t)v46 << 1) + ((uint64_t)v46 << 2);
                            v49 = (v47 << 1) + (v47 << 2);
                            v50 = v45 + v49;
                            v51 = v45 + v48;
                            *(uint16_u *)(v51 + 4) = *(uint16_u *)(v50 + 4);
                            *(uint32_u *)v51 = *(uint32_u *)v50;
                            v52 = a1->f0x18_64;
                            v53 = v52 + v49;
                            v54 = v52 + v48;
                            *(uint16_u *)(v54 + 4) = *(uint16_u *)(v53 + 4);
                            *(uint32_u *)v54 = *(uint32_u *)v53;
                        }
                        if (v44 < *(uint32_u *)&local_98[36]) {
                            *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)v44 << 1)) = *(uint64_u *)&local_98[24];
                        }
                        v55 = *(uint64_u *)&local_98[24];
                        *(uint64_u *)&local_98[24] = (uint32_t)v55 + 1;
                        if ((uint32_t)(v39 + v55 + 1) >= *(uint32_u *)&local_98[36]) break;
                    }
                }
                v56 = a1->f0x4_32 - (uint32_t)v39;
                sub_1409f8f60(a1, v56);
                sub_1409f8ff0(a1, v56);
                v57 = a1->f0x20_64;
                if (v57 != 0) {
                    *(uint64_u *)v2 = v57;
                    v58 = 1;
                    do {
                        v59 = (uint32_t)(v58 - 1);
                        v60 = v2 + (v59 << 3);
                        v61 = *(ptr_u *)v60;
                        v62 = v61->f0xdc_32;
                        if (v62 != 0) {
                            v63 = (void *)v61->f0xd0_64;
                            v64 = (uint64_t)v62 << 3;
                            v65 = 0;
                            do {
                                v66 = v63 + v65;
                                v67 = *(uint16_u *)v66;
                                v68 = v67 - v20;
                                if (v67 >= v20) {
                                    *(uint16_u *)v66 = *(uint16_u *)(*(uint64_u *)&local_98[40] + (v68 << 1)) + (uint16_t)v20;
                                }
                                v69 = v66 + 2;
                                v70 = *(uint16_u *)v69;
                                v71 = v70 - v20;
                                if (v70 >= v20) {
                                    *(uint16_u *)v69 = *(uint16_u *)(*(uint64_u *)&local_98[40] + (v71 << 1)) + (uint16_t)v20;
                                }
                                v65 = v65 + 8;
                            } while (v64 != v65);
                            v61->f0xe0_16 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v61->f0xe0_16 - v20) << 1)) + (uint16_t)v20;
                        }
                        v72 = v61->f0x4c_32;
                        if (v72 != 0) {
                            v73 = (void *)v61->f0x40_64;
                            v74 = (uint64_t)v72 << 4;
                            v75 = 0;
                            do {
                                v76 = v73 + v75;
                                v77 = v76 + 4;
                                v78 = *(uint16_u *)v77;
                                v79 = v78 - v20;
                                if (v78 >= v20) {
                                    *(uint16_u *)v77 = *(uint16_u *)(*(uint64_u *)&local_98[40] + (v79 << 1)) + (uint16_t)v20;
                                }
                                v80 = v76 + 6;
                                v81 = *(uint16_u *)v80;
                                v82 = v81 - v20;
                                if (v81 >= v20) {
                                    *(uint16_u *)v80 = *(uint16_u *)(*(uint64_u *)&local_98[40] + (v82 << 1)) + (uint16_t)v20;
                                }
                                v83 = v76 + 8;
                                v84 = *(uint16_u *)v83;
                                v85 = v84 - v20;
                                if (v84 >= v20) {
                                    *(uint16_u *)v83 = *(uint16_u *)(*(uint64_u *)&local_98[40] + (v85 << 1)) + (uint16_t)v20;
                                }
                                v75 = v75 + 16;
                            } while (v74 != v75);
                        }
                        v86 = v61->f0x3c_32;
                        if (v86 != 0) {
                            v87 = (void *)v61->f0x30_64;
                            v88 = (uint64_t)v86 << 2;
                            v89 = 0;
                            do {
                                v90 = v87 + v89;
                                v91 = *(uint32_u *)v90;
                                v92 = v91 - v20;
                                if (v91 >= v20) {
                                    *(uint32_u *)v90 = *(uint16_u *)(*(uint64_u *)&local_98[40] + (v92 << 1)) + v20;
                                }
                                v89 = v89 + 4;
                            } while (v88 != v89);
                        }
                        v93 = v61->f0xac_32;
                        if (v93 != 0) {
                            v94 = (void *)v61->f0xa0_64;
                            v95 = (uint64_t)v93 << 4;
                            v96 = 0;
                            do {
                                v97 = v94 + v96;
                                v98 = v97 + 4;
                                v99 = *(uint16_u *)v98;
                                v100 = v99 - v20;
                                if (v99 >= v20) {
                                    *(uint16_u *)v98 = *(uint16_u *)(*(uint64_u *)&local_98[40] + (v100 << 1)) + (uint16_t)v20;
                                }
                                v101 = v97 + 6;
                                v102 = *(uint16_u *)v101;
                                v103 = v102 - v20;
                                if (v102 >= v20) {
                                    *(uint16_u *)v101 = *(uint16_u *)(*(uint64_u *)&local_98[40] + (v103 << 1)) + (uint16_t)v20;
                                }
                                v104 = v97 + 8;
                                v105 = *(uint16_u *)v104;
                                v106 = v105 - v20;
                                if (v105 >= v20) {
                                    *(uint16_u *)v104 = *(uint16_u *)(*(uint64_u *)&local_98[40] + (v106 << 1)) + (uint16_t)v20;
                                }
                                v96 = v96 + 16;
                            } while (v95 != v96);
                        }
                        v107 = v61->f0x9c_32;
                        if (v107 != 0) {
                            v108 = (void *)v61->f0x90_64;
                            v109 = (uint64_t)v107 << 2;
                            v110 = 0;
                            do {
                                v111 = v108 + v110;
                                v112 = *(uint32_u *)v111;
                                v113 = v112 - v20;
                                if (v112 >= v20) {
                                    *(uint32_u *)v111 = *(uint16_u *)(*(uint64_u *)&local_98[40] + (v113 << 1)) + v20;
                                }
                                v110 = v110 + 4;
                            } while (v109 != v110);
                        }
                        v114 = a1->f0x14_32;
                        v115 = (struct s_14152c210_33 *)a1->f0x28_64;
                        *(uint64_u *)local_98 = a1->f0x18_64;
                        *(uint32_u *)&local_98[8] = v114;
                        sub_1454491d0(v61, local_98, v115);
                        v116 = *(ptr_u *)v60;
                        v117 = v116->f0x60_64;
                        if (v117 != 0) {
                            *(uint64_u *)v60 = v117;
                            v59 = (uint32_t)v58;
                        }
                        v118 = v116->f0xc0_64;
                        if (v118 != 0) {
                            *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v59 << 3)) = v118;
                            v59 = (uint32_t)v59 + 1;
                        }
                        v58 = (uint32_t)v59;
                    } while ((uint32_t)v59 != 0);
                }
            }
        }
        sub_144f46cb0(v7);
        a1->f0x34_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 3.4028235e38f), 0, 32), v6, a2);
    }
    return v17;
}

__regs_t sub_14152c7e0(struct s_14152c7e0_0 *a1, struct s_14152c7e0_1 *a2)
{
    uint64_t rax;
    uint16_t v1, v11;
    uint128_t v2, v4, v5, v13, v14, v19, v21, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    void *v3, *v6, *v7, *v8, *v10, *v17, *v18;
    uint64_t v9, v16, v25;
    double v12, v15, v20;
    v256_t v22, v23;
    uint32_t v24;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0xe2_16;
    if (v1 == 0xffff) {
        v2 = 0x7f7fffff;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = *(uint128_t *)((void *)a2 + 144);
        v5 = *(uint128_t *)((void *)a2 + 160);
        v6 = *(ptr_u *)(v3 == NULL ? (uint64_t)a2 + 136 : (uint64_t)v3 + 48);
        v7 = *(ptr_u *)(a2->f0xf8_64 + 8);
        v8 = v6 + ((uint32_t)v1 << 4);
        local_88 = v5;
        local_78 = v4;
        sub_145448630(&local_b8, &local_78, &local_88, v7, v8);
        v9 = a1->f0xe4_8;
        v10 = v8 + (v9 << 1);
        v11 = *(uint16_u *)(v10 + 10);
        if (v11 == 0xffff) {
            rax = v11;
            v2 = 0;
        } else {
            v12 = (double)as_f32((uint32_t)v4);
            v13 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
            v14 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v5, v5, 1, 2, 6, 7));
            v15 = (double)as_f32((uint32_t)v5);
            v16 = (uint64_t)v8 + ((uint64_t)(uint16_t)(v9 + (((uint32_t)(v9 + 1) * 0x5556) >> 16) * 0xfffffffd + 1) << 1) + 4;
            v17 = v7 + (uint64_t)*(uint16_u *)(v10 + 4) * 6;
            v18 = v7 + (uint64_t)*(uint16_u *)v16 * 6;
            v19 = insert128((uint128_t)*(uint32_u *)v18, *(uint16_u *)(v18 + 4), 32, 16);
            v20 = f64_fma(v12, (double)(int32_t)*(int16_u *)v17, v15);
            v21 = insert128(insert128(__clobbered_xmm3, as_u64(v20), 0, 64), as_u32((float)v20), 0, 32);
            v22 = v_shuffle64x4(v_shuffle64x4(zext256_128(v13), zext256_128(v13), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v12), 0, 64)), 4, 1, 2, 3);
            v23 = v_shuffle64x4(v_shuffle64x4(zext256_128(v14), zext256_128(v14), 0, 0, 1, 3), zext256_128(insert128(v5, as_u64(v15), 0, 64)), 4, 1, 2, 3);
            v24 = *(uint32_u *)(v17 + 2);
            local_a8 = v5;
            local_98 = v4;
            v25 = v_fconvert64to32x2(v_fmuladd64x2(v13, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v24)), v14));
            v26 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v21, v25, 64, 64), (uint128_t)v25, 0, 2, 5, 7), v21, 0, 1, 2, 4), v_fconvert64to32x4(v_fmuladd64x4(v_fneg64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v19, v19, 0, 1, 2, 0, 4, 5, 6, 7)))), v_shuffle64x4(v22, v22, 0, 1, 2, 0), v_fneg64x4(v_shuffle64x4(v23, v23, 0, 1, 2, 0)))));
            rax = ((uint64_t (*)(FD_ANYARGS))sub_145448630)(&local_68, &local_98, &local_a8, v7, v6 + ((uint32_t)v11 << 4));
            v27 = local_68;
            v28 = local_b8;
            v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v31) & v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_shuffle32x4(v27, v27, 2, 0, 5, 7)))), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v2 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        }
    }
    return __regs(  rax,   v2);
}
