#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140758390.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140039400.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1400fcfb0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/140300240.h"
#include "unsorted/140302820.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/140397090.h"
#include "unsorted/1403970d0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144e681d0.h"
#include "unsorted/144e683b0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144edd980.h"
#include "unsorted/144f60150.h"
#include "unsorted/1451a38f0.h"
#include "unsorted/1452307c0.h"

int8_t sub_140758390(struct class_146629a40 *a1)
{
    struct s_140758390_32 *v1;
    uint64_t v2, v12, v15, v22, v24, v30, v40, v41, v99, v109;
    bool v3;
    uint32_t v4, v6, v7, v8, v11, v18, v29, v31, v32, v33, v34, v37, v38, v39, v42, v43, v44, v72, v101,
        v111;
    struct s_140758390_33 *v5;
    struct s_1400746e0_0 *v9;
    int32_t v10, v13, v14, v17, v19, v21;
    uint128_t v16, v20, v23, v26, v27, v28, v35, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v100, v102, v103, v104, v105, v106, v110, v112, v113, v114, v115, v116, v118, v119, v120, v121,
        v122, v124, v125, v126, v127, v128;
    uint8_t v25, v98, v108;
    struct s_140758390_35 *v36;
    int64_t v46;
    v256_t v96;
    struct s_140758390_36 *v97;
    float v107, v117, v123, v129;
    uint8_t local_458[64];
    uint8_t local_418[16];
    uint8_t local_408[264];
    uint8_t local_300[572];

    v1 = (struct s_140758390_32 *)a1->f0xb0_64;
    v2 = v1->f0x28_64;
    if (v2 == 0) {
        return v2 != 0;
    }
    *(uint64_u *)&local_458[48] = v2;
    *(uint32_u *)&local_408[260] = 0;
    *(uint32_u *)&local_300[568] = 0;
    v3 = v1->f0xfa_8 == 1;
    if (v3) {
        v4 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + 842);
    } else {
        v4 = 0xffffffff;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_300))->ctor_101();
    if ((uint8_t)sub_144f60150(v1) != 0) {
        if ((uint8_t)sub_140758f90(v1->f0x9c_32, ((struct s_1400fcfb0_32 *)(local_300))) != 0) {
            *(uint32_u *)&local_408[128] = 0;
            for (;;) {
            break_b11:
                if ((uint8_t)sub_144e681a0(v1->f0x9c_32, ((struct s_144e68240_1 *)(local_300))) == 0) break;
                v5 = (struct s_140758390_33 *)sub_140397090(((void *)(*(uint64_u *)&local_300[32])));
                if ((int32_t)v5->f0x4_32 < 0) continue;
                v6 = 0xffffffff;
                for (;;) {
                    if ((int32_t)v6 < 0) {
                        sub_140759040(((void *)(*(uint64_u *)&local_300[32])), local_418);
                        v7 = *(uint32_u *)local_418;
                        if (v7 == 0) goto continue_b18;
                        v8 = v7;
                    } else {
                        v8 = *(uint32_u *)(v5->f0x8_64 + ((uint64_t)v6 << 2));
                    }
                    v9 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
                    if (v9 == NULL) goto continue_b18;
                    *(uint32_u *)local_418 = 0xffffffff;
                    if ((uint8_t)sub_1400746e0(v9, v8, local_418) == 0) goto continue_b18;
                    v10 = *(uint32_u *)&local_408[128];
                    v11 = *(uint32_u *)local_418;
                    if (v10 != 0) {
                        v12 = 0;
                        for (;;) {
                            if (*(uint32_u *)(local_458 + v12 + 80) == v11) goto continue_b18;
                            v12 = v12 + 4;
                            if ((uint64_t)((int64_t)v10 << 2) == v12) {
                                if (v10 == 32) goto break_b11;
                                break;
                            }
                        }
                    }
                    *(uint32_u *)&local_408[128] = v10 + 1;
                    *(uint32_u *)(local_458 + ((int64_t)v10 << 2) + 80) = v11;
                continue_b18:
                    v13 = v6 + 1;
                    if (v13 >= (int32_t)v5->f0x4_32) break;
                    v6 = v13;
                }
            }
            v14 = *(uint32_u *)&local_408[128];
            if (v14 == 0) goto L_b31;
            v15 = 0;
            for (;;) {
                sub_144ec05b0(local_418, v1, *(uint32_u *)(local_458 + v15 + 80));
                v16 = *(uint128_t *)local_418;
                v17 = *(uint32_u *)&local_300[568];
                v15 = v15 + 4;
                *(uint32_u *)&local_300[568] = v17 + 1;
                *(uint128_t *)(local_458 + ((int64_t)v17 << 4) + 400) = v16;
                if ((uint64_t)((int64_t)v14 << 2) == v15) goto L_b31;
            }
        }
    }
    v18 = 104;
    do {
        sub_1452322a0(v1, v18, local_408, local_418);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_408)) & 7) == 0) goto continue_b6;
        v19 = *(uint32_u *)&local_300[568];
        if (v19 != 32) {
            v20 = *(uint128_t *)&local_408[48];
            *(uint32_u *)&local_300[568] = v19 + 1;
            *(uint128_t *)(local_458 + ((int64_t)v19 << 4) + 400) = v20;
        }
    continue_b6:
        v18 = v18 + 1;
    } while (v18 != 120);
