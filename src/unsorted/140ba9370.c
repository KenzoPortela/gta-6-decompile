#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba9370.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/14030c090.h"
#include "unsorted/1403495d0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/140876f40.h"
#include "unsorted/140a36880.h"
#include "unsorted/140b15d70.h"
#include "unsorted/140baa9f0.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/14101e810.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/141147520.h"
#include "unsorted/141312040.h"
#include "unsorted/1413e76c0.h"
#include "unsorted/1419fd800.h"
#include "unsorted/141a4dfa0.h"
#include "unsorted/141b349a0.h"
#include "unsorted/14206ab80.h"
#include "unsorted/142649180.h"
#include "unsorted/142e81eb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451d0260.h"
#include "unsorted/1451e9e00.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452617d0.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452da5b0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145311f50.h"
#include "unsorted/145451d40.h"
#include "unsorted/145451dc0.h"
#include "unsorted/145478af0.h"
#include "unsorted/145543710.h"
#include "unsorted/1456f4370.h"
#include "unsorted/1456f4450.h"

void sub_140ba9370(struct s_140ba9370_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v14, v19, v20, v24, v26, v32, v35, v36, v44, v65, v71, v74, v76, v77, v79, v81, v92,
        v93, v94, v96, v97, v99, v100, v103, v105, v107, v108, v110, v112, v113;
    bool v3;
    float v4;
    uint128_t v5, v6, v9, v41, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58;
    uint32_t v7, v11, v28, v31, v85, v86;
    uint8_t v8, v15, v16, v22, v59, v60, v62, v63, v69, v87;
    uint64_t v10, v12, v23, v30, v33, v45, v50, v61, v64, v67, v68, v73, v80, v82, v83, v84, v88, v90,
        v91, v109, v111;
    void *v13, *v21, *v25, *v29, *v37, *v38, *v39, *v40, *v42, *v43, *v89, *v95, *v101, *v106;
    struct s_140ba9370_33 *v17;
    struct s_140ba9370_32 *v18;
    struct s_140ba9370_34 *v27;
    struct s_140ba9370_35 *v34;
    struct s_1451d0260_0 *v66;
    struct s_140ba9370_41 *v70;
    struct s_1419fd800_0 *v72;
    struct s_140ba9370_36 *v75;
    struct s_140ba9370_37 *v78;
    struct s_140ba9370_38 *v98;
    struct s_140ba9370_39 *v102;
    struct s_140ba9370_40 *v104;
    uint8_t local_2f0[4];
    uint8_t local_2ec[4];
    uint8_t local_2e8[8];
    uint8_t local_2e0[4];
    uint32_t local_2dc;
    uint8_t local_2d8[8];
    uint8_t local_2cc[20];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[228];
    uint8_t local_148[173];

    v1 = a1->f0x1c98_32;
    if (__builtin_expect(!!(v1 > *(uint32_u *)&g_14a950b3c), 0)) {
        a1->f0x2bae_8 = 1;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = v2 > a1->f0x2b80_32;
    if (v3) {
        a1->f0x2b80_32 = v2 + *(uint32_u *)&g_14a950b40;
    }
    v4 = *(float_u *)&g_14a950908;
    v5 = *(uint32_u *)&g_14a9509ac;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    a1->f0x2b3c_64 = 0;
    a1->f0x2ba4_32 = 0;
    a1->f0x2bb3_8 = 0;
    a1->f0x2b70_32 = 0;
    if (__builtin_expect(!!((int32_t)v1 < 1), 0)) {
        v7 = v1;
        v8 = 0;
    } else {
        v9 = (uint128_t)as_u32(v4 * v4);
        *(uint32_u *)local_2f0 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v3;
        *(uint64_u *)local_2d8 = 0;
        *(uint64_u *)local_2e8 = 0;
        *(uint32_u *)local_2ec = 0;
        *(uint64_u *)&local_2cc[4] = 0;
        local_2dc = 0;
        *(ptr_u *)&local_2cc[12] = (void *)a1 + 5320;
        v10 = 0;
        v11 = v1;
        do {
            v12 = (uint32_t)v10;
            v13 = (void *)(*(uint64_u *)&local_2cc[12] + v12 * 40);
            v14 = *(uint32_u *)(v13 + 16);
            if (v14 == 0x1ffff) {
                v15 = 0;
                v16 = 1;
                v17 = NULL;
            } else {
                v18 = *(ptr_u *)&g_14abb6918;
                v19 = v14 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((~v20 & v18->f0x30_32) != 0) {
                    v15 = 0;
                    v16 = 1;
                    v17 = NULL;
                } else if ((v20 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v15 = 0;
                    v16 = 1;
                    v17 = NULL;
                } else {
                    v21 = (void *)v18->f0x0_64;
                    if (v21 == NULL) {
                        v15 = 0;
                        v16 = 1;
                        v17 = NULL;
                    } else {
                        v17 = v21 + v19 * v18->f0x8_32;
                        if ((uint8_t)sub_145264770(v17->f0x9c_32, 3) == 0) {
                            *(uint64_u *)&local_2cc[4] = (sub_1456f4450(a1, v17) & 0xffffffffffffff00) | 1;
                            v15 = 0;
                        } else {
                            v15 = *(uint8_t *)(v13 + 34);
                        }
                        v16 = 0;
                    }
                }
            }
            if (__builtin_expect(!!(local_2dc > 6), 0)) {
                rdi = 0;
            } else {
                v22 = (uint32_t)v10 == a1->f0x2b90_32;
                if ((v15 & v22) == 1) {
                    a1->f0x2b90_32 = v10 + 1;
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                } else {
                    rdi = (rdi & 0xffffffffffffff00) | v22;
                }
            }
            if ((v15 & 1) == 0) {
                if (v16 != 0) {
                    v23 = sub_140baa950(a1, (uint32_t)v10);
                } else {
                    v23 = sub_140baa8c0(a1, v17);
                }
                v24 = (uint8_t)v23;
                v10 = (uint32_t)v10 - v24;
                v11 = v11 - v24;
            } else {
                if (v16 != 0) goto continue_b43;
                v25 = v13 + 34;
                if ((*(uint8_t *)v25 & 4) != 0) {
                    sub_141a4dfa0(a1, v13, v17);
                    *(uint8_t *)v25 = *(uint8_t *)v25 & 0xfb;
                }
                v26 = v17->f0x9c_32;
                v27 = (struct s_140ba9370_34 *)sub_144da10f0(v26);
                if (v27 != NULL) {
                    v28 = v27->f0x1a4_32;
                    if (v28 >= 1) {
                        v29 = (void *)v27 + 424;
                        v30 = v28;
                        for (;;) {
                            v31 = *(uint32_u *)(v29 + 4);
                            if (((uint32_t)v31 & 0x7fffffff) == 0x6f175677) break;
                            if (v30 == 1) goto L_b33;
                            v29 = v29 + 16;
                            v30 = v30 - 1;
                        }
                        if (v31 >= 0) {
                            v32 = *(uint32_u *)(v29 + 8);
                            v33 = (uint64_t)v32 & 0x1ffff;
                            if (__builtin_expect(!!(v33 != 0x1ffff), 1)) {
                                v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
                                if (__builtin_expect(!!(v34 != NULL), 1)) {
                                    v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                                    if (((v35 >> 17) & 0x3ff) == v32 >> 22) {
                                        v36 = v34->f0x30_32;
                                        if ((v35 & v36) == v36) {
                                            v37 = (void *)v34->f0x0_64;
                                            if (v37 != NULL) {
                                                v38 = v37 + (uint32_t)v33 * v34->f0x8_32;
                                                v39 = v38 + 48;
                                                if (*(uint8_t *)v39 == 3) {
                                                    v40 = (void *)v17 + 112;
                                                    v41 = *(uint128_t *)v40;
                                                    v42 = v38 + 112;
                                                    local_298 = *(uint128_t *)v42;
                                                    local_288 = v41;
                                                    if ((uint8_t)sub_140ba9e20(&local_288, v26, &local_298) != 0) {
                                                        a1->f0x2b40_32 = a1->f0x2b40_32 + 1;
                                                    }
                                                    v43 = v38 + 156;
                                                    if (__builtin_expect(!!((uint8_t)sub_144e52850(*(uint32_u *)v43) != 0), 0)) {
                                                        a1->f0x2b3c_32 = a1->f0x2b3c_32 + 1;
                                                        if (__builtin_expect(!!((*(uint8_t *)local_2f0 & 1) != 0), 1)) {
                                                            v44 = *(uint32_u *)v43;
                                                            v45 = sub_144da28f0(v44);
                                                            *(uint32_u *)local_2f0 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                            if ((uint8_t)v45 != 0) {
                                                                local_2a8 = *(uint128_t *)v40;
                                                                sub_144dc3790(&local_2a8, local_268);
                                                                local_2b8 = *(uint128_t *)v42;
                                                                sub_144dc3790(&local_2b8, &local_278);
                                                                v46 = v_fsub32x4(*(uint128_t *)local_268, local_278);
                                                                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                                                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                                                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                                                if (__builtin_expect(!!((v_fcmp_uge32x4(v49, v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                                                                    v50 = (uint32_t)*(uint64_u *)local_2d8 + 1;
                                                                    *(uint64_u *)local_2d8 = v50;
                                                                    v51 = *(uint128_t *)(v38 + 80);
                                                                    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                                                                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                                                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                                                    v55 = rsqrtps(v54);
                                                                    v56 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v49) & v_fmul32x4(rsqrtps(v49), v46), v51), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55)), 0, 0, 1, 2, 7);
                                                                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                                                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                                                    if ((v_fcmp_uge32x4(v6, v58) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                                        v59 = ((v_fcmp_uge32x4(v58, v6 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | *(uint8_t *)local_2ec;
                                                                        v60 = v59 & 1;
                                                                        v61 = (v50 & 0xffffffffffffff00) | v59;
                                                                    } else {
                                                                        v60 = *(uint8_t *)local_2ec & 1;
                                                                        v61 = (v50 & 0xffffffffffffff00) | 1;
                                                                        *(uint64_u *)local_2e8 = v61;
                                                                    }
                                                                    if (v60 != 0) {
                                                                        v62 = *(uint8_t *)local_2e8 & 1;
                                                                        *(uint32_u *)local_2ec = (v61 & 0xffffffffffffff00) | 1;
                                                                        if (v62 == 0) {
                                                                            a1->f0x2baf_8 = 0;
                                                                        } else if (*(int32_u *)local_2d8 < *(uint8_t *)&g_14a950afc) {
                                                                            a1->f0x2baf_8 = 0;
                                                                        } else {
                                                                            v63 = a1->f0x2baf_8;
                                                                            *(uint32_u *)local_2ec = 1;
                                                                            if (v63 != 0) {
                                                                                v64 = 1;
                                                                                *(uint32_u *)local_2f0 = 0;
                                                                                *(uint64_u *)local_2e8 = (v64 & 0xffffffffffffff00) | 1;
                                                                            } else {
                                                                                v65 = v17->f0x9c_32;
                                                                                *(uint32_u *)local_2f0 = v65;
                                                                                v66 = (struct s_1451d0260_0 *)sub_145311f50(v65);
                                                                                if (v66 == NULL) {
                                                                                    *(uint32_u *)local_2e0 = 0;
                                                                                } else {
                                                                                    *(uint32_u *)local_2e0 = (uint32_t)sub_140a3b040(v66, v38);
                                                                                }
                                                                                *(uint64_u *)local_2e8 = sub_144dd30d0(*(uint32_u *)local_2f0);
                                                                                v67 = sub_1407d4520(v44);
                                                                                v68 = *(uint64_u *)local_2e8;
                                                                                *(uint32_u *)local_2f0 = 0;
                                                                                if (v68 != 0) {
                                                                                    if ((uint8_t)v67 != 0) {
                                                                                        *(uint64_u *)local_2e8 = (v67 & 0xffffffffffffff00) | 1;
                                                                                        goto L_b33;
                                                                                    }
                                                                                    if (*(uint8_t *)local_2e0 == 0) {
                                                                                        *(uint64_u *)local_2e8 = (v67 & 0xffffffffffffff00) | 1;
                                                                                        goto L_b33;
                                                                                    }
                                                                                    sub_1407d1e30(local_268);
                                                                                    *(uint32_u *)&local_148[96] = 1;
                                                                                    v69 = *(uint8_t *)v39;
                                                                                    v70 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v69 << 3));
                                                                                    v71 = (uint32_t)(((uint64_t)v38 - v70->f0x0_64) / v70->f0x8_32) & 0x1ffff;
                                                                                    *(uint32_u *)&local_268[56] = (((uint32_t)v69 & 0x1f) << 17) | v71 | ((*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2)) << 5) & 0xffc00000);
                                                                                    *(uint8_t *)&local_148[172] = 1;
                                                                                    sub_140fbd4e0(local_268, v17->f0x9c_32, v38);
                                                                                    v72 = *(ptr_u *)local_2e8;
                                                                                    *(uint32_u *)local_2cc = 0xf39b7237;
                                                                                    sub_1419fd800(v72, local_2cc, local_268);
                                                                                    a1->f0x2baf_8 = 1;
                                                                                    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_148,   &v67);
                                                                                    if (*(uint16_u *)&local_268[226] != 0) {
                                                                                        v73 = *(uint64_u *)&local_268[216];
                                                                                        if (v73 == 0) {
                                                                                            *(uint32_u *)local_2f0 = 0;
                                                                                        } else {
                                                                                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v73,   &v67);
                                                                                            *(uint32_u *)local_2f0 = 0;
                                                                                        }
                                                                                    } else {
                                                                                        *(uint32_u *)local_2f0 = 0;
                                                                                    }
                                                                                }
                                                                                *(uint64_u *)local_2e8 = (v67 & 0xffffffffffffff00) | 1;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        *(uint32_u *)local_2ec = 0;
                                                                        a1->f0x2baf_8 = 0;
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            *(uint32_u *)local_2f0 = 0;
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
            L_b33:
                v74 = v17->f0x9c_32;
                v75 = (struct s_140ba9370_36 *)sub_144fa1860(v74);
                if (v75 == NULL) {
                    v76 = v74;
                } else {
                    if ((uint8_t)sub_140ba9e00(v75->f0x1734_32) != 0) {
                        if ((uint8_t)rdi != 0) {
                            sub_1456f4370(a1, v17, v13);
                            local_2dc = local_2dc + 1;
                        }
                        sub_140baa7b0(v17);
                    } else {
                        sub_140baa0b0(a1, v17);
                    }
                    v77 = v17->f0x9c_32;
                    v78 = (struct s_140ba9370_37 *)sub_144edb7b0(v77);
                    if (v78 == NULL) {
                        v76 = v77;
                    } else {
                        v79 = v75->f0x172c_32;
                        v80 = sub_144fd53c0();
                        if ((uint32_t)sub_144dc06d0(v79, (uint32_t)v80) > 0x240c83ff) {
                            v76 = v77;
                        } else {
                            v81 = v78->f0x1d2c_32;
                            v82 = sub_144fd53c0();
                            if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v81, (uint32_t)v82) < 0x240c8400), 0)) {
                                if ((uint8_t)sub_144e3f230(v79, v81) == 0) {
                                    v76 = v77;
                                    rdi = v81;
                                } else {
                                    v83 = __clobbered_rdx;
                                    sub_140baa3b0(v78, (v83 & 0xffffffffffffff00) | 1);
                                    v76 = v17->f0x9c_32;
                                    rdi = v81;
                                }
                            } else {
                                v84 = (uint32_t)v82;
                                sub_140baa3b0(v78, (v84 & 0xffffffffffffff00) | 1);
                                v76 = v17->f0x9c_32;
                                rdi = v81;
                            }
                        }
                    }
                }
                if (sub_144e58980(v76) == 0) {
                    a1->f0x2ba4_32 = a1->f0x2ba4_32 + 1;
                }
                sub_140ba9f00(a1, v17);
            }
        continue_b43:
            v85 = (uint32_t)v10 + 1;
            v10 = (uint32_t)v85;
        } while (v85 < v11);
        v86 = a1->f0x1c98_32;
        if (__builtin_expect(!!(v86 < 1), 1)) {
            v7 = v86;
            v8 = 0;
        } else {
            v87 = *(uint64_u *)&local_2cc[4];
            v88 = (int64_t)v86 << 3;
            v89 = NULL;
            v90 = v88;
            do {
                v91 = (uint64_t)a1 + (uint64_t)v89 + 5336;
                v92 = *(uint32_u *)v91;
                if (v92 == 0x1ffff) goto continue_b60;
                v90 = *(uint64_u *)&g_14abb6918;
                v93 = v92 & 0x1ffff;
                v94 = *(uint32_u *)(*(uint64_u *)(v90 + 40) + ((uint64_t)v93 << 2));
                if ((~v94 & *(uint32_u *)(v90 + 48)) != 0 || (v94 & 0x7fe0000) != (v92 & 0xfffe0000)) goto continue_b60;
                v95 = *(ptr_u *)v90;
                if (((v95 != NULL) & v87) != 1) goto continue_b60;
                v90 = sub_144fa1860(*(uint32_u *)(v95 + v93 * *(uint32_u *)(v90 + 8) + 156));
                if (v90 != 0) {
                    ((void (*)(FD_ANYARGS))sub_1413e7f40)(v90 + 5912, *(uint32_u *)&g_1492500f4, 0xda88e061,   &v90);
                }
                if (v86 != 1 || a1->f0x2bae_8 == 0) goto continue_b60;
                v90 = sub_142e83db0(sub_144f3a220(*(uint32_u *)v91));
                if ((uint8_t)v90 == 0) goto continue_b60;
                v96 = *(uint32_u *)(sub_144f3a220(*(uint32_u *)v91) + 156);
                v90 = sub_144eb7510(*(uint64_u *)(sub_144da10f0(v96) + 1616), 402);
                if (v90 != 0) {
                    *(uint32_u *)local_268 = 0;
                    ((void (*)(FD_ANYARGS))sub_141312040)(v90, local_268, 0, 0,   &v90);
                }
            continue_b60:
                v89 = v89 + 40;
            } while (v88 + ((int64_t)v86 << 5) != (uint64_t)v89);
            v7 = v86;
            v8 = 1;
        }
    }
    if (a1->f0x2ba4_32 == 0 || (int32_t)a1->f0x2b70_32 >= 3) {
        a1->f0x2ba0_32 = 0;
        a1->f0x2bac_8 = 0;
    }
    if (v7 <= 1) {
        a1->f0x2bae_8 = 0;
    }
    if (v8 == 0) {
        return;
    }
    v97 = a1->f0x14d8_32;
    if (v97 == 0x1ffff) {
        return;
    }
    v98 = *(ptr_u *)&g_14abb6918;
    v99 = v97 & 0x1ffff;
    v100 = *(uint32_u *)(v98->f0x28_64 + ((uint64_t)v99 << 2));
    if ((~v100 & v98->f0x30_32) != 0) {
        return;
    }
    if ((v100 & 0x7fe0000) != (v97 & 0xfffe0000)) {
        return;
    }
    v101 = (void *)v98->f0x0_64;
    if (v101 == NULL) {
        return;
    }
    v102 = (struct s_140ba9370_39 *)sub_144f20050(*(uint32_u *)(v101 + v99 * v98->f0x8_32 + 156));
    if (v102 == NULL) {
        return;
    }
    v103 = v102->f0x340_32;
    if (v103 == 0x1ffff) {
        return;
    }
    v104 = *(ptr_u *)&g_14a943ce0;
    v105 = v103 & 0x1ffff;
    v106 = (void *)v104->f0x28_64;
    v107 = v104->f0x30_32;
    v108 = *(uint32_u *)(v106 + ((uint64_t)v105 << 2));
    if ((~v108 & v107) != 0 || (v108 & 0x7fe0000) != (v103 & 0xfffe0000)) {
        return;
    }
    v109 = v104->f0x0_64;
    if (v109 == 0) {
        return;
    }
    v110 = a1->f0x29e0_32;
    if (v110 == 0x1ffff) {
        v111 = 0;
    } else {
        v112 = v110 & 0x1ffff;
        v113 = *(uint32_u *)(v106 + ((uint64_t)v112 << 2));
        if (__builtin_expect(!!((~v113 & v107) != 0), 1)) {
            v111 = 0;
        } else if ((v113 & 0x7fe0000) != (v110 & 0xfffe0000)) {
            v111 = 0;
        } else {
            v111 = v112 * v104->f0x8_32 + v109;
        }
    }
    if (v111 != v109 + v105 * v104->f0x8_32) {
        sub_141b349a0((void *)a1 + 7600, sub_145543710(v103));
    }
    return;
}

int8_t sub_140ba9e00(uint32_t a1)
{
    return (*(uint32_u *)&g_14abbef40 < a1) & (a1 != 0);
}

int8_t sub_140ba9e20(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v6, v7, v8;
    struct s_140ba9e20_32 *v3;
    struct s_140ba9e20_33 *v4;
    uint16_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_140ba9e20_32 *)sub_144e59150(a2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if ((v3->f0x3d_8 & 1) == 0) {
        return 0;
    }
    v4 = (struct s_140ba9e20_33 *)sub_144dd7540(a2);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if ((((uint8_t)v5 & 0x20) != 0 && v4->f0x898_64 != 0) || ((v5 >> 11) & 1 && v4->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    local_68 = v2;
    sub_144dc3790(&local_68, &local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v6 = v_fsub32x4(local_58, local_48);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x45afc80045afc800, 0x45afc80045afc800), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void sub_140ba9f00(struct s_140ba9f00_0 *a1, struct s_140ba9f00_1 *a2)
{
    uint32_t v1, v7, v10, v11;
    struct s_140ba9f00_32 *v2;
    uint32_t v3, v6, v15, v16;
    void *v4, *v12, *v13;
    uint64_t v5, v8, v14;
    struct s_140ba9f00_33 *v9;

    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((int32_t)a1->f0x2b70_32 < 3), 0)) {
        if ((uint8_t)sub_145451d40(v1, 180) != 0) {
            a1->f0x2b70_32 = 3;
            return;
        }
    }
    v2 = (struct s_140ba9f00_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1a4_32;
    if (v3 < 1) {
        return;
    }
    v4 = (void *)v2 + 424;
    v5 = v3;
    for (;;) {
        v6 = *(uint32_u *)(v4 + 4);
        if (((uint32_t)v6 & 0x7fffffff) == 0x6f175677) break;
        if (v5 == 1) {
            return;
        }
        v4 = v4 + 16;
        v5 = v5 - 1;
    }
    if (v6 < 0) {
        return;
    }
    v7 = *(uint32_u *)(v4 + 8);
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11) {
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
    if (*(uint8_t *)(v13 + 48) != 3) {
        return;
    }
    v14 = sub_140baa060(v13);
    v15 = a1->f0x2b70_32;
    if ((int32_t)v14 > v15) {
        a1->f0x2b70_32 = v14;
        v16 = v14;
    } else {
        v16 = v15;
    }
    if (__builtin_expect(!!(v16 <= 2), 0)) {
        if (a1->f0x2bb3_8 == 0) {
            if ((uint8_t)sub_141147520(v13, 0) == 0) {
                a1->f0x2bb3_8 = 1;
            }
        }
    }
    return;
}

uint64_t sub_140baa060(struct s_140baa060_0 *a1)
{
    uint32_t v1;
    struct s_140baa060_32 *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140baa060_32 *)sub_144f68b80(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v1) != 0), 0)) {
            v3 = 0;
        } else {
            v3 = (uint64_t)(uint8_t)sub_1450a0e20(a1, 0) * 3;
        }
    } else {
        v3 = v2->f0xcc80_32;
    }
    return v3;
}

void sub_140baa0b0(struct s_140baa0b0_0 *a1, struct s_140baa0b0_1 *a2)
{
    uint32_t v1, v10, v11, v12, v19;
    struct s_140baa0b0_32 *v2;
    uint128_t v3, v4, v7, v16, v17, v18;
    int32_t v5;
    float v6;
    struct s_140baa0b0_33 *v8;
    uint64_t v9;
    void *v13, *v14;
    struct s_140baa0b0_34 *v15;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    if (sub_1450bd950(v1) == 0) {
        return;
    }
    v2 = (struct s_140baa0b0_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140baa2a0(v2) == 0), 1)) {
        return;
    }
    v3 = sub_140baa2c0((void *)v2 + 5912);
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v2, 52,   &v4);
    if (as_f32((uint32_t)v4) >= as_f32((uint32_t)v3)) {
        return;
    }
    if ((uint8_t)sub_140baa7a0(v2->f0x1738_32, v2->f0x173c_32) != 0) {
        return;
    }
    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_88, &local_98);
    v5 = a1->f0x1c98_32;
    if (v5 >= 1) {
        v6 = *(float_u *)&g_149250108;
        v7 = local_98;
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = 0;
        do {
            v10 = *(uint32_u *)((void *)a1 + v9 + 5336);
            if (v10 == 0x1ffff) goto continue_b15;
            v11 = v10 & 0x1ffff;
            v12 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v8->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b15;
            v13 = (void *)v8->f0x0_64;
            if (v13 == NULL) goto continue_b15;
            v14 = v13 + v11 * v8->f0x8_32;
            if (v14 == a2) goto continue_b15;
            v15 = (struct s_140baa0b0_34 *)sub_144fa1860(*(uint32_u *)(v14 + 156));
            if (v15 == NULL) goto continue_b15;
            if ((uint8_t)sub_140ba9e00(v15->f0x1734_32) == 0) goto continue_b15;
            local_b8 = *(uint128_t *)(v14 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v16 = v_fsub32x4(local_a8, v7);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v6 * v6)) {
                return;
            }
        continue_b15:
            v9 = v9 + 40;
        } while ((uint64_t)(((int64_t)v5 << 3) + ((int64_t)v5 << 5)) != v9);
    }
    v19 = *(uint32_u *)&g_14abbef40;
    v2->f0x1734_32 = (uint32_t)sub_140baa870(v2->f0x1718_64) + v19;
    return;
}

int8_t sub_140baa2a0(struct s_144edb730_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144edb730(a1, 48) ^ 1;
    return v1;
}

uint128_t sub_140baa2c0(struct s_140baa2c0_0 *a1)
{
    uint64_t v1;
    float v2, v5;
    uint32_t v3;
    uint128_t v4;

    if ((uint8_t)sub_140baa370(a1->f0x0_64) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140baa350(a1->f0x10_32) == 0), 1)) {
        v1 = sub_144fd53c0();
        v2 = a1->f0x8_f32;
        v3 = a1->f0x14_32;
        if ((uint8_t)sub_144e3f230((uint32_t)v1, v3) == 0) {
            return (uint128_t)as_u32(v2);
        }
        v4 = sub_1452da5b0((uint32_t)v1, v3);
        v5 = as_f32((uint32_t)v4) * *(float_u *)&g_14925010c * a1->f0xc_f32;
        return (uint128_t)(uint32_t)-(int32_t)!(v2 <= v5) & (uint128_t)as_u32(v2 - v5);
    }
    if ((a1->f0x28_8 & 1) != 0) {
        return 0x42c80000;
    }
    return 0;
}

int8_t sub_140baa350(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    return sub_144e3f250((uint32_t)v1, a1);
}

int32_t sub_140baa370(struct s_140baa370_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144edb730_0 *v2;
    uint64_t v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 != NULL) {
        v2 = (struct s_144edb730_0 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144edb730(v2, 48);
            v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
    }
    return v1;
}

uint64_t sub_140baa3b0(struct s_140baa3b0_0 *a1, uint32_t a2)
{
    uint64_t r13;
    struct s_140baa3b0_32 *v1;
    uint64_t v2, v6, v19, v22, v27, v35;
    uint8_t v3, v18, v25, v26, v31;
    uint32_t v4, v8, v10, v12, v13, v17, v20, v21, v28, v29, v30, v32, v33, v34, v36;
    void *v5, *v7;
    struct s_140baa3b0_33 *v9;
    struct s_140baa3b0_34 *v11;
    uint128_t v14, v15;
    float v16, v23, v24;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (struct s_140baa3b0_32 *)sub_145451dc0(a1);
    v2 = a1->f0x8_64;
    v3 = v1->f0x450_8;
    if ((v3 & 0x10) != 0) {
        if ((v3 & 8) != 0) {
            v4 = (r13 & 0xffffffffffffff00) | 1;
            v5 = NULL;
            goto L_b8;
        }
        v5 = (void *)v1 + 584;
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    } else {
        v5 = (void *)sub_140a404f0(v1->f0x344_32);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v4 = (r13 & 0xffffffffffffff00) | 1;
            v5 = NULL;
            goto L_b8;
        }
        v6 = (uint64_t)v5;
    }
    if (*(int8_t *)(v5 + 56) < 0) {
        return v6;
    }
    v4 = 0;
L_b8:
    v7 = (void *)(v2 & 0xfffffffffffffff0);
    v8 = *(uint32_u *)(v7 + 156);
    v9 = (struct s_140baa3b0_33 *)sub_145226dc0(v8);
    if (v9 != NULL) {
        v10 = v9->f0x664_32;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((~v12 & v11->f0x30_32) == 0) {
                v13 = v10 & 0xfffe0000;
                if (__builtin_expect(!!((v12 & 0x7fe0000) == v13 && v11->f0x0_64 != 0), 0)) {
                    return v13;
                }
            }
        }
    }
    v6 = sub_144fa1860(v8);
    if (v6 == 0 || a1->f0x1888_64 == 0) {
        return v6;
    }
    v14 = sub_140baa2c0(v6 + 5912);
    v15 = a1->f0x16e8_32;
    v16 = a1->f0x16f0_f32;
    v17 = (uint32_t)v_fcmp_ole32x4(0, v15) & (uint32_t)v_fcmp_olt32x4(v15, v14);
    v18 = (uint8_t)v17 & 1;
    if (v18 != 0) {
        v19 = __clobbered_rcx;
        v20 = (v19 & 0xffffffffffffff00) | 1;
        v21 = a2;
    } else if (!(v16 >= 0.0f)) {
        v20 = 0;
        v21 = 0;
    } else if (!(as_f32((uint32_t)v14) > v16)) {
        v20 = 0;
        v21 = 0;
    } else {
        v22 = 0;
        v20 = (v22 & 0xffffffffffffff00) | 1;
        v21 = a2;
    }
    v23 = a1->f0x16ec_f32;
    v24 = a1->f0x16f4_f32;
    local_70 = v4;
    local_74 = v20;
    local_6c = v21;
    v25 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v15, 0) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v16), 0)) & (uint8_t)a2 & (as_f32((uint32_t)v14) > 0.0f);
    if (__builtin_expect(!!((uint8_t)sub_142649180(v1, 66) != 0), 0)) {
        v26 = v17;
    } else if ((uint8_t)sub_142649180(v1, 68) != 0) {
        v26 = v17;
    } else {
        v27 = sub_142649180(v1, 90);
        if ((v25 | (uint8_t)v27) == 0) {
            sub_14206ab80(a1);
            v6 = sub_144fd53c0();
            v28 = v6;
            goto L_b27;
        }
        v26 = (uint8_t)v27 & (uint8_t)v17;
    }
    v6 = sub_144fd53c0();
    v28 = v6;
    if ((v26 & 1) != 0) {
        sub_14109b1c0(v1, 69, 0, 3000, 5);
        v29 = a1->f0x1d2c_32;
        a1->f0x1d2c_32 = v6;
        v6 = v29;
    }
