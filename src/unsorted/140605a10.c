#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140605a10.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140040580.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/140078fe0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140253860.h"
#include "unsorted/14026b140.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/1405db320.h"
#include "unsorted/1409c9040.h"
#include "unsorted/1414e43a0.h"
#include "unsorted/1414e4e60.h"
#include "unsorted/142432340.h"
#include "unsorted/14245c960.h"
#include "unsorted/1425a9420.h"
#include "unsorted/144875fc0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1451c47e0.h"
#include "unsorted/1453357c0.h"

uint64_t sub_140605a10(void)
{
    uint32_t v1, v5, v19, v25, v28, v33, v34, v46, v51, v52, v55, v69, v71, v72, v76, v77, v89, v91, v95,
        v116, v127, v134, v139, v143;
    uint128_t v2, v10, v13, v22, v39, v42, v58, v59, v60, v61, v80, v81, v82, v83, v104, v107, v113, v114,
        v115, v146, v147;
    void *v3;
    struct s_140605a10_32 *v4;
    uint64_t v6, v9, v17, v27, v29, v35, v67, v68, v92, v93, v96, v99, v102, v105, v108, v112, v120, v121,
        v125, v128, v132;
    struct s_140605a10_33 *v7;
    bool v8, v23, v103;
    uint8_t v11, v12, v15, v16, v41, v47, v53, v54, v57;
    struct s_140605a10_34 *v14;
    struct s_140605a10_36 *v18, *v20;
    struct s_140605a10_37 *v21, *v24;
    struct s_144dd3550_0 *v26;
    int64_t v30, v31, v32, v36, v37, v38, v73, v74, v78, v79, v129, v130, v131, v135, v136, v137, v140,
        v141, v142;
    float v40, v44, v45, v49, v50, v62, v63, v64, v65, v84, v85, v86, v87, v88, v100, v101, v106, v110,
        v111, v119, v122, v123, v124, v133, v138, v144, v145, v148, v150, v151, v152;
    struct s_140605a10_39 *v43;
    struct s_140605a10_46 *v48;
    struct s_140605a10_50 *v56;
    struct s_1404a7ed0_0 *v66;
    struct s_140605a10_57 *v70;
    struct s_140605a10_52 *v75;
    struct s_144dd3550_0 *v90;
    struct s_140605a10_42 *v94;
    struct s_1414e4fc0_0 *v97;
    struct s_140605a10_43 *v98;
    struct s_140605a10_44 *v109;
    struct s_140221f20_0 *v117;
    struct s_140605a10_56 *v118;
    struct s_140605a10_55 *v126;
    struct s_14245ce30_0 *v149;
    struct s_140605a10_48 *v153;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint32_u *)&g_14aa31a7c;
    v2 = *(uint128_t *)&g_14a9f4920;
    v3 = *(ptr_u *)&g_14ab56e38;
    v4 = *(ptr_u *)&g_14ab760c8;
    v5 = v1 - *(uint32_u *)&g_14a9ecee0;
    if (v3 == NULL) {
        local_f8 = 0;
    } else {
        local_a8 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_a8, &local_f8);
    }
    v6 = sub_1405dbcf0(*(uint64_u *)&g_14ab73228);
    v7 = *(ptr_u *)&g_149f148d8;
    v8 = *(int32_u *)&g_14aaf2fb4 < 1;
    if (v7 != NULL) {
        v9 = v7->f0xc8_64;
    } else {
        v9 = 0;
    }
    v10 = sub_1450c5a40(0, 1.0f, 1.0f, 0);
    v11 = 1;
    if (!(as_f32((uint32_t)v10) > 0.0f)) {
        if (!(as_f32((uint32_t)sub_1450c5a40(1, 1.0f, 1.0f, 0)) > 0.0f)) {
            if (!(as_f32((uint32_t)sub_1450c5a40(2, 1.0f, 1.0f, 0)) > 0.0f)) {
                if (!(as_f32((uint32_t)sub_1450c5a40(3, 1.0f, 1.0f, 0)) > 0.0f)) {
                    v11 = 0;
                }
            }
        }
    }
    v12 = (uint8_t)v6 & v8;
    if (v4 != NULL && v4->f0xfa_8 != 8) {
        v13 = v1 + 5000;
        *(uint64_u *)&g_14a9eced8 = v_umax32x4((uint128_t)*(uint64_u *)&g_14a9eced8, v_shuffle32x4(v13, v13, 0, 0, 0, 0));
        v14 = NULL;
        v15 = 0;
        v16 = 0;
    } else if ((v11 | v12) == 0) {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 4089) != 0) {
            v14 = NULL;
            v15 = 0;
            v16 = 0;
        } else if (v9 != 0) {
            v14 = NULL;
            v15 = 0;
            v16 = 0;
        } else {
            if (*(uint32_u *)&g_14a9f3f1c != 0) {
                v17 = 0;
                v18 = NULL;
                v19 = 0;
                do {
                    v20 = *(ptr_u *)(*(uint64_u *)&g_14a9f3f20 + (v17 << 3));
                    v21 = (struct s_140605a10_37 *)v20->f0x20_64;
                    if (v21 == NULL) goto continue_b30;
                    if ((uint32_t)sub_144e66270(v21->f0x54_32) == 0) goto continue_b30;
                    v22 = sub_1450c6c60(v20->f0x64_32, v20->f0x68_64);
                    v23 = ((as_f32(v19) > as_f32((uint32_t)v22)) | (v18 == NULL)) != 0;
                    if (!v23) {
                        v22 = v19;
                    }
                    v18 = v23 ? v20 : v18;
                    v19 = v22;
                continue_b30:
                    v17 = v17 + 1;
                } while (v17 < *(uint32_u *)&g_14a9f3f1c);
                if (v18 != NULL) {
                    v24 = (struct s_140605a10_37 *)v18->f0x20_64;
                    if (v24 != NULL) {
                        v25 = v24->f0x54_32;
                        v26 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                        sub_144dd3330(v25, local_e8);
                        v14 = (struct s_140605a10_34 *)sub_144dd3550(v26, *(uint32_u *)local_e8, 155);
                        v15 = v14 != NULL;
                        if (v14 == NULL || *(uint64_u *)&g_14a9ece90 != 0) {
                            v16 = 1;
                            goto L_b13;
                        }
                        v27 = *(uint64_u *)&g_14ab7ef38;
                        v28 = v14->f0x54_32;
                        v29 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
                        v30 = (uint32_t)v29 & 0x7fffffff;
                        v31 = (int32_t)(v14->f0x58_32 - v28 + 1);
                        v32 = v30 / v31;
                        if ((int32_t)v32 != v32) __trap("de");
                        *(uint32_u *)&g_14a9ecedc = v28 + v1 + (uint32_t)(v30 % v31);
                        v33 = v14->f0x20_32;
                        v34 = v14->f0x24_32;
                        v35 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                        *(uint64_u *)&g_14ab7ef38 = v35;
                        v36 = (uint32_t)v35 & 0x7fffffff;
                        v37 = (int32_t)(v34 - v33 + 1);
                        v38 = v36 / v37;
                        if ((int32_t)v38 != v38) __trap("de");
                        *(uint32_u *)&g_14a9eced8 = v33 + v1 + (uint32_t)(v36 % v37);
                        v15 = 1;
                        v16 = 1;
                        goto L_b13;
                    }
                }
            }
            v14 = NULL;
            v15 = 0;
            v16 = 1;
        }
    } else {
        v14 = NULL;
        v15 = 0;
        v16 = 0;
    }
