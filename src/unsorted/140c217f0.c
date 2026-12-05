#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c217f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140047c00.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005c700.h"
#include "unsorted/14006a390.h"
#include "unsorted/140077fc0.h"
#include "unsorted/14011d940.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140e9ca40.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144ea2c20.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14501ae20.h"
#include "unsorted/1452af620.h"
#include "unsorted/14530aac0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140c217f0(uint64_t a1, struct s_140c217f0_1 *a2, struct s_140c217f0_2 *a3, uint128_t a4)
{
    struct s_140c217f0_32 *v1;
    struct s_140c217f0_33 *v2;
    struct s_140c217f0_34 *v3;
    uint128_t v4, v5, v6, v8, v16, v20;
    float v7, v31, v32;
    struct s_140c217f0_35 *v9;
    uint32_t v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v25, v26, v30;
    void *v15, *v19;
    bool v27;
    uint64_t v28;
    struct s_140c217f0_36 *v29;

    v1 = (struct s_140c217f0_32 *)a2->f0x10_64;
    if ((uint8_t)sub_14501b660(v1->f0x2b_8, (void *)a3 + 240) == 0) {
        return 0;
    }
    v2 = (struct s_140c217f0_33 *)a2->f0x8_64;
    v3 = (struct s_140c217f0_34 *)sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v2, v1);
    if (v3 == NULL || (a3->f0xe9_8 == 0 && *(uint8_t *)((void *)v3 + ((uint64_t)a3->f0xe8_8 ^ 0x1b)) == 0)) {
        return 0;
    }
    v4 = *(uint128_u *)v2;
    v5 = v_fmuladd32x4(v_fadd32x4(v4, *(uint128_u *)v1), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)((void *)a3 + 112)));
    v6 = v_fmul32x4(v5, v5);
    v7 = a3->f0x10_f32;
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v7 * v7) {
        return 0;
    }
    v8 = insert128(a4, as_u32((float)(int32_t)(uint32_t)v3->f0x1c_8), 0, 32);
    v9 = (struct s_140c217f0_35 *)a2->f0x0_64;
    if (v9 != NULL) {
        if (((uint32_t)(v4 >> 96) & 0x10) != 0 && a3->f0xea_8 == 1) {
            v10 = *(uint32_u *)&g_14a1e78d0;
            if (v10 != 0) {
                v11 = v2->f0x14_32;
                v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                v15 = *(ptr_u *)&g_14a1e78d8;
                v16 = (uint8_t)v14 & 0x7f;
                v17 = v14 >> 7;
                for (;;) {
                    v18 = v17 & (v10 - 1);
                    v19 = v15 + (uint64_t)v18 * 1552;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v19 + 16 + v23 * 96) != v11) goto continue_140c21990;
                            v24 = (v18 << 4) | v23;
                            if (v24 == -1) goto break_b7;
                            v25 = v9->f0x14_32;
                            v26 = v1->f0x14_32;
                            v27 = a3->f0xe8_8 != 0;
                            v28 = (v23 & 0xf) * 96 + ((uint64_t)v15 + (uint64_t)(v24 >> 4) * 1552);
                            v29 = (struct s_140c217f0_36 *)sub_14530aac0(*(uint32_u *)(v28 + 36), *(uint64_u *)(v28 + 40), v27 ? v26 : v25, v27 ? v25 : v26);
                            if (v29 == NULL) {
                                return 0;
                            }
                            v8 = v29->f0x8c_32;
                            goto break_b7;
                        continue_140c21990:
                            v30 = (v22 - 1) & v22;
                            v22 = v30;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        }
    }
break_b7:
    v31 = as_f32((uint32_t)v8) + a2->f0x18_f32;
    a2->f0x1c_f32 = v31;
    v32 = a3->f0xe4_f32;
    if (!(v32 > 0.0f) || !(v31 > v32)) {
        sub_140c21a20(v1, v2, v3, insert128(v8, as_u32(v31), 0, 32), a3);
        return 1;
    }
    return 0;
}