L_b27:
    if (v18 != 0) {
        sub_14109b1c0(v1, 68, 0, f32_to_i64_trunc(as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)(v7 + 248), v23 * 0.8f, v23 * 1.2f, 0xb963e630)) * 1000.0f), 5);
        v30 = a1->f0x1d2c_32;
        a1->f0x1d2c_32 = v28;
        v6 = v30;
    }
    if ((uint8_t)v20 != 0) {
        if ((uint8_t)v4 != 0) {
            v31 = 0;
        } else if ((*(uint8_t *)(v5 + 62) & 8) == 0) {
            v31 = 0;
        } else {
            v32 = a1->f0x1d14_32;
            v33 = *(uint32_u *)&g_14abbef40;
            if (v32 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_144e3f250(v32 + 0x7530, v33) == 0), 0)) {
                    v31 = (uint8_t)sub_144e3f250(v32 + 5000, v33);
                    goto L_b36;
                }
            }
            a1->f0x1d14_32 = v33;
            v31 = 0;
        }
    L_b36:
        v34 = f32_to_i64_trunc(as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)(v7 + 248), v24 * 0.8f, v24 * 1.2f, 0x9e59aa5d)) * 1000.0f);
        v35 = v34;
        sub_14109b1c0(v1, 66, 0, v35, 5);
        if (__builtin_expect(!!(v31 == 0), 1)) {
            if ((uint8_t)sub_1400825f0(v7) == 0) {
                sub_141023060(v1, 0xcce3c130, 0, v34, 5);
            }
        } else {
            sub_14109b1c0(v1, 67, 0, v35, 5);
        }
        v36 = a1->f0x1d2c_32;
        a1->f0x1d2c_32 = v28;
        v6 = v36;
    }
    if ((v25 | (uint8_t)v21) != 1) {
        return v6;
    }
    v6 = sub_14109b1c0(v1, 90, 0, f32_to_i64_trunc(as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)(v7 + 248), v24 * 0.8f, v24 * 1.2f, 0xbe044bb)) * 1000.0f), 5);
    a1->f0x1d2c_32 = v28;
    return v6;
}