L_b13:
    local_100 = (uint64_t)v14;
    *(ptr_u *)&g_14a9ece90 = v14;
    if (v15 != 0) {
        v39 = insert128(__clobbered_xmm3, as_u32(f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0)), 0, 32);
        v40 = *(float_u *)(local_100 + 8);
        if (!(1.0f > v40)) {
            v41 = 0;
            v42 = __clobbered_xmm3;
        } else {
            v43 = (struct s_140605a10_39 *)local_100;
            v44 = v43->f0x10_f32;
            v45 = v43->f0x14_f32;
            if (!(v44 > v45)) {
                v42 = v_fcmp_ole32x4((uint128_t)as_u32(v44), v39);
                v46 = (uint32_t)v_fcmp_olt32x4(v39, (uint128_t)as_u32(v45)) & (uint32_t)v42;
            } else {
                v42 = v_fcmp_uge32x4(v39, (uint128_t)as_u32(v44));
                v46 = (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v45), v39) | (uint32_t)v42;
            }
            v41 = v46;
        }
        if (!(v40 > 0.0f)) {
            v47 = 0;
        } else {
            v48 = (struct s_140605a10_46 *)local_100;
            v49 = v48->f0x2c_f32;
            v50 = v48->f0x30_f32;
            if (!(v49 > v50)) {
                v51 = v_fcmp_olt32x4(v39, (uint128_t)as_u32(v50)) & v_fcmp_ole32x4((uint128_t)as_u32(v49), v39);
            } else {
                v51 = v_fcmp_ugt32x4((uint128_t)as_u32(v50), v39) | v_fcmp_uge32x4(v39, (uint128_t)as_u32(v49));
            }
            v47 = v51;
        }
    } else {
        v41 = 0;
        v47 = 0;
        v42 = __clobbered_xmm3;
    }
    v52 = *(uint32_u *)&g_14a9ece80;
    if ((v15 & v16) != 0 || v52 != 0) {
        if (v52 != 0) {
            if (*(uint32_u *)&g_14a9ece84 == 0) {
                *(uint32_u *)&g_14a9ecedc = *(uint32_u *)&g_14a9ecedc + v5;
            } else {
                *(uint32_u *)&g_14a9eced8 = *(uint32_u *)&g_14a9eced8 + v5;
            }
        }
    } else {
        *(uint64_u *)&g_14a9eced8 = v_add32x4((uint128_t)*(uint64_u *)&g_14a9eced8, v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0));
    }
    v53 = v41 & (v1 > *(uint32_u *)&g_14a9eced8);
    v54 = v47 & (v1 > *(uint32_u *)&g_14a9ecedc);
    sub_1453357c0(__noarg, __noarg, __noarg, v42);
    v55 = *(uint32_u *)&g_14a9ece80;
    if (v16 != 0 && v53 == 0 && v54 == 0) {
        if (((v15 ^ 1) | (v55 != 0)) == 0 && *(uint32_u *)&g_14a9ece70 == 0) {
            *(uint64_u *)&g_14a9eced8 = v_add32x4((uint128_t)*(uint64_u *)&g_14a9eced8, v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0));
            v56 = (struct s_140605a10_50 *)(uint64_t)v55;
            *(uint32_u *)&g_14a9ecee0 = v1;
            return (uint64_t)v56;
        }
        v16 = 0;
    }
    if (v55 != 0) {
        if (v55 != 1) {
            if (v55 != 2) {
                if (v55 != 3) {
                    v56 = (struct s_140605a10_50 *)(uint64_t)v55;
                    goto L_b81;
                }
                v57 = v9 == 0;
                if ((~v12 & v57) != 0) {
                    if (*(uint32_u *)&g_14a9ece84 != 1) {
                        v58 = v_shuffle32x4(0, local_f8, 4, 5, 2, 7);
                        v59 = v_fsub32x4(v58, *(uint128_u *)&g_14a9ecea0);
                        *(uint128_t *)&g_14a9ecea0 = v58;
                        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                        v63 = as_f32(rsqrtss(as_u32(v62)));
                        v64 = *(float_u *)&g_14a9eceb0 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v62) & as_u32(f32_fma(f32_fma(v63 * v63 * v62, -0.5f, 0.5f), v63, v63) * v62)) / *(float_u *)&g_14a9eced0;
                    } else {
                        v64 = *(float_u *)&g_14a9eceb0 - *(float_u *)&g_14abbef4c / *(float_u *)&g_14a9eced4;
                    }
                } else {
                    v64 = f32_fma(*(float_u *)&g_14abbef4c, -0.5f, *(float_u *)&g_14a9eceb0);
                }
                v65 = f32_max_x86(v64, 0.0f);
                *(float_u *)&g_14a9eceb0 = v65;
                if (!(0.0f >= v65)) {
                    v56 = (struct s_140605a10_50 *)(((uint64_t)v55 & 0xffffffffffffff00) | v57);
                    goto L_b98;
                }
                sub_142432610(*(uint64_u *)&g_14a9ece88, 4, 0xffffffff, 0);
                v56 = *(ptr_u *)&g_14a9ece88;
                v66 = (struct s_1404a7ed0_0 *)v56->f0x408_64;
                if (v66 != NULL) {
                    sub_1404a7ed0(v66);
                    v56 = *(ptr_u *)&g_14a9ece88;
                    v56->f0x408_64 = 0;
                }
                *(uint8_t *)&g_14a9ecee8 = 255;
                *(uint64_u *)&g_14a9ece78 = 0;
                *(uint32_u *)&g_14a9ece80 = 0;
                if (v15 == 0) {
                    *(uint32_u *)&g_14a9ecee0 = v1;
                    return (uint64_t)v56;
                }
                v67 = *(uint64_u *)&g_14ab7ef38;
                v68 = (uint64_t)(uint32_t)v67 * 0x5cdcfaa7 + (v67 >> 32);
                v69 = (uint32_t)v68 & 0x7fffffff;
                if (*(uint32_u *)&g_14a9ece84 != 1) {
                    v70 = (struct s_140605a10_57 *)local_100;
                    v71 = v70->f0x20_32;
                    v72 = v70->f0x24_32;
                    *(uint64_u *)&g_14ab7ef38 = v68;
                    v73 = (int32_t)(v72 - v71 + 1);
                    v74 = v69 / v73;
                    if ((int32_t)v74 != v74) __trap("de");
                    *(uint32_u *)&g_14a9eced8 = v71 + v1 + (uint32_t)(v69 % v73);
                    v56 = (struct s_140605a10_50 *)(uint64_t)(uint32_t)v74;
                    goto L_b98;
                }
                v75 = (struct s_140605a10_52 *)local_100;
                v76 = v75->f0x54_32;
                v77 = v75->f0x58_32;
                *(uint64_u *)&g_14ab7ef38 = v68;
                v78 = (int32_t)(v77 - v76 + 1);
                v79 = v69 / v78;
                if ((int32_t)v79 != v79) __trap("de");
                *(uint32_u *)&g_14a9ecedc = v76 + v1 + (uint32_t)(v69 % v78);
                v56 = (struct s_140605a10_50 *)(uint64_t)(uint32_t)v79;
                goto L_b98;
            }
            if ((v16 & (*(uint32_u *)&g_14a9ece84 != 0)) != 1) {
                v56 = (struct s_140605a10_50 *)3;
            } else {
                if (!(*(float_u *)&g_14a9eceb8 >= *(float_u *)&g_14a9ecebc - *(float_u *)&g_14a9eced4)) {
                    v56 = (struct s_140605a10_50 *)3;
                    goto L_b98;
                }
                v56 = (struct s_140605a10_50 *)3;
            }
        } else {
            if (*(uint32_u *)&g_14a9ece84 != 1) {
                v80 = v_shuffle32x4(0, local_f8, 4, 5, 2, 7);
                v81 = v_fsub32x4(v80, *(uint128_u *)&g_14a9ecea0);
                *(uint128_t *)&g_14a9ecea0 = v80;
                v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
                v85 = as_f32(rsqrtss(as_u32(v84)));
                v86 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v84), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v85 * v85 * v84, -0.5f, 0.5f), v85, v85) * v84), 0, 32)));
                v87 = v86 / *(float_u *)&g_14a9eced0;
            } else {
                v87 = *(float_u *)&g_14abbef4c / *(float_u *)&g_14a9ecec8;
            }
            v88 = f32_min_x86(v87 + *(float_u *)&g_14a9eceb0, 1.0f);
            *(float_u *)&g_14a9eceb0 = v88;
            if (v16 == 0) {
                v56 = (struct s_140605a10_50 *)3;
            } else {
                if (!(v88 >= 1.0f)) {
                    v56 = (struct s_140605a10_50 *)2;
                    goto L_b98;
                }
                v56 = (struct s_140605a10_50 *)2;
            }
        }
        *(uint32_u *)&g_14a9ece80 = (uint32_t)(uint64_t)v56;
        goto L_b81;
    }
    if ((v15 & v16) != 1) {
        v56 = (struct s_140605a10_50 *)(uint64_t)v55;
        *(uint32_u *)&g_14a9ecee0 = v1;
        return (uint64_t)v56;
    }
    if (v53 == 0) {
        if (v54 == 0) {
            if (*(uint32_u *)&g_14a9ece84 != 0) {
                v89 = *(uint32_u *)(local_100 + 40);
            } else {
                v89 = *(uint32_u *)(local_100 + 12);
            }
        } else {
            *(uint32_u *)&g_14a9ece84 = 1;
            v89 = *(uint32_u *)(local_100 + 40);
        }
    } else {
        *(uint32_u *)&g_14a9ece84 = 0;
        v89 = *(uint32_u *)(local_100 + 12);
    }
    v90 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v89, local_e8);
    v56 = (struct s_140605a10_50 *)sub_144dd3550(v90, *(uint32_u *)local_e8, 11);
    *(ptr_u *)&g_14a9ece78 = v56;
    if (v56 != NULL) {
        *(uint8_t *)&g_14a9ecee8 = 255;
        v91 = *(uint32_u *)&g_14a9ece70;
        if ((int32_t)v91 < 1) {
            *(uint64_u *)&g_14a9eced8 = v_add32x4((uint128_t)*(uint64_u *)&g_14a9eced8, v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0));
        } else {
            v92 = *(uint64_u *)&g_14ab7ef38;
            v93 = (uint64_t)(uint32_t)v92 * 0x5cdcfaa7 + (v92 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v93;
            v94 = *(ptr_u *)(*(uint64_u *)(g_14a9ece50 + ((uint64_t)(((uint32_t)v93 & 0x7fffffff) % v91) << 3)) + 864);
            if (v94 == NULL) {
                v95 = 0;
            } else {
                v95 = v94->f0x8_32;
            }
            *(uint32_u *)&g_14a9ecee4 = v95;
            sub_1414e4890(local_e8);
            v96 = sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, v95);
            v97 = *(ptr_u *)&g_14a9ece88;
            *(uint64_u *)local_e8 = v96;
            v56 = (struct s_140605a10_50 *)sub_1414e4fc0(v97, local_e8);
            if (*(uint8_t *)&g_14a9ecee8 != 255) {
                v98 = *(ptr_u *)&g_14a9ece78;
                v99 = *(uint64_u *)&g_14ab7ef38;
                v100 = v98->f0x24_f32;
                v101 = v98->f0x28_f32;
                v102 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v102;
                *(float_u *)&g_14a9eceb4 = f32_fma((float)(int32_t)((uint32_t)v102 & 0x7fffff), (v101 - v100) * 1.1920929e-7f, v100);
                v103 = *(uint32_u *)&g_14a9ece84 != 1;
                if (v103) {
                    v104 = sub_144876f90();
                    v105 = (uint64_t)(uint32_t)v102 * 0x5cdcfaa7 + (v102 >> 32);
                    v106 = f32_fma((float)(int32_t)((uint32_t)v105 & 0x7fffff), 1.0728836e-5f, -45.0f) + as_f32((uint32_t)v104);
                    v107 = insert128(0x37340000, as_u32(v106), 0, 32);
                } else {
                    v108 = (uint64_t)(uint32_t)v102 * 0x5cdcfaa7 + (v102 >> 32);
                    v109 = (struct s_140605a10_44 *)local_100;
                    v110 = (float)(int32_t)((uint32_t)v108 & 0x7fffff) * 4.2915344e-5f;
                    v111 = v109->f0x4c_f32;
                    v112 = (uint64_t)(uint32_t)v108 * 0x5cdcfaa7 + (v108 >> 32);
                    v105 = (uint64_t)(uint32_t)v112 * 0x5cdcfaa7 + (v112 >> 32);
                    v113 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v112 & 0x7fffff) * 1.1920929e-7f, v109->f0x50_f32 - v111, v111));
                    v107 = insert128(__clobbered_xmm5, as_u32(v110), 0, 32);
                    v106 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm5, (uint32_t)-(int32_t)((float)(int32_t)((uint32_t)v105 & 0x7fffff) * 1.1920929e-7f < 0.5f), 0, 32), v113 ^ u128(0x8000000080000000, 0x8000000080000000), v113)) + v110;
                }
                *(uint32_u *)&g_14a9ecec0 = v107;
                *(uint64_u *)&g_14ab7ef38 = v105;
                *(float_u *)&g_14a9ecec4 = v106;
                sub_1425a9420(local_e8, v107);
                v114 = *(uint32_u *)&g_14a9eceb4;
                v115 = v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)local_e8, v2);
                *(uint128_t *)(*(uint64_u *)&g_14a9ece88 + 1008) = v115;
                v116 = *(uint32_u *)(local_100 + 4);
                if (v103) {
                    if ((v116 & 3) != 1) goto L_14060666a;
                } else if ((v116 & 0xc) != 4) goto L_14060666a;
                local_98 = v115;
                v117 = (struct s_140221f20_0 *)sub_144877140(v98, &local_98);
                if (v117 != NULL) {
                    *(ptr_u *)(*(uint64_u *)&g_14a9ece88 + 1032) = v117;
                    sub_1404a7ee0(v117);
                    sub_140221f20(v117, 0, 0);
                    sub_1451c5e20(v117, 0, 0, 0.0);
                }
            L_14060666a:
                if (*(uint32_u *)&g_14a9ece84 != 1) {
                    v118 = (struct s_140605a10_56 *)local_100;
                    *(uint128_t *)&g_14a9ecea0 = local_f8;
                    *(uint32_u *)&g_14a9ecea8 = 0;
                    v119 = v118->f0x18_f32;
                    v120 = *(uint64_u *)&g_14ab7ef38;
                    v121 = (uint64_t)(uint32_t)v120 * 0x5cdcfaa7 + (v120 >> 32);
                    v122 = -1.0f;
                    v123 = -1.0f;
                    v124 = f32_fma((float)(int32_t)((uint32_t)v121 & 0x7fffff), (v118->f0x1c_f32 - v119) * 1.1920929e-7f, v119);
                } else {
                    v125 = *(uint64_u *)&g_14ab7ef38;
                    v126 = (struct s_140605a10_55 *)local_100;
                    v127 = v126->f0x34_32;
                    v128 = (uint64_t)(uint32_t)v125 * 0x5cdcfaa7 + (v125 >> 32);
                    v129 = (uint32_t)v128 & 0x7fffffff;
                    v130 = (int32_t)(v126->f0x38_32 - v127 + 1);
                    v131 = v129 / v130;
                    if ((int32_t)v131 != v131) __trap("de");
                    v132 = (uint64_t)(uint32_t)v128 * 0x5cdcfaa7 + (v128 >> 32);
                    v133 = (float)(int32_t)((uint32_t)(v129 % v130) + v127) * 0.001f;
                    *(float_u *)&g_14a9ecec8 = v133;
                    v134 = v126->f0x44_32;
                    v135 = (uint32_t)v132 & 0x7fffffff;
                    v136 = (int32_t)(v126->f0x48_32 - v134 + 1);
                    v137 = v135 / v136;
                    if ((int32_t)v137 != v137) __trap("de");
                    v121 = (uint64_t)(uint32_t)v132 * 0x5cdcfaa7 + (v132 >> 32);
                    v138 = (float)(int32_t)((uint32_t)(v135 % v136) + v134) * 0.001f;
                    *(float_u *)&g_14a9eced4 = v138;
                    v139 = v126->f0x3c_32;
                    v140 = (uint32_t)v121 & 0x7fffffff;
                    v141 = (int32_t)(v126->f0x40_32 - v139 + 1);
                    v142 = v140 / v141;
                    if ((int32_t)v142 != v142) __trap("de");
                    v143 = v140 % v141;
                    *(uint128_t *)&g_14a9ecea0 = v2;
                    v122 = (float)(int32_t)(v143 + v139) * 0.001f;
                    v123 = v138 + v133 + v122;
                    v124 = 0.0f;
                }
                *(float_u *)&g_14a9ececc = v122;
                *(float_u *)&g_14a9ecebc = v123;
                *(float_u *)&g_14a9eced0 = v124;
                *(uint32_u *)&g_14a9ece80 = 1;
                *(uint64_u *)&g_14ab7ef38 = v121;
                *(uint32_u *)&g_14a9eceb0 = 0;
                *(uint32_u *)&g_14a9eceb8 = 0;
                v56 = NULL;
                goto L_b81;
            }
        }
    }