void sub_140c21a20(struct s_140c21a20_0 *a1, void *a2, struct s_140c21a20_2 *a3, uint128_t a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_140c21a20_33 *v1;
    uint32_t v2, v6, v7, v8, v9, v10, v11, v18, v19, v22, v27, v32, v37, v38, v68, v75, v76, v78, v82,
        v86, v93, v94, v96, v101, v108, v114, v126, v130, v135, v136, v138, v144, v151, v163, v167, v171,
        v172, v174;
    void *v3, *v24, *v29, *v30, *v33, *v36, *v77, *v95, *v109, *v115, *v116, *v131, *v132, *v137, *v145,
        *v152, *v153, *v168, *v169, *v173;
    uint64_t v4, v13, v15, v20, v21, v23, v34, v35, v53, v54, v79, v80, v81, v97, v98, v99, v104, v111,
        v125, v127, v133, v134, v139, v140, v141, v148, v162, v164, v170, v175, v176, v177;
    struct s_140c21a20_37 *v5;
    struct s_14501b560_0 *v12;
    struct s_140c21a20_38 *v14;
    struct s_14501b560_0 *v16;
    uint8_t v17, v28, v31, v64, v66, v69, v83, v84, v87, v102;
    struct s_140c21a20_39 *v25;
    uint16_t v26, v52, v113, v129, v150, v166;
    uint128_t v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v57, v58, v59, v60, v61, v62,
        v63, v65, v74, v92, v106, v110, v117, v118, v119, v120, v121, v122, v123, v124, v143, v146, v154,
        v155, v156, v157, v158, v159, v160, v161;
    float v43, v67, v70, v71, v72, v73, v85, v88, v89, v90, v91, v107, v147;
    struct s_140c21a20_42 *v55;
    struct s_140c21a20_43 *v56;
    struct s_140c21a20_45 *v100;
    int32_t v103;
    struct s_140c21a20_47 *v105;
    struct s_140c21a20_48 *v112;
    struct s_140c21a20_49 *v128;
    struct s_140c21a20_50 *v142;
    struct s_140c21a20_52 *v149;
    struct s_140c21a20_53 *v165;
    struct s_140c21a20_54 *v178;
    uint8_t local_438[104];
    uint8_t local_3d0[4];
    uint8_t local_3cc[4];
    uint8_t local_3c8[40];
    uint128_t local_398;
    uint8_t local_388[48];
    uint8_t local_358[112];
    uint8_t local_138[76];

    v1 = (struct s_140c21a20_33 *)a5;
    *(ptr_u *)&local_438[88] = a2;
    v2 = v1->f0x8c_32;
    if (((uint8_t)v2 & 1) == 0) {
        if (a1->f0x2c_8 != 2) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)&local_438[88] + 44) != 2) {
            return;
        }
    }
    if (((uint8_t)v2 & 2) == 0) {
        if ((a1->f0x10_8 & 4) != 0) {
            return;
        }
        if ((*(uint8_t *)(*(uint64_u *)&local_438[88] + 16) & 4) != 0) {
            return;
        }
    }
    *(ptr_u *)&local_438[80] = a1;
    if (((uint8_t)v2 & 4) == 0) {
        v3 = (void *)v1 + 236;
        v4 = sub_14501b660(*(uint8_t *)(*(uint64_u *)&local_438[88] + 43), v3);
        v5 = (struct s_140c21a20_37 *)a5;
        if ((uint8_t)v4 == 0) {
            return;
        }
        v6 = v5->f0xf8_32;
        v7 = v5->f0xfc_32;
        v8 = v5->f0xf4_32;
        v9 = v5->f0x100_32;
        v10 = v5->f0x10c_32;
        v11 = v5->f0x110_32;
        v12 = *(ptr_u *)&local_438[88];
        *(uint32_u *)&local_438[100] = v8;
        v13 = sub_14501b560(v12, v8, v6, v7, v9, v10, v11, v3);
        v14 = *(ptr_u *)&local_438[80];
        if ((uint8_t)v13 == 0) {
            return;
        }
        v15 = sub_14501b660(v14->f0x2b_8, v3);
        v16 = *(ptr_u *)&local_438[80];
        if ((uint8_t)v15 == 0) {
            return;
        }
        if ((uint8_t)sub_14501b560(v16, *(uint32_u *)&local_438[100], v6, v7, v9, v10, v11, v3) == 0) {
            return;
        }
        v1 = (struct s_140c21a20_33 *)a5;
        rbp = v11;
        a1 = *(ptr_u *)&local_438[80];
    }
    v17 = v1->f0xe8_8;
    if (((uint8_t)v2 & 8) == 0) {
        if (v17 == 0) {
            v18 = v1->f0x104_32;
            if (v18 != 0) {
                if ((uint8_t)sub_144def740(a3->f0x14_32, v18) == 0) {
                    return;
                }
                v1 = (struct s_140c21a20_33 *)a5;
                a1 = *(ptr_u *)&local_438[80];
            }
            v19 = v1->f0x108_32;
            if (v19 == 0) goto L_b29;
            v20 = a3->f0x14_32;
            v21 = v19;
        } else {
            v22 = a3->f0x4_32;
            v23 = (uint64_t)v22 & 0xffff;
            if (v23 == 0xffff || (uint32_t)v23 > 4799) goto L_b29;
            v24 = *(ptr_u *)&g_14a9e88c0;
            v25 = *(ptr_u *)(v24 + (v23 << 3) + 3120);
            if (v25 == NULL) goto L_b29;
            v26 = v25->f0x8_16;
            v27 = v22 >> 16;
            v28 = v25->f0x48_16 != 0;
            a1 = *(ptr_u *)&local_438[80];
            if (v27 >= v26) goto L_b29;
            if (((v26 != 0) | v28) == 0) goto L_b29;
            v29 = (void *)v25->f0x0_64;
            if (v29 == NULL) goto L_b29;
            v30 = v29 + (uint64_t)v27 * 52;
            v31 = *(uint8_t *)(v30 + 44);
            if (v31 == 0) goto L_b29;
            v32 = a3->f0x0_32;
            v33 = *(ptr_u *)(*(uint64_u *)(v24 + ((uint64_t)*(uint16_u *)(v30 + 20) << 3) + 3120) + 16);
            v34 = *(int16_u *)(v30 + 38);
            v35 = v31;
            for (;;) {
                v36 = v33 + ((uint64_t)(uint32_t)v34 << 5);
                if (*(uint32_u *)(v36 + 4) == v32) break;
                if (v35 == 1) goto L_b29;
                v34 = v34 + 1;
                v35 = v35 - 1;
            }
            v37 = v1->f0x104_32;
            if (v37 != 0) {
                if ((uint8_t)sub_144def740(*(uint32_u *)(v36 + 20), v37) == 0) {
                    return;
                }
                v1 = (struct s_140c21a20_33 *)a5;
                a1 = *(ptr_u *)&local_438[80];
            }
            v38 = v1->f0x108_32;
            if (v38 == 0) goto L_b29;
            v20 = *(uint32_u *)(v36 + 20);
            v21 = v38;
        }
        if ((uint8_t)sub_144def740(v20, v21) != 0) {
            return;
        }
        a1 = *(ptr_u *)&local_438[80];
        v1 = (struct s_140c21a20_33 *)a5;
    }