L_b31:
    v21 = *(uint32_u *)&local_300[568];
    if (v21 < 1) {
        v22 = 0;
        v23 = 0;
    } else {
        v23 = 0;
        v24 = 0;
        do {
            v23 = v_fadd32x4(v23, *(uint128_u *)(local_458 + v24 + 400));
            v24 = v24 + 16;
        } while ((uint64_t)((int64_t)v21 << 4) != v24);
        v22 = v21;
    }
    if ((uint8_t)sub_1451a38f0(v1->f0x9c_32) != 0) {
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v28 = 0;
        v2 = *(uint64_u *)&local_458[48];
    } else {
        if ((uint8_t)(v1->f0xfa_8 - 9) < 3) {
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), 0x383414af, local_408) != 0) {
                v29 = *(uint32_u *)local_408;
                *(uint32_u *)&local_408[260] = 1;
                *(uint32_u *)&local_408[132] = v29;
                v30 = 1;
            } else {
                v30 = 0;
            }
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), 0x45edb022, local_408) != 0) {
                v31 = *(uint32_u *)local_408;
                v32 = v30 + 1;
                *(uint32_u *)&local_408[260] = v32;
                *(uint32_u *)(local_458 + ((uint64_t)(uint32_t)v30 << 2) + 212) = v31;
                v30 = v32;
            }
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), 0x5397cb76, local_408) != 0) {
                v33 = *(uint32_u *)local_408;
                *(uint32_u *)&local_408[260] = v30 + 1;
                *(uint32_u *)(local_458 + ((uint64_t)(uint32_t)v30 << 2) + 212) = v33;
                v30 = *(uint32_u *)&local_408[260];
            }
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), 0x6958f6f8, local_408) != 0) {
                v34 = *(uint32_u *)local_408;
                *(uint32_u *)&local_408[260] = v30 + 1;
                *(uint32_u *)(local_458 + ((int64_t)(int32_t)v30 << 2) + 212) = v34;
                v30 = *(uint32_u *)&local_408[260];
            }
            if ((int32_t)v30 > 0) {
                v35 = 0x3f400000;
            } else {
                v35 = 0;
            }
            if ((uint32_t)v30 != 0) goto L_b39;
        } else {
            v35 = 0;
        }
        v36 = ((struct s_140758390_35 *)(*(ptr_u *)*(uint64_u *)(v1->f0x20_64 + 248)));
        *(uint32_u *)&local_408[132] = (int16_t)v36->f0xf0_16;
        if (v3) {
            v37 = (int16_t)v36->f0x342_16;
            v38 = (int16_t)v36->f0x344_16;
        } else {
            v37 = 0xffffffff;
            v38 = 0xffffffff;
        }
        *(uint32_u *)&local_408[136] = v37;
        *(uint32_u *)&local_408[260] = 3;
        *(uint32_u *)&local_408[140] = v38;
        if (*(uint32_u *)&local_408[132] != -1 || v37 != -1 || *(uint32_u *)&local_408[140] != -1) {
            v30 = 3;
        } else {
            v39 = (int16_t)v36->f0xca_16;
            *(uint32_u *)&local_408[260] = 4;
            *(uint32_u *)&local_408[144] = v39;
            v30 = 4;
        }
    L_b39:
        *(uint64_u *)&local_458[56] = v22;
        if (v4 == -1 || v1->f0xfa_8 != 1) {
            if ((int32_t)v30 < 1) {
                v22 = *(uint64_u *)&local_458[56];
                v26 = 0;
                v27 = 0;
                v28 = 0;
                v2 = *(uint64_u *)&local_458[48];
            } else {
                *(uint32_u *)&local_458[44] = 0;
                v40 = (uint32_t)v30 >> 1;
                v41 = 0;
                v27 = 0;
                v42 = 0;
                v28 = 0;
                v26 = 0;
                v43 = 0;
                do {
                    v44 = *(uint32_u *)(local_458 + (v41 << 2) + 212);
                    if (v44 == -1) goto continue_b44;
                    sub_144ec05b0(local_408, v1, v44);
                    v45 = *(uint128_t *)local_408;
                    if ((uint32_t)v30 != 1 && ((v40 == v41) & (uint8_t)v30) == 0) {
                        if (v41 >= v40) {
                            *(uint32_u *)&local_458[44] = *(uint32_u *)&local_458[44] + 1;
                            v28 = v_fadd32x4(v28, v45);
                        } else {
                            v27 = v_fadd32x4(v27, v45);
                            v42 = v42 + 1;
                        }
                    }
                    v26 = v_fadd32x4(v26, v45);
                    v43 = v43 + 1;
                continue_b44:
                    v41 = v41 + 1;
                } while (v41 < (uint32_t)v30);
                v2 = *(uint64_u *)&local_458[48];
                v22 = *(uint64_u *)&local_458[56];
                if (v43 != 0) goto L_b51;
            }
            v25 = 0;
            goto L_b53;
        }
        sub_144ec05b0(local_408, v1, v4);
        v26 = *(uint128_t *)local_408;
        v2 = *(uint64_u *)&local_458[48];
        v22 = *(uint64_u *)&local_458[56];
        *(uint32_u *)&local_458[44] = 0;
        v43 = 1;
        v42 = 0;
        v27 = 0;
        v28 = 0;
    L_b51:
        v46 = v43;
        v47 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v48 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v25 = 1;
        v49 = (uint128_t)as_u32((float)v46);
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = rcpps(v50);
        v52 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35, -1, -1, 4, -1);
        v53 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v54 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
        v57 = v_fsub32x4(v_fmuladd32x4(v26, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v52), v56);
        v58 = v_shuffle32x4(v_fmul32x4(v57, v47), 0, 0, 1, 2, 7);
        v59 = v_shuffle32x4(v_fmul32x4(v57, v48), 0, 0, 1, 2, 7);
        v60 = v_shuffle32x4(v_fmul32x4(v57, v53), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v59, 0, 2, 4, 6), v_shuffle32x4(v60, v59, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v58, v59, 0, 2, 4, 6), v_shuffle32x4(v58, v59, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
        if (v43 != 1) {
            if (v42 != 0) {
                v63 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v42);
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                v65 = rcpps(v64);
                v66 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v27, v_fsub32x4(v52, v56));
                v67 = v_shuffle32x4(v_fmul32x4(v66, v47), 0, 0, 1, 2, 7);
                v68 = v_shuffle32x4(v_fmul32x4(v66, v48), 0, 0, 1, 2, 7);
                v69 = v_shuffle32x4(v_fmul32x4(v66, v53), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v68, 0, 2, 4, 6), v_shuffle32x4(v69, v68, 1, 3, 5, 7));
                v71 = v_fadd32x4(v_shuffle32x4(v67, v68, 0, 2, 4, 6), v_shuffle32x4(v67, v68, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
            }
            v72 = *(uint32_u *)&local_458[44];
            if (v72 == 0) {
                a1->f0x681_8 = a1->f0x681_8 | 4;
            } else {
                v73 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v72);
                v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                v75 = rcpps(v74);
                v76 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v28, v_fsub32x4(v52, v56));
                v77 = v_shuffle32x4(v_fmul32x4(v76, v47), 0, 0, 1, 2, 7);
                v78 = v_shuffle32x4(v_fmul32x4(v76, v48), 0, 0, 1, 2, 7);
                v79 = v_shuffle32x4(v_fmul32x4(v76, v53), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v77, v78, 0, 2, 4, 6), v_shuffle32x4(v77, v78, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v81, v80, 0, 2, 4, 6), v_shuffle32x4(v81, v80, 1, 3, 5, 7));
                a1->f0x681_8 = a1->f0x681_8 | 4;
            }
        } else {
            v27 = v26;
            v28 = v26;
        }
    }
