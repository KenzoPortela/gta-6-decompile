#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141117b00.h"
#include "unsorted/140006c10.h"
#include "unsorted/1406da3f0.h"
#include "unsorted/140a2d5f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/145bfb8c0.h"
#include "unsorted/145cb4870.h"

uint64_t sub_141117b00(struct s_141117b00_0 *a1, struct s_141117b00_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v6, *v16, *v18, *v21, *v22, *v23, *v26, *v28, *v35, *v36, *v41, *v42, *v57, *v59,
        *v63, *v65, *v67, *v77, *v79, *v82, *v92, *v94, *v97, *v108, *v111, *v118, *v122, *v127, *v131,
        *v134;
    uint64_t v2, v3, v7, v10, v11, v17, v19, v27, v43, v44, v46, v55, v56, v58, v61, v62, v64, v66, v70,
        v81, v85, v96, v101, v119, v124, v129;
    uint16_t v4, v9, v15, v25, v34, v98, v113, v114, v115;
    uint8_t v8, v13, v14, v60;
    uint32_t v12, v20, v33, v54, v74, v89, v105, v109, v117, v123, v128, v132, v135, v136;
    int32_t v24, v53, v116, v120, v121, v125, v126, v130;
    v256_t v29, v32;
    uint128_t v30, v31, v39, v40, v51, v52, v68, v69, v71, v72, v73, v76, v78, v80, v83, v84, v86, v87,
        v88, v91, v93, v95, v99, v100, v102, v103, v104, v107, v110, v112;
    float v37, v38, v50;
    double v45, v47, v48, v49;
    int64_t v75, v90, v106, v133;
    uint8_t local_91;
    uint16_t local_90;
    uint16_t local_8e;
    uint32_t local_8c;

    v1 = (void *)a5;
    v2 = VCALL(a1, 11)(a1);
    v3 = (uint32_t)v2;
    if ((int32_t)v2 <= *(uint16_u *)&g_14877de60) {
        if ((uint32_t)v2 == 0) {
            return v2;
        }
    } else {
        v4 = *(uint16_u *)&g_14877de58;
        v5 = *(ptr_u *)&g_14877de50;
        v6 = (void *)sub_144d9c140(1, v3);
        if (v4 != 0) {
            if (v4 == 16) {
                *(uint128_u *)v6 = *(uint128_u *)v5;
                goto L_b88;
            }
            if (v4 == 32) {
                *(v256_u *)v6 = *(v256_u *)v5;
                goto L_b88;
            }
            memcpy(v6, v5, v4);
        }
        if (v5 != NULL) {
        L_b88:
            sub_144d9c130(v5);
        }
        *(uint16_u *)&g_14877de60 = v2;
        *(ptr_u *)&g_14877de50 = v6;
        *(uint16_u *)&g_14877de58 = v2;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = (uint16_t)VCALL(a1, 10)(a1, (uint32_t)v7);
        v10 = sub_144dd75e0(v9);
        v11 = *(uint64_u *)&g_14877de50 + v7;
        *(uint8_t *)v11 = v10;
        if ((uint32_t)v10 != 15 && (((uint32_t)1 << ((uint8_t)v10 & 0x1f)) & *(uint32_u *)&g_149188518) != 0) {
            v12 = (uint32_t)v10 + 16;
            *(uint8_t *)v11 = v12;
            v10 = v12;
        }
        v13 = (uint8_t)v10 != 15;
        v7 = v7 + 1;
        v14 = v8 | v13;
        v8 = v14;
    } while (v3 != v7);
    if ((v14 & 1) == 0) {
        return (v10 & 0xffffffffffffff00) | v13;
    }
    v15 = *(uint16_u *)&g_1497df888;
    v16 = *(ptr_u *)&g_1497df880;
    if (v15 != *(uint16_u *)&g_1497df88a) {
        v17 = v15;
        v18 = v16;
    } else {
        v19 = (uint64_t)v15 << 3;
        v18 = (void *)sub_144d9c140(4, (v19 + 64) * 3);
        memcpy(v18, v16, v19 + ((uint64_t)v15 << 4));
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
        *(uint16_u *)&g_1497df88a = v15 + 8;
        *(ptr_u *)&g_1497df880 = v18;
        v17 = *(uint16_u *)&g_1497df888;
    }
    v20 = *(uint32_u *)&g_14877dea0;
    *(uint16_u *)&g_1497df888 = v17 + 1;
    v21 = v18 + (uint64_t)(uint16_t)v17 * 24;
    *(uint32_u *)v21 = v20;
    v22 = v21 + 8;
    *(uint32_u *)v22 = *(uint32_u *)&g_14877deb0;
    v23 = v21 + 16;
    *(uint32_u *)v23 = *(uint32_u *)&g_14877dec0;
    v24 = a1->f0xd0_32;
    if (v24 <= *(uint16_u *)&g_14877de78) {
        if (v24 <= 0) goto L_b38;
    } else {
        v25 = *(uint16_u *)&g_14877de70;
        v26 = *(ptr_u *)&g_14877de68;
        v27 = (uint64_t)(uint32_t)v24 + 1024;
        v28 = (void *)sub_144d9c140(2, ((uint64_t)(uint32_t)v24 << 1) + 2048);
        if (v25 != 0) {
            if (v25 != 16) {
                if (v25 != 32) {
                    memcpy(v28, v26, (uint32_t)v25 << 1);
                    goto L_b19;
                }
                v29 = *(v256_u *)v26;
                *(v256_u *)(v28 + 32) = *(v256_u *)(v26 + 32);
                v30 = trunc128_256(v29);
                v31 = extract128_256(v29, 128);
            } else {
                v32 = *(v256_u *)v26;
                v30 = trunc128_256(v32);
                v31 = extract128_256(v32, 128);
            }
            *(v256_u *)v28 = concat256_128(v31, v30);
            goto L_b30;
        }
    L_b19:
        if (v26 != NULL) {
        L_b30:
            sub_144d9c130(v26);
        }
        v33 = *(uint16_u *)&g_14877de90;
        *(uint16_u *)&g_14877de78 = v27;
        *(ptr_u *)&g_14877de68 = v28;
        *(uint16_u *)&g_14877de70 = v27;
        if ((uint32_t)v27 > v33) {
            v34 = *(uint16_u *)&g_14877de88;
            v35 = *(ptr_u *)&g_14877de80;
            v36 = (void *)sub_144d9c140(1, v27);
            if (v34 != 0) {
                if (v34 == 16) {
                    *(uint128_u *)v36 = *(uint128_u *)v35;
                    goto L_b95;
                }
                if (v34 == 32) {
                    *(v256_u *)v36 = *(v256_u *)v35;
                    goto L_b95;
                }
                memcpy(v36, v35, v34);
            }
            if (v35 != NULL) {
            L_b95:
                sub_144d9c130(v35);
            }
            *(uint16_u *)&g_14877de90 = v27;
            *(ptr_u *)&g_14877de80 = v36;
        }
        *(uint16_u *)&g_14877de88 = v27;
    }
    v37 = as_f32((uint32_t)*(uint128_t *)a2);
    v38 = as_f32((uint32_t)*(uint128_t *)((void *)a2 + 16));
    v39 = a2->f0x4_32;
    v40 = a2->f0x14_32;
    v41 = *(ptr_u *)&g_14877de68;
    v42 = *(ptr_u *)&g_14877de80;
    v43 = 1;
    v44 = 0;
    do {
        v45 = (double)a1->f0x94_f32;
        v46 = a1->f0xb0_64 + (v43 << 1);
        v47 = f64_fma((double)(int32_t)*(int16_u *)(v46 - 2), (double)a1->f0x90_f32, (double)a1->f0xa0_f32);
        v48 = (double)a1->f0xa4_f32;
        v49 = (double)(int32_t)*(int16_u *)v46;
        *(uint16_u *)(v41 + (v44 << 1)) = 0xffff;
        v50 = (float)v47;
        v51 = (uint128_t)as_u32((float)f64_fma(v49, v45, v48));
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        *(uint8_t *)(v42 + v44) = ((v50 > v38) << 1) | (v37 > v50) | (((v_fcmp_uge32x4(v52, v_shuffle32x4(v39, v39, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2) | (((v_fcmp_uge32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v52) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 3);
        v44 = v44 + 1;
        v43 = v43 + 3;
    } while ((uint32_t)v24 != v44);
L_b38:
    v53 = a1->f0xd4_32;
    if (v53 < 1) {
        v54 = 0;
    } else {
        v55 = 0;
        v56 = 8;
        v54 = 0;
        do {
            v57 = (void *)a1->f0x88_64;
            v58 = VCALL(a1, 29)(a1, (uint32_t)v55);
            v59 = v57 + v56;
            if ((*(uint8_t *)(v59 - 5) & 7) != 0) goto continue_b78;
            v60 = *(uint8_t *)(*(uint64_u *)&g_14877de50 + (uint32_t)v58);
            if (v60 == 15) goto continue_b78;
            v61 = *(uint16_u *)(v59 - 4);
            v62 = *(uint16_u *)(v59 - 2);
            v63 = *(ptr_u *)&g_14877de80;
            v64 = *(uint16_u *)v59;
            local_91 = v60;
            if ((*(uint8_t *)(v63 + v64) & (*(uint8_t *)(v63 + v62) & *(uint8_t *)(v63 + v61))) == 0) {
                v65 = *(ptr_u *)&g_14877de68;
                v66 = v61 << 1;
                v67 = v65 + v66;
                if (*(uint16_u *)v67 == 0xffff) {
                    v68 = *(uint128_u *)&a1->f0x90_32;
                    v69 = *(uint128_u *)&a1->f0xa0_32;
                    v70 = a1->f0xb0_64 + v61 * 6;
                    v71 = insert128((uint128_t)*(uint32_u *)v70, *(uint16_u *)(v70 + 4), 32, 16);
                    v72 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v71, v71, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v68, v68, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v69, v69, 0, 1, 2, 0))));
                    v73 = v_fsub32x4(v72, *(uint128_u *)a3);
                    *(uint16_u *)v67 = v54;
                    v74 = *(uint32_u *)&g_14877dea0;
                    if (v74 != *(uint32_u *)&g_14877dea4) {
                        v75 = v74;
                    } else {
                        sub_145bfbb60(v74 + 1024, v74);
                        v75 = *(uint32_u *)&g_14877dea0;
                        v65 = *(ptr_u *)&g_14877de68;
                    }
                    __unknown("unlifted vcvtps2ph",   v73,   &v76);
                    v77 = *(ptr_u *)&g_14877de98;
                    *(uint32_u *)&g_14877dea0 = v75 + 1;
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v73, v73, 1, 1, 3, 3),   &v78);
                    v79 = v77 + (uint64_t)(uint32_t)v75 * 6;
                    *(uint16_u *)v79 = v76;
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v73, v73, 1, 2),   &v80);
                    *(uint16_u *)(v79 + 2) = v78;
                    *(uint16_u *)(v79 + 4) = v80;
                    *(uint128_t *)a4 = v_fmin_x86_32x4(v72, *(uint128_u *)a4);
                    *(uint128_t *)v1 = v_fmax_x86_32x4(v72, *(uint128_u *)v1);
                    v54 = v54 + 1;
                }
                v81 = v62 << 1;
                v82 = v65 + v81;
                if (*(uint16_u *)v82 == 0xffff) {
                    v83 = *(uint128_u *)&a1->f0x90_32;
                    v84 = *(uint128_u *)&a1->f0xa0_32;
                    v85 = a1->f0xb0_64 + v62 * 6;
                    v86 = insert128((uint128_t)*(uint32_u *)v85, *(uint16_u *)(v85 + 4), 32, 16);
                    v87 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v86, v86, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v83, v83, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v84, v84, 0, 1, 2, 0))));
                    v88 = v_fsub32x4(v87, *(uint128_u *)a3);
                    *(uint16_u *)v82 = v54;
                    v89 = *(uint32_u *)&g_14877dea0;
                    if (v89 != *(uint32_u *)&g_14877dea4) {
                        v90 = v89;
                    } else {
                        sub_145bfbb60(v89 + 1024, v89);
                        v90 = *(uint32_u *)&g_14877dea0;
                        v65 = *(ptr_u *)&g_14877de68;
                    }
                    __unknown("unlifted vcvtps2ph",   v88,   &v91);
                    v92 = *(ptr_u *)&g_14877de98;
                    *(uint32_u *)&g_14877dea0 = v90 + 1;
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v88, v88, 1, 1, 3, 3),   &v93);
                    v94 = v92 + (uint64_t)(uint32_t)v90 * 6;
                    *(uint16_u *)v94 = v91;
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v88, v88, 1, 2),   &v95);
                    *(uint16_u *)(v94 + 2) = v93;
                    *(uint16_u *)(v94 + 4) = v95;
                    *(uint128_t *)a4 = v_fmin_x86_32x4(v87, *(uint128_u *)a4);
                    *(uint128_t *)v1 = v_fmax_x86_32x4(v87, *(uint128_u *)v1);
                    v54 = v54 + 1;
                }
                v96 = v64 << 1;
                v97 = v65 + v96;
                v98 = *(uint16_u *)v97;
                if (v98 == 0xffff) {
                    v99 = *(uint128_u *)&a1->f0x90_32;
                    v100 = *(uint128_u *)&a1->f0xa0_32;
                    v101 = a1->f0xb0_64 + v64 * 6;
                    v102 = insert128((uint128_t)*(uint32_u *)v101, *(uint16_u *)(v101 + 4), 32, 16);
                    v103 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v102, v102, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v99, v99, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v100, v100, 0, 1, 2, 0))));
                    v104 = v_fsub32x4(v103, *(uint128_u *)a3);
                    *(uint16_u *)v97 = v54;
                    v105 = *(uint32_u *)&g_14877dea0;
                    if (v105 != *(uint32_u *)&g_14877dea4) {
                        v106 = v105;
                    } else {
                        sub_145bfbb60(v105 + 1024, v105);
                        v106 = *(uint32_u *)&g_14877dea0;
                        v65 = *(ptr_u *)&g_14877de68;
                    }
                    __unknown("unlifted vcvtps2ph",   v104,   &v107);
                    v108 = *(ptr_u *)&g_14877de98;
                    v109 = v54 + 1;
                    *(uint32_u *)&g_14877dea0 = v106 + 1;
                    local_8c = v109;
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v104, v104, 1, 1, 3, 3),   &v110);
                    v111 = v108 + (uint64_t)(uint32_t)v106 * 6;
                    *(uint16_u *)v111 = v107;
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v104, v104, 1, 2),   &v112);
                    *(uint16_u *)(v111 + 2) = v110;
                    *(uint16_u *)(v111 + 4) = v112;
                    *(uint128_t *)a4 = v_fmin_x86_32x4(v103, *(uint128_u *)a4);
                    *(uint128_t *)v1 = v_fmax_x86_32x4(v103, *(uint128_u *)v1);
                    v113 = *(uint16_u *)(v65 + v96);
                } else {
                    local_8c = v54;
                    v113 = v98;
                    v109 = v54;
                }
                v114 = *(uint16_u *)(v65 + v66);
                v115 = *(uint16_u *)(v65 + v81);
                v116 = *(uint32_u *)&g_14877deb0;
                v117 = *(uint32_u *)&g_14877deb4;
                v118 = *(ptr_u *)&g_14877dea8;
                local_8e = v113;
                local_90 = v115;
                if ((uint32_t)v116 != v117) {
                    v119 = (uint32_t)v116;
                    v120 = v117;
                } else {
                    v121 = v116 + 3072;
                    if (v116 == -3072) {
                        v122 = NULL;
                    } else {
                        v122 = (void *)sub_144d9c140(2, (int64_t)v121 << 1);
                    }
                    memcpy(v122, v118, (int64_t)v116 << 1);
                    if (v118 != NULL) {
                        sub_144d9c130(v118);
                    }
                    *(uint32_u *)&g_14877deb4 = v121;
                    *(ptr_u *)&g_14877dea8 = v122;
                    v119 = *(uint32_u *)&g_14877deb0;
                    v118 = v122;
                    v120 = v121;
                }
                v123 = v119 + 1;
                *(uint32_u *)&g_14877deb0 = v123;
                *(uint16_u *)(v118 + ((uint64_t)(uint32_t)v119 << 1)) = v114;
                if (v123 != (uint32_t)v120) {
                    v124 = v123;
                    v125 = v120;
                } else {
                    v126 = v120 + 3072;
                    if (v120 == -3072) {
                        v127 = NULL;
                    } else {
                        v127 = (void *)sub_144d9c140(2, (int64_t)v126 << 1);
                    }
                    memcpy(v127, v118, (int64_t)v120 << 1);
                    sub_144d9c130(v118);
                    *(uint32_u *)&g_14877deb4 = v126;
                    *(ptr_u *)&g_14877dea8 = v127;
                    v124 = *(uint32_u *)&g_14877deb0;
                    v118 = v127;
                    v125 = v126;
                }
                v128 = v124 + 1;
                *(uint32_u *)&g_14877deb0 = v128;
                *(uint16_u *)(v118 + ((uint64_t)(uint32_t)v124 << 1)) = v115;
                if (v128 != (uint32_t)v125) {
                    v129 = v128;
                } else {
                    v130 = v125 + 3072;
                    if (v125 == -3072) {
                        v131 = NULL;
                    } else {
                        v131 = (void *)sub_144d9c140(2, (int64_t)v130 << 1);
                    }
                    memcpy(v131, v118, (int64_t)v125 << 1);
                    sub_144d9c130(v118);
                    *(uint32_u *)&g_14877deb4 = v130;
                    *(ptr_u *)&g_14877dea8 = v131;
                    v129 = *(uint32_u *)&g_14877deb0;
                    v118 = v131;
                }
                *(uint32_u *)&g_14877deb0 = v129 + 1;
                *(uint16_u *)(v118 + ((uint64_t)(uint32_t)v129 << 1)) = v113;
                v132 = *(uint32_u *)&g_14877dec0;
                if (v132 == *(uint32_u *)&g_14877dec4) {
                    sub_145cb4be0(&g_14877deb8, v132 + 1024, v132);
                    v133 = *(uint32_u *)&g_14877dec0;
                } else {
                    v133 = v132;
                }
                v134 = *(ptr_u *)&g_14877deb8;
                *(uint32_u *)&g_14877dec0 = v133 + 1;
                *(uint8_t *)(v134 + (uint32_t)v133) = v60;
                v54 = v109;
            }
        continue_b78:
            v55 = v55 + 1;
            v56 = v56 + 16;
        } while ((uint64_t)v53 != v55);
    }
    v135 = *(uint32_u *)&g_14877dec0;
    v136 = *(uint32_u *)v23;
    *(uint32_u *)(v21 + 20) = v135 - v136;
    *(uint32_u *)(v21 + 12) = *(uint32_u *)&g_14877deb0 - *(uint32_u *)v22;
    if (v135 != v136) {
        *(uint32_u *)(v21 + 4) = v54;
        return v135;
    }
    *(uint16_u *)&g_1497df888 = *(uint16_u *)&g_1497df888 - 1;
    return v135;
}