L_b29:
    v39 = *(uint128_u *)a1;
    v40 = *(uint128_u *)*(uint64_u *)&local_438[88];
    v41 = v_fmul32x4(v_fadd32x4(v40, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v42 = v_fsub32x4(v41, *(uint128_u *)((void *)v1 + 112));
    if (((uint8_t)v2 & 0x10) == 0) {
        v43 = v1->f0x90_f32;
        if (v43 > 0.0f) {
            v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if (v43 * v43 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) {
                return;
            }
        }
    }
    if (((uint8_t)v2 & 0x20) == 0) {
        v46 = *(uint128_t *)((void *)v1 + 176);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) != 0) {
            v47 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v49), v_fmul32x4(rsqrtps(v49), v42), v46), v46), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            if (v1->f0xa4_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)))) {
                return;
            }
        }
    }
    if ((v2 >> 10) & 1) {
        v52 = v2;
    } else {
        local_398 = v41;
        v53 = sub_140e9ca40(&local_398, (void *)v1 + 192);
        a1 = *(ptr_u *)&local_438[80];
        v1 = (struct s_140c21a20_33 *)a5;
        if ((uint8_t)v53 == 0) {
            return;
        }
        v52 = v1->f0x8c_32;
    }
    if (!((v52 >> 12) & 1) && v1->f0xe0_8 == 1) {
        *(v256_u *)local_358 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_358[32] = v41;
        *(uint64_u *)&local_358[48] = 0;
        *(uint8_t *)&local_358[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = *(uint64_u *)&g_14ab77280;
        *(uint32_u *)&local_358[88] = 109;
        *(uint128_u *)&local_358[72] = 0;
        *(uint128_u *)&local_358[60] = 0;
        *(uint32_u *)&local_358[72] = 0x10000;
        *(uint32_u *)&local_358[92] = 2;
        *(uint64_u *)&local_358[96] = v54;
        v55 = (struct s_140c21a20_42 *)sub_1452afc90(local_358);
        if (v55 != NULL) {
            v56 = (struct s_140c21a20_43 *)sub_144f93d60(v55->f0x24_32, v55->f0x28_64, 112);
            if (v56 != NULL && v56->f0x9_8 != 0) {
                return;
            }
        }
        v1 = (struct s_140c21a20_33 *)a5;
        a1 = *(ptr_u *)&local_438[80];
    }
    v57 = v_fsub32x4(v39, v40);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
    v61 = v_fmul32x4(v60, v57);
    v62 = v_fmuladd32x4(v_fneg32x4(v60), v57, u128(0x8000000080000000, 0x8000000080000000));
    if (v17 != 0) {
        v63 = v62;
    } else {
        v63 = v61;
    }
    v64 = v1->f0xe9_8;
    v65 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v61, v61, 1, 1, 3, 3), v62, 0, 4, 1, 5), v61, 0, 1, 6, 5);
    if ((v1->f0x80_8 & 1) != 0) {
        if (((~v17 | v64) & 1) != 0) {
            v66 = a3->f0x1b_8;
            if (v66 != 0) {
                v67 = as_f32((uint32_t)a4) + v1->f0x14_f32;
                v68 = 0;
                v69 = v66;
                do {
                    v70 = (float)(int32_t)v68;
                    if ((a3->f0x14_8 & 0x20) != 0) {
                        v71 = v70;
                        v72 = v71 * a3->f0x8_f32;
                    } else if (a3->f0x1a_8 == 0) {
                        v73 = f32_fma((float)(int32_t)(uint32_t)v69, -0.5f, 0.5f + v70);
                        v72 = v73 * a3->f0x8_f32;
                    } else {
                        v74 = v_fmul32x4((uint128_t)a3->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v70), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                        v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
                    }
                    v75 = v1->f0x134_32;
                    if (v75 == v1->f0x130_32) {
                        v76 = (v75 < 2 ? 1 : v75 >> 1) + v75;
                        v77 = (void *)sub_144d9c140(16, ((uint64_t)v76 << 4) + ((uint64_t)v76 << 6));
                        v1 = (struct s_140c21a20_33 *)a5;
                        v78 = v1->f0x134_32;
                        if (v78 != 0) {
                            memcpy(v77, v1->f0x138_64, ((uint64_t)v78 << 4) + ((uint64_t)v78 << 6));
                            v1 = (struct s_140c21a20_33 *)a5;
                        }
                        v79 = v1->f0x138_64;
                        if (v79 != 0) {
                            sub_144d9c130(v79);
                            v1 = (struct s_140c21a20_33 *)a5;
                            a1 = *(ptr_u *)&local_438[80];
                        } else {
                            a1 = *(ptr_u *)&local_438[80];
                        }
                        v1->f0x138_64 = (uint64_t)v77;
                        v1->f0x130_32 = v76;
                        v80 = v1->f0x134_32;
                    } else {
                        v80 = v75;
                        v77 = (void *)v1->f0x138_64;
                    }
                    v1->f0x134_32 = v80 + 1;
                    v81 = (uint64_t)(uint32_t)v80 * 80 + (uint64_t)v77;
                    if (v77 != NULL) {
                        *(uint64_u *)v81 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)((void *)v81 + 8) = 0x7f7fffff7f7fffff;
                        *(uint128_t *)(v81 + 16) = 0;
                        *(uint64_u *)(v81 + 36) = 0xffffffffbf800000;
                        *(uint64_u *)((void *)(v81 + 36) + 8) = 0xbf800000ffffffff;
                        *(uint8_t *)(v81 + 52) = 255;
                        *(uint64_u *)(v81 + 56) = 0xffffffff;
                        *(uint32_u *)(v81 + 64) = 0xbf800000;
                    }
                    *(uint32_u *)(v81 + 32) = 0;
                    v61 = v_fadd32x4(v41, v_fmul32x4(v65, v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0)));
                    *(uint32_u *)(v81 + 40) = a1->f0x14_32;
                    *(uint32_u *)(v81 + 44) = *(uint32_u *)(*(uint64_u *)&local_438[88] + 20);
                    *(float_u *)(v81 + 48) = v67;
                    *(uint8_t *)(v81 + 52) = v68;
                    *(uint128_t *)v81 = v61;
                    *(uint128_t *)(v81 + 16) = v63;
                    v82 = v68 + 1;
                    v83 = a3->f0x1b_8;
                    v68 = v82;
                    v69 = v83;
                } while (v68 < v69);
            }
        }
        if (((v17 | v64) & 1) != 0) {
            v84 = a3->f0x1a_8;
            if (v84 != 0) {
                v85 = as_f32((uint32_t)a4) + v1->f0x14_f32;
                v86 = 0;
                v87 = v84;
                do {
                    v88 = (float)(int32_t)v86;
                    if ((a3->f0x14_8 & 0x20) != 0) {
                        v89 = v88;
                        v90 = v89 * a3->f0x8_f32;
                    } else if (a3->f0x1b_8 == 0) {
                        v91 = f32_fma((float)(int32_t)(uint32_t)v87, -0.5f, 0.5f + v88);
                        v90 = v91 * a3->f0x8_f32;
                    } else {
                        v92 = v_fmul32x4((uint128_t)a3->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v88), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                        v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
                    }
                    v93 = v1->f0x134_32;
                    if (v93 == v1->f0x130_32) {
                        v94 = (v93 < 2 ? 1 : v93 >> 1) + v93;
                        v95 = (void *)sub_144d9c140(16, ((uint64_t)v94 << 4) + ((uint64_t)v94 << 6));
                        v1 = (struct s_140c21a20_33 *)a5;
                        v96 = v1->f0x134_32;
                        if (v96 != 0) {
                            memcpy(v95, v1->f0x138_64, ((uint64_t)v96 << 4) + ((uint64_t)v96 << 6));
                            v1 = (struct s_140c21a20_33 *)a5;
                        }
                        v97 = v1->f0x138_64;
                        if (v97 != 0) {
                            sub_144d9c130(v97);
                            v1 = (struct s_140c21a20_33 *)a5;
                            a1 = *(ptr_u *)&local_438[80];
                        } else {
                            a1 = *(ptr_u *)&local_438[80];
                        }
                        v1->f0x138_64 = (uint64_t)v95;
                        v1->f0x130_32 = v94;
                        v98 = v1->f0x134_32;
                    } else {
                        v98 = v93;
                        v95 = (void *)v1->f0x138_64;
                    }
                    v1->f0x134_32 = v98 + 1;
                    v99 = (uint64_t)(uint32_t)v98 * 80 + (uint64_t)v95;
                    if (v95 != NULL) {
                        *(uint64_u *)v99 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)((void *)v99 + 8) = 0x7f7fffff7f7fffff;
                        *(uint128_t *)(v99 + 16) = 0;
                        *(uint64_u *)(v99 + 36) = 0xffffffffbf800000;
                        *(uint64_u *)((void *)(v99 + 36) + 8) = 0xbf800000ffffffff;
                        *(uint8_t *)(v99 + 52) = 255;
                        *(uint64_u *)(v99 + 56) = 0xffffffff;
                        *(uint32_u *)(v99 + 64) = 0xbf800000;
                    }
                    v100 = *(ptr_u *)&local_438[88];
                    *(uint32_u *)(v99 + 32) = 0;
                    v61 = v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0), v41);
                    *(uint32_u *)(v99 + 40) = v100->f0x14_32;
                    *(uint32_u *)(v99 + 44) = a1->f0x14_32;
                    *(float_u *)(v99 + 48) = v85;
                    *(uint8_t *)(v99 + 52) = v86;
                    *(uint128_t *)v99 = v61;
                    *(uint128_t *)(v99 + 16) = v63;
                    v101 = v86 + 1;
                    v102 = a3->f0x1a_8;
                    v86 = v101;
                    v87 = v102;
                } while (v86 < v87);
            }
        }
    }
    if ((v1->f0x80_8 & 2) == 0) {
        return;
    }
    *(uint64_u *)&local_3c8[32] = 0xffffffffffffffff;
    *(v256_u *)local_3c8 = v_eq32x8(zext256_128(v61), zext256_128(v61));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140378510(local_138);
    *(uint128_t *)local_138 = v41;
    *(uint64_u *)&local_138[16] = 0x41a000000000000a;
    *(uint32_u *)&local_138[40] = 1;
    *(ptr_u *)&local_138[56] = local_3c8;
    *(ptr_u *)&local_138[64] = local_388;
    *(uint32_u *)&local_138[48] = 0x40400000;
    sub_140ec5cd0(local_138);
    v103 = *(uint32_u *)&local_138[72];
    if (v103 < 1) {
        return;
    }
    sub_1403781b0(local_358);
    *(uint128_t *)local_358 = v41;
    *(uint128_t *)&local_358[16] = v65;
    *(uint64_u *)&local_358[32] = 0x141a00000;
    *(uint16_u *)&local_358[44] = 1;
    *(uint32_u *)&local_358[68] = 0x40400000;
    *(ptr_u *)&local_358[56] = local_3c8;
    *(uint32_u *)&local_358[64] = v103;
    v104 = sub_140378120(local_358);
    v105 = (struct s_140c21a20_47 *)a5;
    if ((uint8_t)v104 == 0) {
        return;
    }
    if (*(uint16_u *)&local_358[72] != 0xffff) {
        if ((((v17 ^ 1) | v64) & 1) != 0 && a3->f0x1b_8 != 0) {
            v106 = v105->f0x8_32;
            v107 = v105->f0xc_f32;
            v108 = *(uint32_u *)&local_358[72];
            v109 = *(ptr_u *)&g_14a9e88c0;
            v110 = v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)&local_358[80]);
            v111 = (uint64_t)v108 & 0xffff;
            if (v111 != 0xffff && (uint32_t)v111 <= 4799) {
                v112 = *(ptr_u *)(v109 + (v111 << 3) + 3120);
                if (v112 != NULL) {
                    v113 = v112->f0x48_16;
                    if (((v113 != 0) | (v112->f0x8_16 != 0)) == 1) {
                        v114 = v108 >> 16;
                        if (v114 < v113) {
                            v115 = (void *)v112->f0x40_64;
                            if (v115 != NULL) {
                                v116 = v115 + (uint64_t)v114 * 44;
                                v117 = v_fsub32x4(*(uint128_u *)v116, *(uint128_u *)(v116 + 12));
                                v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                                v120 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7))), v_fmul32x4(v117, v63));
                                if (0.86f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)) & 0x7fffffff)) goto L_b118;
                            }
                        }
                    }
                }
            }
            if (v107 > 0.0f) {
                v121 = (uint128_t)as_u32(v107 * 0.5f);
                v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
                v123 = v_fmuladd32x4(v_fneg32x4(v63), v122, v110);
                v124 = v_fmuladd32x4(v63, v122, v110);
                v125 = 0;
                do {
                    v126 = *(uint32_u *)(local_438 + (v125 << 2) + 112);
                    if (v126 == v108) goto continue_b112;
                    v127 = (uint64_t)v126 & 0xffff;
                    if (v127 == 0xffff || (uint32_t)v127 > 4799) goto continue_b112;
                    v128 = *(ptr_u *)(v109 + (v127 << 3) + 3120);
                    if (v128 == NULL) goto continue_b112;
                    v129 = v128->f0x48_16;
                    if (((v129 != 0) | (v128->f0x8_16 != 0)) != 1) goto continue_b112;
                    v130 = v126 >> 16;
                    if (v130 >= v129) goto continue_b112;
                    v131 = (void *)v128->f0x40_64;
                    if (v131 != NULL) {
                        v132 = v131 + (uint64_t)v130 * 44;
                        v133 = *(uint128_u *)(v132 + 12);
                        v134 = sub_144ea2c20(local_3cc, local_3d0, *(uint32_u *)v132, *(uint32_u *)(v132 + 4), (uint32_t)v133, (uint32_t)(v133 >> 32), (uint32_t)v123, (uint32_t)v_shuffle32x4(v123, v123, 1, 1, 3, 3), (uint32_t)v124, (uint32_t)v_shuffle32x4(v124, v124, 1, 1, 3, 3));
                        v105 = (struct s_140c21a20_47 *)a5;
                        if ((uint8_t)v134 != 0) goto L_b118;
                    }
                continue_b112:
                    v125 = v125 + 1;
                } while ((uint32_t)v103 != v125);
            }
            v135 = v105->f0x134_32;
            if (v135 == v105->f0x130_32) {
                v136 = (v135 > 1 ? v135 >> 1 : 1) + v135;
                v137 = (void *)sub_144d9c140(16, ((uint64_t)v136 << 4) + ((uint64_t)v136 << 6));
                v138 = v105->f0x134_32;
                if (v138 != 0) {
                    memcpy(v137, *(uint64_u *)(a5 + 312), ((uint64_t)v138 << 4) + ((uint64_t)v138 << 6));
                }
                v139 = *(uint64_u *)(a5 + 312);
                if (v139 != 0) {
                    sub_144d9c130(v139);
                }
                v105 = (struct s_140c21a20_47 *)a5;
                v105->f0x138_64 = (uint64_t)v137;
                v105->f0x130_32 = v136;
                v140 = v105->f0x134_32;
            } else {
                v140 = v135;
                v137 = (void *)v105->f0x138_64;
            }
            v105->f0x134_32 = v140 + 1;
            v141 = (uint64_t)(uint32_t)v140 * 80 + (uint64_t)v137;
            if (v137 != NULL) {
                *(uint64_u *)v141 = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v141 + 8) = 0x7f7fffff7f7fffff;
                *(uint128_t *)(v141 + 16) = 0;
                *(uint64_u *)(v141 + 36) = 0xffffffffbf800000;
                *(uint64_u *)((void *)(v141 + 36) + 8) = 0xbf800000ffffffff;
                *(uint8_t *)(v141 + 52) = 255;
                *(uint64_u *)(v141 + 56) = 0xffffffff;
                *(uint32_u *)(v141 + 64) = 0xbf800000;
            }
            v142 = *(ptr_u *)&local_438[80];
            *(uint32_u *)(v141 + 32) = 1;
            *(uint32_u *)(v141 + 40) = v142->f0x14_32;
            *(uint32_u *)(v141 + 44) = *(uint32_u *)(*(uint64_u *)&local_438[88] + 20);
            *(float_u *)(v141 + 48) = as_f32((uint32_t)a4) + v105->f0x14_f32;
            *(uint128_t *)v141 = v110;
            *(uint128_t *)(v141 + 16) = v63;
        }
    }