int8_t sub_140baa7a0(uint32_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14abbef40 - a1 < a2;
}

void sub_140baa7b0(struct s_140baa7b0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v8;
    struct s_140baa7b0_32 *v3;
    uint128_t v4, v5;

    v1 = a1->f0x9c_32;
    v2 = sub_1450bd950(v1);
    v3 = (struct s_140baa7b0_32 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v2 == 0 || v3 == NULL), 0)) {
        return;
    }
    v4 = sub_140baa2c0((void *)v3 + 5912);
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v3, 52,   &v5);
    if (__builtin_expect(!!(as_f32((uint32_t)v5) >= as_f32((uint32_t)v4)), 0)) {
        v6 = 0;
    } else {
        v7 = *(uint32_u *)&g_14abbef40;
        v6 = (uint32_t)sub_140baa870(v3->f0x1718_64) + v7;
        v8 = sub_144f3aef0(a1->f0x9c_32);
        if (v8 != 0) {
            sub_145478af0(v8 + 16, 30, *(uint32_u *)&g_14abbef40);
        }
    }
    v3->f0x1734_32 = v6;
    return;
}

int32_t sub_140baa870(struct s_140baa870_0 *a1)
{
    uint32_t v1;
    struct s_1413e8150_0 *v2;
    int32_t v3;

    if (a1 == NULL) {
        v1 = 3000;
    } else {
        v2 = (struct s_1413e8150_0 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 3000;
        } else {
            v3 = (uint32_t)sub_1413e8150(v2);
            if (v3 >= *(uint16_u *)&g_149250138) {
                v1 = 3000;
            } else {
                v1 = *(uint32_u *)(*(uint64_u *)&g_149250120 + ((uint64_t)(uint32_t)v3 << 2));
            }
        }
    }
    return v1;
}

