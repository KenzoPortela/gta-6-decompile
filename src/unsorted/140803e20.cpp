#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140803e20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140068c00.h"
#include "unsorted/140073f60.h"
#include "unsorted/1400f7490.h"
#include "unsorted/140217360.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14031e9d0.h"
#include "unsorted/140379cb0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140461da0.h"
#include "unsorted/140461e80.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140767660.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140b205c0.h"
#include "unsorted/140cefbe0.h"
#include "unsorted/140e87d20.h"
#include "unsorted/140ea58b0.h"
#include "unsorted/1412129f0.h"
#include "unsorted/141549f90.h"
#include "unsorted/1417cb5f0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142e49000.h"
#include "unsorted/143120860.h"
#include "unsorted/143854010.h"
#include "unsorted/143854460.h"
#include "unsorted/143be3810.h"
#include "unsorted/1441f9f90.h"
#include "unsorted/14421e4c0.h"
#include "unsorted/1442fd6f0.h"
#include "unsorted/1442fd740.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14505a3a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e1760.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/1450e5570.h"
#include "unsorted/145478af0.h"
#include "unsorted/145504340.h"
#include "unsorted/145883d30.h"
#include "unsorted/1458a8290.h"

void class_1465c9c20::vf1(struct s_14002dec0_36 *a2)
{
    struct s_140803e20_32 *v1;
    struct s_140803e20_33 *v2;
    struct s_140803e20_34 *v3;
    struct s_140803e20_35 *v4;
    struct s_140803e20_38 *v5;
    struct s_140803e20_39 *v6;
    uint32_t v7, v12, v15, v18, v19, v22, v27, v29, v30, v34, v37, v42, v43, v56, v58, v61, v62, v70,
        v72, v75, v76, v81, v84, v86, v87, v88, v92, v93, v108;
    void *v8, *v13, *v20, *v21, *v26, *v63, *v77, *v78, *v113;
    uint64_t v9, v14, v16, v24, v31, v36, v38, v39, v44, v45, v46, v47, v55, v59, v64, v68, v73, v79,
        v80, v82, v85, v94, v96, v109, v111, v112, v115;
    struct s_140803e20_37 *v10;
    struct s_140803e20_36 *v11;
    struct s_140803e20_40 *v17;
    struct s_140767660_0 *v23;
    struct s_145883d30_0 *v25;
    struct s_140803e20_41 *v28;
    uint8_t v32, v40, v89;
    struct s_140803e20_44 *v33;
    struct s_140803e20_45 *v35;
    struct s_140803e20_47 *v41;
    uint128_t v48, v49, v50, v51, v52, v53, v54, v66, v67, v90, v95, v98, v99, v100, v101, v102, v103,
        v104, v106, v107;
    struct s_140803e20_49 *v57;
    struct s_140803e20_50 *v60;
    struct s_140803e20_51 *v65;
    struct s_140803e20_52 *v69;
    struct s_140803e20_56 *v71;
    struct s_140803e20_57 *v74;
    struct s_140803e20_58 *v83;
    struct s_140803e20_59 *v91;
    struct s_140803e20_62 *v97;
    struct s_140803e20_63 *v105;
    struct s_140461e80_0 *v110;
    struct s_140803e20_53 *v114;
    uint8_t local_17a[1];
    uint8_t local_179;
    uint8_t local_178[17];
    uint8_t local_158[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140803e20_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140803e20_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140803e20_34 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140803e20_35 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_140803e20_38 *)v3->f0x10_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_140803e20_39 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0x1da56761)   != 0) goto break_b21;
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            }
            v6 = (struct s_140803e20_39 *)v6->f0x28_64;
            if (v6 == NULL) {
                return;
            }
        }
    } else {
        v11 = (struct s_140803e20_36 *)v4->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = 0;
                do {
                    v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0x1da56761)   != 0) goto break_b21;
                    }
                    v14 = v14 + 8;
                } while ((uint64_t)v12 << 3 != v14);
            }
            v11 = (struct s_140803e20_36 *)v11->f0x28_64;
            if (v11 == NULL) {
                return;
            }
        }
    }