L_b53:
    if ((uint32_t)v22 == 0) {
        if (v25 == 0) {
            v82 = 0;
            v83 = 0;
        } else {
            v82 = v28;
            v23 = v26;
            v83 = v27;
        }
    } else {
        v84 = (uint128_t)as_u32((float)(int32_t)v22);
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        v86 = rcpps(v85);
        v87 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v89 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86), v23, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v88, v88, 1, 3)), 0x4200000042000000, v_fneg32x4(v87)));
        v90 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
        v91 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
        v92 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v91, 0, 2, 4, 6), v_shuffle32x4(v92, v91, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v90, v91, 0, 2, 4, 6), v_shuffle32x4(v90, v91, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v94, v93, 0, 2, 4, 6), v_shuffle32x4(v94, v93, 1, 3, 5, 7));
        if ((uint32_t)v22 == 1) {
            v82 = v23;
        } else {
            v82 = 0;
        }
        if (v25 == 0) {
            v26 = v23;
            v27 = v82;
            v28 = v82;
        }
        v83 = v82;
    }
    v95 = v_shuffle32x4(v26, v27, 0, 1, 2, 4);
    v96 = zext256_32((uint32_t)v82);
    *(v256_u *)&a1->f0x128_64 = v_shuffle64x4(concat256_128(v_shuffle32x4(v27, v27, 1, 2, 6, 7), v95), concat256_128(v28, v95), 0, 5, 2, 6);
    *(v256_u *)&a1->f0x148_32 = v_shuffle32x8(v_shuffle32x8(concat256_128(v83, v_shuffle32x4(v23, v23, 0, 0, 5, 6)), zext256_128(v_shuffle64x2(v28, v28, 1, 2)), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v96, v96, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    a1->f0x168_64 = v_shuffle32x4(v82, v82, 1, 2, 6, 7);
    v97 = (struct s_140758390_36 *)sub_1401a2ae0(a1);
    if (v97 == NULL) {
        sub_140759060(a1);
        return v2 != 0;
    }
    v98 = v97->f0xc_8;
    if (v98 != 0) {
        if (v98 == 1) {
            v99 = v97->f0x14_64;
            v100 = v_shuffle32x4((uint128_t)v97->f0x10_32, (uint128_t)v99, 0, 0, 4, 5);
            *(uint128_u *)&a1->f0x128_64 = v_shuffle32x4(v100, v100, 0, 2, 7, 5);
            a1->f0x138_64 = v99;
            a1->f0x140_64 = v97->f0x10_64;
            v101 = v97->f0x18_32;
            a1->f0x148_32 = v101;
        }
    } else {
        v102 = a1->f0x138_64;
        v103 = a1->f0x140_64;
        v104 = v97->f0x18_32;
        v105 = a1->f0x130_64;
        a1->f0x128_64 = v_fadd32x4((uint128_t)a1->f0x128_64, (uint128_t)v97->f0x10_64);
        v106 = v97->f0x14_32;
        a1->f0x130_64 = v_fadd32x4(v105, v_shuffle32x4(v104, (uint128_t)v97->f0x10_32, 0, 4, 2, 3));
        a1->f0x138_64 = v_fadd32x4(v102, v_shuffle32x4(v106, (uint128_t)v97->f0x18_32, 0, 4, 2, 3));
        v107 = a1->f0x148_f32 + v97->f0x18_f32;
        a1->f0x140_64 = v_fadd32x4(v103, (uint128_t)v97->f0x10_64);
        a1->f0x148_f32 = v107;
    }
    v108 = v97->f0x1c_8;
    if (v108 != 0) {
        if (v108 == 1) {
            v109 = v97->f0x24_64;
            v110 = v_shuffle32x4((uint128_t)v97->f0x20_32, (uint128_t)v109, 0, 0, 4, 5);
            *(uint128_u *)&a1->f0x14c_64 = v_shuffle32x4(v110, v110, 0, 2, 7, 5);
            a1->f0x15c_64 = v109;
            a1->f0x164_64 = v97->f0x20_64;
            v111 = v97->f0x28_32;
            a1->f0x16c_32 = v111;
        }
    } else {
        v112 = a1->f0x15c_64;
        v113 = a1->f0x164_64;
        v114 = v97->f0x28_32;
        v115 = a1->f0x154_64;
        a1->f0x14c_64 = v_fadd32x4((uint128_t)a1->f0x14c_64, (uint128_t)v97->f0x20_64);
        v116 = v97->f0x24_32;
        a1->f0x154_64 = v_fadd32x4(v115, v_shuffle32x4(v114, (uint128_t)v97->f0x20_32, 0, 4, 2, 3));
        a1->f0x15c_64 = v_fadd32x4(v112, v_shuffle32x4(v116, (uint128_t)v97->f0x28_32, 0, 4, 2, 3));
        v117 = a1->f0x16c_f32 + v97->f0x28_f32;
        a1->f0x164_64 = v_fadd32x4(v113, (uint128_t)v97->f0x20_64);
        a1->f0x16c_f32 = v117;
    }
    if (v98 == 2) {
        v118 = a1->f0x15c_64;
        v119 = a1->f0x164_64;
        v120 = v97->f0x18_32;
        v121 = a1->f0x154_64;
        a1->f0x128_64 = v_fadd32x4((uint128_t)a1->f0x14c_64, (uint128_t)v97->f0x10_64);
        v122 = v97->f0x14_32;
        a1->f0x130_64 = v_fadd32x4(v121, v_shuffle32x4(v120, (uint128_t)v97->f0x10_32, 0, 4, 2, 3));
        a1->f0x138_64 = v_fadd32x4(v118, v_shuffle32x4(v122, (uint128_t)v97->f0x18_32, 0, 4, 2, 3));
        v123 = a1->f0x16c_f32 + v97->f0x18_f32;
        a1->f0x140_64 = v_fadd32x4(v119, (uint128_t)v97->f0x10_64);
        a1->f0x148_f32 = v123;
    }
    if (v108 == 2) {
        v124 = a1->f0x138_64;
        v125 = a1->f0x140_64;
        v126 = v97->f0x28_32;
        v127 = a1->f0x130_64;
        a1->f0x14c_64 = v_fadd32x4((uint128_t)a1->f0x128_64, (uint128_t)v97->f0x20_64);
        v128 = v97->f0x24_32;
        a1->f0x154_64 = v_fadd32x4(v127, v_shuffle32x4(v126, (uint128_t)v97->f0x20_32, 0, 4, 2, 3));
        a1->f0x15c_64 = v_fadd32x4(v124, v_shuffle32x4(v128, (uint128_t)v97->f0x28_32, 0, 4, 2, 3));
        v129 = a1->f0x148_f32 + v97->f0x28_f32;
        a1->f0x164_64 = v_fadd32x4(v125, (uint128_t)v97->f0x20_64);
        a1->f0x16c_f32 = v129;
    }
    sub_140759060(a1);
    return v2 != 0;
}

int32_t sub_140758f90(uint32_t a1, struct s_140758fc0_1 *a2)
{
    struct s_140758fc0_0 *v1;

    v1 = (struct s_140758fc0_0 *)sub_144e681d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140758fc0(v1, a2);
}

int8_t sub_140758fc0(struct s_140758fc0_0 *a1, struct s_140758fc0_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v7;
    struct s_144edd980_0 *v6;

    v1 = a2->f0x10_32;
    if (v1 != -1) {
        return sub_144e683b0(((char *)((void *)a1)) + 608, v1);
    }
    v2 = a2->f0x8_32;
    v3 = a1->f0x304_32;
    if (v2 >= v3) {
        return 0;
    }
    v4 = v2;
    v5 = v3;
    do {
        v6 = ((struct class_1463e2310 *)(*(ptr_u *)(a1->f0x308_64 + (v4 << 3))));
        if (v6 == NULL) goto continue_b7;
        v7 = ((uint64_t)(sub_144edd980(v6, a2)));
        if ((uint8_t)v7 != 0) {
            return 1;
        }
        v5 = a1->f0x304_32;
    continue_b7:
        v4 = v4 + 1;
    } while (v4 < v5);
    return 0;
}

void sub_140759040(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1403970d0(a1))) + 20);
    return;
}

