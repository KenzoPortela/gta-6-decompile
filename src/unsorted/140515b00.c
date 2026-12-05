#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140515b00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038650.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400716e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402341e0.h"
#include "unsorted/1403b3590.h"
#include "unsorted/140735f40.h"
#include "unsorted/144442b20.h"
#include "unsorted/144ecd210.h"
#include "unsorted/144f5b770.h"
#include "unsorted/14517ea40.h"
#include "unsorted/1452e79e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_140515b00(struct s_140515b00_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140515b00_33 *v1;
    uint8_t v2, v30, v32;
    struct s_140515b00_34 *v3, *v42;
    struct s_140515b00_35 *v4;
    uint128_t v5, v7, v9, v12, v13, v14, v19, v20, v21, v22, v43, v47, v48, v50, v51, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v82, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v107, v109, v110, v111, v112, v113;
    struct s_140515b00_36 *v6;
    uint16_t v8, v15, v24, v28;
    uint64_t v10, v16, v17, v18, v23, v27, v31, v34, v36, v38, v39, v41, v46, v64, v85, v87;
    float v11, v44, v84, v106, v108;
    uint32_t v25, v80, v86;
    void *v26, *v33, *v37, *v40, *v114, *v115, *v116, *v117;
    struct s_140515b00_38 *v29;
    struct s_140515b00_39 *v35;
    struct s_140515b00_40 *v45;
    struct s_140515b00_41 *v49, *v81;
    struct s_140515b00_42 *v52;
    struct s_140515b00_43 *v79, *v83;
    struct s_140515b00_44 *v118;
    uint8_t local_1a8[12];
    uint8_t local_198[12];
    uint8_t local_188[12];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[144];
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = (struct s_140515b00_33 *)a1->f0x8_64;
    v2 = a2;
    v3 = (struct s_140515b00_34 *)v1->f0x38_64;
    if (v3 == NULL) {
        v4 = (struct s_140515b00_35 *)v1->f0x8_64;
        v5 = VCALL(v4, 6)(v4);
        VCALL(v4, 9)(v4, local_158);
        v6 = (struct s_140515b00_36 *)v4->f0x20_64;
        v7 = *(uint128_t *)local_158;
        v8 = v4->f0x3c_16;
        v9 = *(uint128_t *)((void *)v6 + 80);
        if (((v8 == 0xffff) | ((v4->f0x38_8 & 8) == 0)) == 0) {
            v10 = v6->f0x78_64 + ((uint32_t)v8 << 6);
            v11 = as_f32((uint32_t)v5);
            v12 = *(uint128_t *)v10;
            v13 = *(uint128_t *)(v10 + 16);
            v14 = *(uint128_t *)(v10 + 32);
        } else {
            v11 = as_f32((uint32_t)v5);
            v12 = 0x3f800000;
            v13 = 0x3f80000000000000;
            v14 = u128(0x3f800000, 0x0);
        }
    } else {
        v15 = (uint16_t)sub_1452e79e0(v3);
        *(uint64_u *)&local_158[104] = v15;
        if (v15 == 0) {
            *(uint64_u *)&local_158[120] = 0;
            *(uint64_u *)&local_158[128] = 0;
            v16 = (uint64_t)local_1a8;
            v17 = 0;
        } else {
            __chkstk();
            v17 = (uint64_t)local_1a8 - ((uint32_t)v15 << 6);
            __chkstk();
            v18 = v17 - ((uint32_t)v15 << 4);
            *(uint64_u *)&local_158[120] = v18;
            __chkstk();
            v16 = v18 - ((uint32_t)(((uint64_t)v15 << 2) + 15) & 0xfffffff0);
            *(uint64_u *)&local_158[128] = v16;
        }
        v19 = *(uint128_t *)((void *)v1 + 80);
        v20 = *(uint128_t *)((void *)v1 + 96);
        v21 = *(uint128_t *)((void *)v1 + 112);
        v22 = *(uint128_t *)((void *)v1 + 128);
        *(uint32_u *)local_158 = 0xffffffff;
        *(uint8_t *)&local_158[4] = 1;
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v24 = *(uint16_u *)v23;
            if (v24 == 0) {
                sub_1400716e0(&g_14a95deb8);
                v3 = (struct s_140515b00_34 *)v1->f0x38_64;
                *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
                if (v3 == NULL) {
                    *(ptr_u *)&local_158[8] = v1;
                    *(ptr_u *)&local_158[16] = v3;
                    v25 = 0;
                    goto L_b45;
                }
            } else {
                *(uint16_u *)v23 = v24 + 1;
            }
            v26 = (void *)*(uint64_t __seg_gs *)0x58;
            v27 = *(uint64_u *)v26 + 4842;
            v28 = *(uint16_u *)v27;
            v29 = *(ptr_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v29->f0x8_8;
            if (v28 != 0) {
                *(ptr_u *)&local_158[112] = v3;
                v31 = v3->f0xa8_64;
                *(uint8_t *)&local_158[143] = a2;
                if (v30 == 0) {
                    v32 = 0;
                    v33 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v34 = 0;
                    for (;;) {
                        if (v32 == 0) {
                            sub_1455db994();
                            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v32 = v35->f0x8_8;
                        }
                        if (*(uint64_u *)v33 == v31) break;
                        v36 = *(uint16_u *)v27;
                        v34 = v34 + 1;
                        if (v34 >= v36) {
                            v3 = *(ptr_u *)&local_158[112];
                            v2 = *(uint8_t *)&local_158[143];
                            goto L_b24;
                        }
                        v33 = v33 + 16;
                    }
                } else {
                    v37 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v34 = 0;
                    while (*(uint64_u *)v37 != v31) {
                        v34 = v34 + 1;
                        if (v28 == v34) {
                            v2 = *(uint8_t *)&local_158[143];
                            v3 = *(ptr_u *)&local_158[112];
                            *(uint32_u *)local_158 = v28;
                            *(uint16_u *)v27 = v28 + 1;
                            v36 = v28;
                            goto L_b26;
                        }
                        v37 = v37 + 16;
                    }
                }
                v38 = v34 << 4;
                *(uint32_u *)local_158 = (uint16_t)v34;
                v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v38 + 4856;
                *(uint16_u *)v39 = *(uint16_u *)v39 + 1;
                v2 = *(uint8_t *)&local_158[143];
                goto L_b28;
            }
            v36 = 0;
            v32 = v30;
        L_b24:
            *(uint16_u *)v27 = v36 + 1;
            *(uint32_u *)local_158 = (uint16_t)v36;
            if (v32 == 0) {
                sub_1455db994();
            }
        L_b26:
            v40 = (void *)v3->f0xa8_64;
            v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v36 << 4);
            *(ptr_u *)(v41 + 4848) = v40;
            *(uint16_u *)(v41 + 4856) = 1;
            sub_1400716e0(v40 + 8);
        }
    L_b28:
        v42 = (struct s_140515b00_34 *)v1->f0x38_64;
        *(ptr_u *)&local_158[8] = v1;
        *(ptr_u *)&local_158[16] = v42;
        if (v42 == NULL) {
            v25 = 0;
        } else {
            v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = 0;
            do {
                if ((v42->f0xce_8 & 0x40) != 0) goto continue_b41;
                v44 = v42->f0xc8_f32;
                if (v44 == 0.0f) goto continue_b41;
                if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 56) + 207) & 0x40) != 0) {
                    if ((uint8_t)sub_144442b20(v42->f0x88_64) != 0) goto continue_b41;
                }
                v45 = (struct s_140515b00_40 *)v42->f0x80_64;
                v46 = v25;
                v47 = *(uint128_t *)((void *)v45 + 112);
                v48 = *(uint128_t *)((void *)v45 + 128);
                v49 = (struct s_140515b00_41 *)v45->f0x8_64;
                v50 = *(uint128_t *)((void *)v45 + 80);
                v51 = *(uint128_t *)((void *)v45 + 96);
                v52 = (struct s_140515b00_42 *)v49->f0x20_64;
                v53 = v52->f0x54_32;
                v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v55 = v52->f0x50_32;
                v56 = v52->f0x58_32;
                v57 = v_shuffle32x4(v_fmul32x4(v50, v20), 0, 0, 1, 2, 7);
                v58 = v_shuffle32x4(v_fmul32x4(v50, v19), 0, 0, 1, 2, 7);
                v59 = v_shuffle32x4(v_fmul32x4(v21, v50), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v57, 0, 2, 4, 6), v_shuffle32x4(v59, v57, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
                v62 = v_fsub32x4(v_fmuladd32x4(v47, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v48)))), v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v22));
                v63 = v_shuffle32x4(v_fmul32x4(v51, v19), 0, 0, 1, 2, 7);
                v64 = v17 + (v46 << 6);
                *(uint128_t *)v64 = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
                v65 = v_shuffle32x4(v_fmul32x4(v51, v20), 0, 0, 1, 2, 7);
                v66 = v_shuffle32x4(v_fmul32x4(v21, v51), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v65, 0, 2, 4, 6), v_shuffle32x4(v66, v65, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v63, v65, 0, 2, 4, 6), v_shuffle32x4(v63, v65, 1, 3, 5, 7));
                v69 = v_shuffle32x4(v_fmul32x4(v47, v19), 0, 0, 1, 2, 7);
                *(uint128_t *)(v64 + 16) = v_fadd32x4(v_shuffle32x4(v68, v67, 0, 2, 4, 6), v_shuffle32x4(v68, v67, 1, 3, 5, 7));
                v70 = v_shuffle32x4(v_fmul32x4(v47, v20), 0, 0, 1, 2, 7);
                v71 = v_shuffle32x4(v_fmul32x4(v21, v47), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
                v73 = v_fadd32x4(v_shuffle32x4(v69, v70, 0, 2, 4, 6), v_shuffle32x4(v69, v70, 1, 3, 5, 7));
                v74 = v_shuffle32x4(v_fmul32x4(v62, v19), 0, 0, 1, 2, 7);
                *(uint128_t *)(v64 + 32) = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
                v75 = v_shuffle32x4(v_fmul32x4(v62, v20), 0, 0, 1, 2, 7);
                v76 = v_shuffle32x4(v_fmul32x4(v21, v62), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v74, v75, 0, 2, 4, 6), v_shuffle32x4(v74, v75, 1, 3, 5, 7));
                *(uint128_t *)(v64 + 48) = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
                VCALL(v49, 9)(v49, &local_168, v74, v69);
                v79 = (struct s_140515b00_43 *)v45->f0x38_64;
                if ((v79->f0xce_8 & 0x40) == 0) {
                    v80 = v79->f0xc8_32;
                } else {
                    v80 = 0;
                }
                *(uint128_t *)(*(uint64_u *)&local_158[120] + (v46 << 4)) = v_fmul32x4(v_shuffle32x4((uint128_t)v80, (uint128_t)v80, 0, 0, 0, 0), local_168);
                v81 = (struct s_140515b00_41 *)v45->f0x8_64;
                v82 = VCALL(v81, 6)(v81);
                v83 = (struct s_140515b00_43 *)v45->f0x38_64;
                if ((v83->f0xce_8 & 0x40) != 0) {
                    v84 = 0.0f;
                } else {
                    v84 = as_f32(v83->f0xc8_32);
                }
                *(float_u *)(*(uint64_u *)&local_158[128] + (v46 << 2)) = v84 * as_f32((uint32_t)v82);
                v25 = v25 + 1;
            continue_b41:
                v42 = (struct s_140515b00_34 *)v42->f0xa0_64;
            } while (v42 != NULL);
        }
    L_b45:
        sub_140735f40(local_158);
        v85 = *(uint64_u *)&local_158[120];
        v86 = *(uint64_u *)&local_158[104];
        *(uint64_u *)local_1a8 = v17;
        *(uint64_u *)local_198 = v85;
        v87 = *(uint64_u *)&local_158[128];
        *(uint32_u *)&local_1a8[8] = v86;
        *(uint32_u *)&local_198[8] = v86;
        *(uint64_u *)&local_158[32] = 0x3f800000;
        *(uint64_u *)&local_158[40] = 0;
        *(uint64_u *)&local_158[48] = 0x3f80000000000000;
        *(uint64_u *)&local_158[56] = 0;
        *(uint64_u *)&local_158[64] = 0;
        *(uint64_u *)&local_158[72] = 0x3f800000;
        *(uint64_u *)local_188 = v87;
        *(uint128_t *)&local_158[80] = 0;
        *(uint32_u *)&local_188[8] = v86;
        *(ptr_u *)(v16 - 16) = local_158;
        sub_144f5b770(v25, local_188, local_198, local_1a8, __unset(stack_28));
        v88 = *(uint128_t *)&local_158[32];
        v89 = *(uint128_t *)&local_158[48];
        v90 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
        v91 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
        v92 = v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v88, v88, 2, 0, 5, 7), v_fmul32x4(v90, v_shuffle32x4(v88, v88, 1, 2, 4, 7)));
        v93 = v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v91));
        v94 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        v98 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = rsqrtps(v100);
        v102 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v7 = *(uint128_t *)&local_158[16];
        v11 = *(float_u *)local_158;
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v93);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v89);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v92);
        v9 = *(uint128_t *)&local_158[80];
    }
    local_178 = v7;
    v106 = f32_max_x86(v11, 1e-5f);
    sub_14517ea40(local_158, &local_178, 1e-5f);
    v107 = *(uint128_t *)local_158;
    v108 = a1->f0x2c_f32;
    *(uint128_t *)((void *)a1 + 432) = v_shuffle32x4(0, v107, 4, 1, 2, 3);
    v109 = rcpps(v107);
    *(uint128_t *)((void *)a1 + 448) = v_shuffle32x4(v107, 0, 4, 1, 6, 7);
    *(uint128_t *)((void *)a1 + 464) = v_shuffle32x4(v107, 0, 4, 5, 2, 7);
    v110 = v_select32x4(v_fcmp_oeq32x4(v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v109, v109));
    v111 = v_shuffle32x4(v110, 0, 4, 1, 6, 7);
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(0, v110, 4, 1, 2, 3);
    *(uint128_t *)((void *)a1 + 64) = v111;
    *(uint128_t *)((void *)a1 + 80) = v_shuffle32x4(v110, 0, 4, 5, 2, 7);
    a1->f0x28_f32 = v106;
    a1->f0x2c_f32 = 1.0f / v106;
    if (v2 == 0) {
        if ((uint8_t)((fn_t)*(uint64_u *)&g_14a95de50)(&g_14a95de38, 0x109176a5, 1, v111)   != 0) {
            v112 = (uint128_t)as_u32(v108 * v11);
            v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
            v114 = (void *)a1 + 624;
            *(uint128_t *)v114 = v_fmul32x4(v113, *(uint128_u *)v114);
            v115 = (void *)a1 + 640;
            *(uint128_t *)v115 = v_fmul32x4(v113, *(uint128_u *)v115);
            v116 = (void *)a1 + 656;
            *(uint128_t *)v116 = v_fmul32x4(v113, *(uint128_u *)v116);
            v117 = (void *)a1 + 672;
            *(uint128_t *)v117 = v_fmul32x4(v113, *(uint128_u *)v117);
        }
    }
    if ((a1->f0x26e_8 & 2) == 0) {
        *(uint128_t *)((void *)a1 + 272) = v12;
        *(uint128_t *)((void *)a1 + 288) = v13;
        *(uint128_t *)((void *)a1 + 304) = v14;
        *(uint128_t *)((void *)a1 + 320) = v9;
        sub_1403b3590(a1);
    }
    v118 = (struct s_140515b00_44 *)sub_144ece020(a1);
    if (v118 != NULL) {
        v118->f0x8_8 = v118->f0x8_8 | 1;
    }
    return;
}