L_b118:
    if (*(uint16_u *)&local_358[76] == 0xffff || ((v17 | v64) & 1) == 0 || a3->f0x1a_8 == 0) {
        return;
    }
    v143 = v105->f0x8_32;
    v144 = *(uint32_u *)&local_358[76];
    v145 = *(ptr_u *)&g_14a9e88c0;
    v146 = v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v65, *(uint128_u *)&local_358[96]);
    v147 = v105->f0xc_f32;
    v148 = (uint64_t)v144 & 0xffff;
    if (v148 != 0xffff && (uint32_t)v148 <= 4799) {
        v149 = *(ptr_u *)(v145 + (v148 << 3) + 3120);
        if (v149 != NULL) {
            v150 = v149->f0x48_16;
            if (((v150 != 0) | (v149->f0x8_16 != 0)) == 1) {
                v151 = v144 >> 16;
                if (v151 < v150) {
                    v152 = (void *)v149->f0x40_64;
                    if (v152 != NULL) {
                        v153 = v152 + (uint64_t)v151 * 44;
                        v154 = v_fsub32x4(*(uint128_u *)v153, *(uint128_u *)(v153 + 12));
                        v155 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
                        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                        v157 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7))), v_fmul32x4(v154, v63));
                        if (0.86f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)) & 0x7fffffff)) {
                            return;
                        }
                    }
                }
            }
        }
    }
    if (v147 > 0.0f) {
        v158 = (uint128_t)as_u32(v147 * 0.5f);
        v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
        v160 = v_fmuladd32x4(v_fneg32x4(v63), v159, v146);
        v161 = v_fmuladd32x4(v63, v159, v146);
        v162 = 0;
        do {
            v163 = *(uint32_u *)(local_438 + (v162 << 2) + 112);
            if (v163 == v144) goto continue_b138;
            v164 = (uint64_t)v163 & 0xffff;
            if (v164 == 0xffff || (uint32_t)v164 > 4799) goto continue_b138;
            v165 = *(ptr_u *)(v145 + (v164 << 3) + 3120);
            if (v165 == NULL) goto continue_b138;
            v166 = v165->f0x48_16;
            if (((v166 != 0) | (v165->f0x8_16 != 0)) != 1) goto continue_b138;
            v167 = v163 >> 16;
            if (v167 >= v166) goto continue_b138;
            v168 = (void *)v165->f0x40_64;
            if (v168 != NULL) {
                v169 = v168 + (uint64_t)v167 * 44;
                v170 = *(uint128_u *)(v169 + 12);
                if ((uint8_t)sub_144ea2c20(local_3cc, local_3d0, *(uint32_u *)v169, *(uint32_u *)(v169 + 4), (uint32_t)v170, (uint32_t)(v170 >> 32), (uint32_t)v160, (uint32_t)v_shuffle32x4(v160, v160, 1, 1, 3, 3), (uint32_t)v161, (uint32_t)v_shuffle32x4(v161, v161, 1, 1, 3, 3)) != 0) {
                    return;
                }
                v105 = (struct s_140c21a20_47 *)a5;
            }
        continue_b138:
            v162 = v162 + 1;
        } while ((uint32_t)v103 != v162);
    }
    v171 = v105->f0x134_32;
    if (v171 == v105->f0x130_32) {
        v172 = (v171 > 1 ? v171 >> 1 : 1) + v171;
        v173 = (void *)sub_144d9c140(16, ((uint64_t)v172 << 4) + ((uint64_t)v172 << 6));
        v174 = v105->f0x134_32;
        if (v174 != 0) {
            memcpy(v173, *(uint64_u *)(a5 + 312), ((uint64_t)v174 << 4) + ((uint64_t)v174 << 6));
        }
        v175 = *(uint64_u *)(a5 + 312);
        if (v175 != 0) {
            sub_144d9c130(v175);
        }
        v105 = (struct s_140c21a20_47 *)a5;
        v105->f0x138_64 = (uint64_t)v173;
        v105->f0x130_32 = v172;
        v176 = v105->f0x134_32;
    } else {
        v176 = v171;
        v173 = (void *)v105->f0x138_64;
    }
    v105->f0x134_32 = v176 + 1;
    v177 = (uint64_t)(uint32_t)v176 * 80 + (uint64_t)v173;
    if (v173 != NULL) {
        *(uint64_u *)v177 = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v177 + 8) = 0x7f7fffff7f7fffff;
        *(uint128_t *)(v177 + 16) = 0;
        *(uint64_u *)(v177 + 36) = 0xffffffffbf800000;
        *(uint64_u *)((void *)(v177 + 36) + 8) = 0xbf800000ffffffff;
        *(uint8_t *)(v177 + 52) = 255;
        *(uint64_u *)(v177 + 56) = 0xffffffff;
        *(uint32_u *)(v177 + 64) = 0xbf800000;
    }
    v178 = *(ptr_u *)&local_438[88];
    *(uint32_u *)(v177 + 32) = 1;
    *(uint32_u *)(v177 + 40) = v178->f0x14_32;
    *(uint32_u *)(v177 + 44) = *(uint32_u *)(*(uint64_u *)&local_438[80] + 20);
    *(float_u *)(v177 + 48) = as_f32((uint32_t)a4) + v105->f0x14_f32;
    *(uint128_t *)v177 = v146;
    *(uint128_t *)(v177 + 16) = v63;
    return;
}