break_b21:
    v15 = v10->f0x48_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    if (v17 == NULL) {
        return;
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
    if (((v18 >> 17) & 0x3ff) != v15 >> 22) {
        return;
    }
    v19 = v17->f0x30_32;
    if ((v18 & v19) != v19) {
        return;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 == NULL) {
        return;
    }
    v21 = ((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32;
    if (*(uint8_t *)(((char *)(v21)) + 48) != 2) {
        return;
    }
    v22 = this->f0x10_32 - 1;
    if (v22 > 11) {
        return;
    }
    switch ((uint64_t)v22) {
    case 0:
        v23 = (struct s_140767660_0 *)sub_1450572a0(*(uint32_u *)(((char *)(v21)) + 156));
        if (v23 == NULL) {
            return;
        }
        if ((uint8_t)sub_140e8c730(((struct s_1400016d0_33 *)(v21))) != 0) {
            sub_140407ee0(v23, *(uint8_t *)(((char *)(v21)) + 250) == 8, 0, -1.0f); return;
        }
        v24 = sub_144f3aef0(v1->f0x9c_32);
        if (v24 != 0) {
            sub_145478af0(((void *)(v24 + 16)), 151, *(uint32_u *)&g_14abbef40); return;
        }
        break;
    case 1:
        v25 = (struct s_145883d30_0 *)sub_1450572a0(*(uint32_u *)(((char *)(v21)) + 156));
        if (v25 != NULL) {
            sub_145883d30(v25); return;
        }
        break;
    case 2:
        v26 = ((char *)(v21)) + 156;
        v27 = *(uint32_u *)v26;
        v28 = (struct s_140803e20_41 *)sub_144eb3780(v27);
        v29 = v2->f0x5f0_32;
        if (v29 != -1) {
            v30 = v29;
        } else {
            v31 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v28)) + 64)), v1);
            v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(v21)) + 32) + 248) + 2116);
            if (v32 == 0) {
                v30 = 0xffffffff;
            } else {
                v30 = 0;
                for (;;) {
                    v33 = (struct s_140803e20_44 *)sub_1450e1790(((struct s_1400016d0_33 *)(v21)), v30);
                    if (v33->f0x2c_32 == 0) {
                        if ((uint32_t)v31 == (uint32_t)sub_1450e1760(v33, 0, 0xffffffff)) break;
                    }
                    v34 = v30 + 1;
                    if (v32 == v34) {
                        v30 = 0xffffffff;
                        break;
                    }
                    v30 = v34;
                }
            }
        }
        if (v28 == NULL) {
            return;
        }
        v35 = (struct s_140803e20_45 *)sub_140ea58b0(v28->f0x8_64, v28->f0xf40_32, v30);
        if (v35 == NULL) {
            return;
        }
        v36 = sub_141549f90(v35->f0x20_32);
        if ((uint32_t)v36 == -1) {
            return;
        }
        if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v21)) + 32) + 248) + ((int64_t)(int32_t)v36 << 1)) >= 0) {
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
                v37 = v27;
            } else {
                *(uint128_t *)local_178 = 0;
                sub_14421e4c0(((struct s_1405cc120_34 *)(local_158)), local_178, v1);
                sub_1441f9f90(((struct s_1405cc120_34 *)(local_158)));
                v37 = *(uint32_u *)v26;
            }
            local_179 = 0;
            v38 = sub_14031e9d0((uint32_t)v36);
            v39 = sub_143854010(v37, (uint32_t)v38, &local_179, local_17a);
            v40 = v1->f0x30_8;
            v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3))));
            v42 = (uint32_t)(((uint64_t)v1 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
            v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
            *(ptr_u *)local_178 = v21;
            *(uint32_u *)&local_178[8] = v36;
            *(uint32_u *)&local_178[12] = (((uint32_t)v40 & 0x1f) << 17) | v42 | ((v43 << 5) & 0xffc00000);
            *(uint8_t *)&local_178[16] = (uint8_t)v39 ^ 1;
            *(ptr_u *)local_158 = local_178;
            v44 = (uint64_t)sub_1442fd740;
            v45 = (uint64_t)local_158;
            v46 = (uint64_t)sub_141b7b630;
            v47 = (uint64_t)sub_140004380;
            goto L_b87;
        }
        break;
    case 3:
        sub_1458a8290(*(uint32_u *)(((char *)(v21)) + 156), v1); return;
    case 4:
        local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_f8, local_158);
        local_108 = *(uint128_t *)(((char *)(v21)) + 112);
        sub_144dc3790(&local_108, &local_68);
        v48 = *(uint128_t *)(((char *)(v21)) + 64);
        v49 = v_fsub32x4(*(uint128_t *)local_158, local_68);
        v50 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v54 = v_fmul32x4(v_fmul32x4(v48, u128(0x44fa000044fa0000, 0x44fa000044fa0000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
        v55 = *(uint64_u *)(sub_1450bb780(*(uint32_u *)(((char *)(v21)) + 156)) + 8);
        local_118 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7)), v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_shuffle32x4(v49, v49, 1, 2, 4, 7)));
        sub_143be3810(v55, &local_118);
        break;
    case 5:
        v56 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v56) == 0) {
            return;
        }
        v57 = ((struct s_140073f60_0 *)(*(ptr_u *)(((char *)(sub_144da6540(v56))) + 4248)));
        if ((uint8_t)sub_140563400(((struct s_140563400_0 *)(((char *)((void *)v57)) + 320))) == 0) {
            return;
        }
        v58 = v57->f0x1c8_32;
        v59 = (uint64_t)v58 & 0x1ffff;
        if (v59 == 0x1ffff) {
            return;
        }
        v60 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3))));
        if (v60 == NULL) {
            return;
        }
        v61 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
        if (((v61 >> 17) & 0x3ff) != v58 >> 22 || (v62 = v60->f0x30_32, (v61 & v62) != v62)) {
            return;
        }
        v63 = (void *)v60->f0x0_64;
        if (v63 == NULL) {
            return;
        }
        v64 = (uint32_t)v59 * v60->f0x8_32;
        v65 = (struct s_140803e20_51 *)sub_144e24670(*(uint32_u *)(((char *)(v21)) + 156));
        if (v65 != NULL) {
            v66 = *(uint128_t *)(((char *)(v63)) + v64 + 112);
            v67 = *(uint128_t *)(((char *)(v21)) + 112);
            local_d8 = *(uint128_t *)(((char *)(v21)) + 64);
            local_c8 = v66;
            local_e8 = v67;
            v68 = sub_142e49000(&local_c8, &local_d8, &local_e8);
            v69 = (struct s_140803e20_52 *)v65->f0x700_64;
            if ((int32_t)v69->f0x15f0_32 >= 1) {
                if ((uint32_t)VCALL(v69, 4)(v69, __noarg, &local_e8)   == 1) {
                    sub_143120860(((struct s_143120860_0 *)(v69)), (uint8_t)v68); return;
                }
            }
        }
        break;
    case 6:
        v70 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v70) == 0) {
            return;
        }
        v71 = ((struct s_140803e20_56 *)(*(ptr_u *)(((char *)(sub_144da6540(v70))) + 4248)));
        if ((uint8_t)sub_140563400(((struct s_140563400_0 *)(((char *)((void *)v71)) + 320))) == 0) {
            return;
        }
        v72 = v71->f0x1c8_32;
        v73 = (uint64_t)v72 & 0x1ffff;
        if (v73 == 0x1ffff) {
            return;
        }
        v74 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v72 >> 17) & 0x1f) << 3))));
        if (v74 == NULL) {
            return;
        }
        v75 = *(uint32_u *)(v74->f0x28_64 + (v73 << 2));
        if (((v75 >> 17) & 0x3ff) != v72 >> 22 || (v76 = v74->f0x30_32, (v75 & v76) != v76)) {
            return;
        }
        v77 = (void *)v74->f0x0_64;
        if (v77 == NULL) {
            return;
        }
        v78 = ((char *)(v77)) + (uint32_t)v73 * v74->f0x8_32;
        v79 = *(uint64_u *)&g_146df5b88;
        v80 = (uint64_t)(uint32_t)v79 * 0x5cdcfaa7 + (v79 >> 32);
        *(uint64_u *)&g_146df5b88 = v80;
        v81 = v71->f0x180_32;
        v82 = ((uint64_t)((v81 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v83 = ((struct s_140001440_34 *)(*(ptr_u *)v82));
        v84 = v81 & 0x1ffff;
        v85 = (uint64_t)v84 << 2;
        v86 = *(uint32_u *)(v83->f0x28_64 + v85);
        v87 = v83->f0x30_32;
        v88 = v81 >> 22;
        if ((uint32_t)sub_14385bbb0(*(uint32_u *)((((v88 ^ ((v86 >> 17) & 0x3ff)) | ((v86 & v87) ^ v87)) == 0 ? v83->f0x8_32 * v84 + v83->f0x0_64 : 0) + 156), v71->f0x1e0_32) == 3) {
            v89 = ((uint32_t)v80 & 0x7fff) < 0x3fff;
        } else {
            v90 = *(uint128_t *)(((char *)(v78)) + 112);
            v91 = ((struct s_140001440_34 *)(*(ptr_u *)v82));
            v92 = v91->f0x30_32;
            v93 = *(uint32_u *)(v91->f0x28_64 + v85);
            v94 = ((v88 ^ ((v93 >> 17) & 0x3ff)) | ((v93 & v92) ^ v92)) == 0 ? v84 * v91->f0x8_32 + v91->f0x0_64 : 0;
            v95 = *(uint128_t *)(v94 + 112);
            local_a8 = *(uint128_t *)(v94 + 64);
            local_98 = v90;
            local_b8 = v95;
            v96 = sub_142e49000(&local_98, &local_a8, &local_b8);
            v89 = (uint8_t)v96 ^ 1;
        }
        if ((uint8_t)(*(uint8_t *)(((char *)(v78)) + 250) - 7) > 1) {
            *(uint32_u *)local_158 = (uint32_t)v89 ^ 0xb;
            *(uint32_u *)&local_158[4] = 2000;
            *(uint8_t *)&local_158[8] = 8;
            *(uint64_u *)local_178 = ((uint64_u)(sub_140379cb0(((struct s_14006aff0_33 *)(local_158)), 0)));
            sub_1412129f0(((struct s_1400016d0_33 *)(v78)), local_178);
            v97 = (struct s_140803e20_62 *)sub_144fe39f0(*(uint32_u *)(((char *)(v78)) + 156));
            if (v97 != NULL) {
                v97->f0x61_8 = v97->f0x61_8 & 0xfd;
            }
        } else {
            if ((uint8_t)(*(uint8_t *)(((char *)(v21)) + 250) - 7) > 1) {
                return;
            }
            v98 = *(uint128_t *)(((char *)(v78)) + 64);
            v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = rsqrtps(v101);
            v103 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102);
            if (v89 != 0) {
                v104 = v_fmuladd32x4(v_fneg32x4(v103), v98, u128(0x8000000080000000, 0x8000000080000000));
            } else {
                v104 = v_fmul32x4(v103, v98);
            }
            v105 = (struct s_140803e20_63 *)sub_1450bb780(*(uint32_u *)(((char *)(v78)) + 156));
            local_78 = v_fmul32x4(v104, u128(0x44fa000044fa0000, 0x44fa000044fa0000));
            v106 = *(uint128_t *)(((char *)(v78)) + 112);
            v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_88 = v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v106);
            sub_1417cb5f0(v105->f0x8_64, &local_88, &local_78);
        }
        break;
    case 7:
        if ((uint8_t)(*(uint8_t *)(((char *)(v21)) + 250) - 7) > 1) {
            return;
        }
        v108 = *(uint32_u *)(((char *)(v21)) + 156);
        v109 = sub_144eb3780(v108);
        if (v109 != 0) {
            if ((uint8_t)sub_1450e5570(((struct s_1404e0980_0 *)(v109 + 64))) != 0) break;
        }
        v110 = (struct s_140461e80_0 *)sub_145504340(v108);
        if (v110 != NULL) {
            sub_140461e80(v110, 0, 0, 3.4028235e38f, 0x7f7fffff, 0, 0);
        }
        break;
    case 8:
        if ((uint8_t)(*(uint8_t *)(((char *)(v21)) + 250) - 7) <= 1) {
            sub_140b20890(((struct s_1400016d0_33 *)(v21)), 0, 1); return;
        }
        break;
    case 9:
        v111 = *(uint64_u *)&g_146df5b88;
        v112 = (uint64_t)(uint32_t)v111 * 0x5cdcfaa7 + (v111 >> 32);
        *(uint64_u *)&g_146df5b88 = v112;
        sub_140cefbe0(((struct s_1400016d0_33 *)(v21)), 0, v1, f32_to_i32_trunc((float)(int32_t)((uint32_t)v112 & 0x7fff) * 0.15258789f) + 5000, 1);
        break;
    case 10:
        v113 = ((char *)(v21)) + 156;
        v114 = (struct s_140803e20_53 *)sub_1400f7490(*(uint32_u *)v113);
        if (v114 != NULL) {
            v114->f0x14_8 = v114->f0x14_8 & 0xdf;
            v115 = ((uint64_t)(sub_144eb3550(*(uint32_u *)v113)));
            if (v115 != 0) {
                sub_14505a960(((void *)(v115 + 128)), 13, 0); return;
            }
        }
        break;
    case 11:
        if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v21)) + 32) + 248) + 162) >= 0) {
            *(ptr_u *)local_178 = v21;
            *(ptr_u *)local_158 = local_178;
            *(uint32_u *)&local_178[8] = 81;
            v44 = (uint64_t)sub_1442fd6f0;
            v45 = (uint64_t)local_158;
            v46 = (uint64_t)sub_1408d04c0;
            v47 = (uint64_t)sub_140004380;
            goto L_b87;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b87:
    *(uint64_u *)(v45 + 8) = v44;
    *(uint64_u *)(v45 + 16) = v46;
    *(uint64_u *)(v45 + 24) = v47;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v45)));
    return;
}