void sub_140759060(struct class_146629a40 *a1)
{
    struct s_140759060_32 *v1, *v27;
    struct s_140759060_33 *v2;
    struct s_140759060_34 *v3;
    uint16_t v4, v12, v13;
    uint64_t v5, v6, v9, v26;
    uint32_t v7, v8, v14;
    struct s_140759060_36 *v10;
    struct s_140759060_38 *v11;
    struct s_140759060_39 *v15;
    void *v16, *v17;
    uint128_t v18, v20, v21, v22, v25, v28, v29;
    bool v19;
    float v23, v24;
    int16_t v30;
    struct s_144ec0a70_0 *v31;
    uint8_t local_118[8];
    uint8_t local_10c[20];
    uint8_t local_f8[64];

    v1 = (struct s_140759060_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140759060_33 *)v1->f0x20_64;
    v3 = (struct s_140759060_34 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x36_16;
    if (v4 == 0) {
        return;
    }
    *(ptr_u *)&local_10c[12] = v3;
    *(ptr_u *)&local_10c[4] = ((char *)((void *)a1)) + 1632;
    v5 = 0;
    v6 = 48;
    do {
        v7 = *(uint32_u *)(sub_144e258f0(v1) + 16);
        sub_14032bdc0(v7, ((struct s_1402c5990_0 *)(local_118)), (uint16_t)v5);
        v8 = *(uint32_u *)local_118;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) goto continue_b19;
        v10 = ((struct s_140759060_36 *)(*(ptr_u *)v9));
        if (v10 == NULL) goto continue_b19;
        v11 = ((struct s_140759060_38 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
        if (v11 == NULL) goto continue_b19;
        if (v11->f0x10_8 == 6) {
            v12 = *(uint16_u *)&local_118[4];
            if (v12 != 0xfffe) {
                v13 = (uint16_t)sub_1403dc2f0(v10, v12);
                if (v13 == 0xffff || v13 >= v11->f0x9a_16) goto continue_b19;
                if (*(uint64_u *)(v11->f0x70_64 + ((uint64_t)v13 << 3)) == 0) goto continue_b19;
            }
        }
        sub_140302820(local_10c, *(uint64_u *)local_118);
        v14 = *(uint32_u *)local_10c;
        if (v14 != 0xe7a4b1f5 && v14 != 0x8d48fd33) goto continue_b19;
        v15 = ((struct s_140039400_35 *)(*(ptr_u *)(v3->f0x28_64 + v6)));
        if (v15->f0x10_8 == 255) goto continue_b19;
        v16 = ((char *)((void *)v15)) + 32;
        v17 = ((char *)((void *)v15)) + 48;
        v18 = v_fsub32x4(*(uint128_t *)v16, *(uint128_u *)v17);
        v19 = v14 != 0xe7a4b1f5;
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32(rsqrtss((uint32_t)v22));
        v24 = f32_fma(f32_fma(v23 * v23 * as_f32((uint32_t)v22), -0.5f, 0.5f), v23, v23);
        v25 = insert128(v22, as_u32(v24 * as_f32((uint32_t)v22)), 0, 32);
        v26 = (uint64_t)a1 + ((uint64_t)v19 << 2) + 1624;
        *(float_u *)v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & v25)) * 0.5f;
        v27 = (struct s_140759060_32 *)a1->f0xb0_64;
        v28 = *(uint128_t *)v16;
        v29 = *(uint128_t *)v17;
        v30 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v27->f0x20_64 + 248) + ((uint64_t)v19 << 1) + 194);
        v31 = (struct s_144ec0a70_0 *)VCALL(v27, 21)(v27, v25, insert128(v22, as_u32(v24), 0, 32));
        if (v31 == NULL) {
            *(uint32_u *)v26 = 0;
        } else {
            sub_144ec0a70(v31, (uint32_t)v30, local_f8);
            *(uint128_t *)(*(uint64_u *)&local_10c[4] + ((uint32_t)v19 << 4)) = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v28, v29), *(uint128_u *)&local_f8[48]);
        }
        v3 = ((struct s_140759060_34 *)(*(ptr_u *)&local_10c[12]));
    continue_b19:
        v5 = v5 + 1;
        v6 = v6 + 80;
    } while (v4 != v5);
    return;
}