L_b98:
    if (*(uint32_u *)&g_14a9ece80 == 0) {
        *(uint32_u *)&g_14a9ecee0 = v1;
        return (uint64_t)v56;
    }
L_b81:
    v144 = *(float_u *)&g_14a9eceb8 + *(float_u *)&g_14abbef4c;
    *(float_u *)&g_14a9eceb8 = v144;
    if (*(uint32_u *)&g_14a9ece84 == 1) {
        v145 = *(float_u *)&g_14a9ecec0;
        sub_1425a9420(local_e8, (*(float_u *)&g_14a9ecec4 - v145) * v144 / *(float_u *)&g_14a9ecebc + v145);
        v146 = *(uint32_u *)&g_14a9eceb4;
        v56 = *(ptr_u *)&g_14a9ece88;
        *(uint128_t *)((void *)v56 + 1008) = v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&g_14a9ecea0);
    }
    if (*(uint64_u *)&g_14a9ece78 == 0) {
        *(uint32_u *)&g_14a9ecee0 = v1;
        return (uint64_t)v56;
    }
    v147 = sub_1450c5fa0(0);
    v148 = (1.0f - as_f32((uint32_t)v147)) * *(float_u *)&g_14a9eceb0;
    v149 = *(ptr_u *)&g_14a9ece88;
    v150 = (float)*(int32_u *)(*(uint64_u *)&g_14a9ece78 + 44);
    v151 = as_f32((uint32_t)~(int32_t)-(int32_t)(v148 < 0.0f) & as_u32(f32_min_x86(1.0f, v148))) * as_f32(-(int32_t)(0.0f <= f32_fma(0.01f, v150, 99.0f)) & (uint32_t)as_u128(exp2f(v150 * 0.001660964f)));
    v152 = as_f32((as_u32(v151) & 0x7fffff) | 0x3f800000);
    sub_14245ce30(v149, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v151 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v152, f32_fma(v152, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v151) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    v153 = *(ptr_u *)&g_14a9ece78;
    v56 = *(ptr_u *)&g_14a9ece88;
    *(float_u *)((void *)v56 + 1068) = (float)(int32_t)(uint32_t)v153->f0x34_16 * 0.01f;
    *(uint64_u *)((void *)v56 + 1072) = v_zext16to32x4((uint64_t)v153->f0x30_32);
    *(uint32_u *)&g_14a9ecee0 = v1;
    return (uint64_t)v56;
}