int32_t sub_140baa8c0(struct s_140baa950_0 *a1, struct s_140baa8c0_1 *a2)
{
    uint64_t v1, v2;
    struct s_140baa8c0_32 *v3;
    struct s_1452dfd90_0 *v4;

    v1 = sub_142e829d0(a1, a2);
    v2 = sub_140baa950(a1, (uint32_t)v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    sub_142e84100(a1, a2);
    v3 = (struct s_140baa8c0_32 *)sub_14526f780(a2->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    if (v3->f0x1888_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v4 = (struct s_1452dfd90_0 *)v3->f0x1888_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, (void *)v3 + 6280);
        }
        v3->f0x1888_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    return v2;
}

int8_t sub_140baa950(struct s_140baa950_0 *a1, uint32_t a2)
{
    int32_t v1, v7, v8, v9;
    uint32_t v2, v10;
    uint64_t v3, v4;
    struct s_140baa950_32 *v5, *v6;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    v1 = a1->f0x1c98_32;
    if (v1 <= (int32_t)a2) {
        return 0;
    }
    v2 = v1 - 1;
    if (v2 <= a2) {
        v3 = v2;
    } else {
        v4 = a2;
        v5 = (void *)a1 + v4 * 40 + 5320;
        do {
            v6 = (void *)v5 + 40;
            sub_140baa9f0(v5, v6);
            v7 = (uint32_t)v4 + 1;
            v5->f0x1f_32 = v5->f0x47_32;
            v5->f0x18_64 = v5->f0x40_64;
            v8 = a1->f0x1c98_32 - 1;
            v5 = v6;
            v4 = (uint32_t)v7;
        } while (v8 > v7);
        v3 = (uint32_t)v8;
    }
    a1->f0x1c98_32 = v3;
    v9 = a1->f0x2b98_32;
    if (__builtin_expect(!!((uint32_t)v9 == a2), 0)) {
        v10 = 0xffffffff;
    } else {
        v3 = (v3 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v9 <= (int32_t)a2), 1)) {
            return v3;
        }
        v10 = v9 - 1;
    }
    a1->f0x2b98_32 = v10;
    return (v3 & 0xffffffffffffff00) | 1;
}
