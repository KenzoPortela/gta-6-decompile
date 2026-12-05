#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405169c0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140096250.h"
#include "unsorted/140233970.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/144442b20.h"
#include "unsorted/1447b6e60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453226a0.h"
#include "unsorted/145336410.h"
#include "unsorted/14542d6b0.h"
#include "unsorted/1454ae590.h"
#include "unsorted/1455d0b00.h"
#include "unsorted/1455d0f90.h"
#include "unsorted/145647140.h"

void sub_1405169c0(struct s_1405169c0_0 *a1, uint64_t a2)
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
    void *v1, *v20, *v32, *v33, *v35, *v37, *v39, *v59, *v67, *v68, *v75, *v94, *v96, *v103, *v104, *v107,
        *v113, *v114, *v152, *v162, *v206, *v223, *v224;
    uint32_t v2, v4, v7, v26, v31, v77, v117, v154, v156, v168;
    uint64_t v3, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v38, v41, v43, v44,
        v48, v53, v54, v55, v56, v57, v58, v60, v61, v64, v65, v66, v69, v70, v76, v79, v80, v81, v88,
        v100, v106, v115, v116, v121, v157, v159, v160, v169, v176, v178, v179, v194, v204, v205, v207,
        v220, v222, v229, v230, v231, v232;
    bool v6, v8, v52, v158;
    struct s_1405169c0_32 *v23;
    uint128_t v24, v27, v47, v63, v72, v73, v74, v82, v83, v84, v85, v92, v97, v101, v109, v110, v111,
        v112, v118, v119, v120, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v155, v161, v163, v164, v165, v166, v170, v171, v172, v173, v174, v175, v177, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219;
    struct s_1405169c0_33 *v25, *v34;
    struct s_1405169c0_35 *v28;
    v256_t v29, v30, v49, v50, v86, v87, v89, v90, v91, v93;
    uint16_t v36, v40, v42, v45, v62;
    uint8_t v46, v51, v71, v95, v98, v105, v108, v225;
    struct s_1405169c0_39 *v78;
    struct s_1405169c0_40 *v99;
    int32_t v102;
    struct s_1405169c0_43 *v153;
    struct s_145322af0_0 *v167;
    struct s_1405169c0_45 *v221;
    float v226, v227, v228;
    uint8_t local_2f8[64];
    uint8_t local_2b8[12];
    uint8_t local_2a8[12];
    uint8_t local_298[12];
    uint128_t local_288;
    uint8_t local_278[32];
    uint128_t local_258;
    uint8_t local_248[64];
    uint8_t local_200[88];
    uint8_t local_1a8[88];
    uint8_t local_150[64];
    uint8_t local_110[40];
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
    *(uint64_u *)&local_110[16] = a2;
    v1 = (void *)a1 + 768;
    sub_145336810(v1);
    v2 = a1->f0x534_32;
    v3 = a1->f0x30c_32;
    v4 = a1->f0x524_32;
    *(ptr_u *)&local_1a8[72] = v1;
    *(uint64_u *)&local_1a8[64] = v3;
    v5 = (uint64_t)v2 & 0xffff;
    v6 = (uint16_t)v2 > 512;
    v7 = v6 ? (uint32_t)v5 : 0;
    *(uint64_u *)&local_150[48] = v5;
    v8 = v7 == 0;
    if (v8) {
        v9 = 0;
    } else {
        v9 = sub_144d9c140(16, v7 << 4);
    }
    if (v6) {
        v10 = (uint64_t)local_2f8;
        v11 = v9;
    } else if ((uint16_t)v2 == 0) {
        v10 = (uint64_t)local_2f8;
        v11 = 0;
    } else {
        __chkstk();
        v10 = (uint64_t)local_2f8 - (uint16_t)(v2 << 4);
        v11 = v10;
    }
    *(uint64_u *)&local_200[56] = v9;
    if (v8) {
        v12 = 0;
    } else {
        v12 = sub_144d9c140(1, v7);
    }
    *(uint64_u *)&local_110[24] = v12;
    if (!v6) {
        if ((uint16_t)v2 == 0) {
            *(uint64_u *)&local_110[24] = 0;
        } else {
            v13 = (((uint32_t)*(uint64_u *)&local_150[48] & 0x3ff) + 15) & 0xfffffff0;
            __chkstk();
            v10 = v10 - v13;
            *(uint64_u *)&local_110[24] = v10;
        }
    }
    v14 = (uint64_t)v4 & 0xffff;
    *(uint64_u *)&local_200[64] = v12;
    if (v8) {
        v15 = 0;
    } else {
        v15 = sub_144d9c140(16, v7 << 5);
    }
    *(uint64_u *)&local_200[72] = v15;
    if (!v6) {
        if ((uint16_t)v2 == 0) {
            v15 = 0;
        } else {
            __chkstk();
            v15 = v10 - (uint16_t)(v2 << 5);
            v10 = v15;
        }
    }
    *(uint64_u *)local_150 = v15;
    *(uint32_u *)&local_150[8] = *(uint64_u *)&local_150[48];
    if ((((uint32_t)v14 == 0) | ((uint16_t)v4 < 513)) == 0) {
        v16 = (uint32_t)v14 << 6;
        v17 = sub_144d9c140(16, v16);
        v18 = 0;
        do {
            v19 = v17 + v18;
            if (v19 != 0) {
                *(uint64_u *)v19 = 0x3f800000;
                *(uint64_u *)((void *)v19 + 8) = 0;
                *(uint64_u *)(v19 + 16) = 0x3f80000000000000;
                *(uint64_u *)((void *)(v19 + 16) + 8) = 0;
                *(uint64_u *)(v19 + 32) = 0;
                *(uint64_u *)((void *)(v19 + 32) + 8) = 0x3f800000;
                *(uint128_t *)(v19 + 48) = 0;
            }
            v18 = v18 + 64;
        } while (v16 != v18);
    } else {
        v17 = 0;
    }
    *(uint64_u *)&local_200[80] = v17;
    if ((uint16_t)v4 <= 512) {
        if ((uint16_t)v4 == 0) {
            *(uint32_u *)&local_110[4] = 0;
            *(uint64_u *)&local_110[8] = 0;
            *(uint32_u *)local_110 = v14;
            v20 = NULL;
            goto L_b52;
        }
        __chkstk();
        v17 = v10 - (uint16_t)(v4 << 6);
        v10 = v17;
    }
    *(uint32_u *)&local_110[4] = 0;
    *(uint64_u *)&local_110[8] = v17;
    *(uint32_u *)local_110 = v14;
    *(uint64_u *)&local_110[32] = v14;
    v21 = 0;
    do {
        v22 = a1->f0x528_64 + (v21 << 5);
        v23 = *(ptr_u *)v22;
        if ((v23->f0x1c_8 & 8) == 0) {
            v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v25 = (struct s_1405169c0_33 *)v23->f0x38_64;
            if ((v25->f0xce_8 & 0x40) == 0) {
                v26 = v25->f0xc8_32;
            } else {
                v26 = 0;
            }
            v27 = v26;
            v24 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        }
        v28 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_110[16] + 48) + (v21 << 3));
        sub_1447ba9f0(v23, local_248);
        v29 = *(v256_u *)local_248;
        v30 = *(v256_u *)&local_248[32];
        v31 = *(uint32_u *)&local_110[4];
        v32 = *(ptr_u *)&local_110[8];
        *(uint32_u *)&local_110[4] = v31 + 1;
        v33 = v32 + ((uint64_t)v31 << 6);
        *(v256_u *)(v33 + 32) = v30;
        *(v256_u *)v33 = v29;
        if (*(uint8_t *)(v22 + 24) != 1) {
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 56) + 207) & 0x40) != 0) {
                v34 = (struct s_1405169c0_33 *)v23->f0x38_64;
                if (v34 != NULL) {
                    if ((uint8_t)sub_144442b20(v34->f0x88_64) != 0) {
                        v24 = 0;
                    }
                }
            }
            v35 = (void *)v23->f0x8_64;
            v36 = *(uint16_u *)(v22 + 20);
            VCALL(v35, 11)(v35, local_248);
            v37 = *(ptr_u *)&local_110[24];
            *(uint128_t *)(v11 + ((uint32_t)v36 << 4)) = v_fmul32x4(v24, *(uint128_u *)local_248);
            *(uint8_t *)(v37 + v36) = *(uint8_t *)(a1->f0x538_64 + ((uint32_t)v36 << 6) + 12);
            v38 = *(uint64_u *)local_150 + ((uint32_t)v36 << 5);
            *(uint64_u *)v38 = 0;
            *(uint64_u *)((void *)v38 + 8) = 0x3f80000000000000;
            *(uint128_t *)(v38 + 16) = 0;
        } else {
            v39 = (void *)(v22 + 20);
            v40 = *(uint16_u *)v39;
            v41 = *(uint64_u *)&local_110[24];
            v42 = *(uint16_u *)(v22 + 22) + v40;
            if (v40 >= v42) goto continue_b50;
            v43 = v40;
            v44 = (uint32_t)v40 << 4;
            do {
                v45 = (uint16_t)-*(uint16_u *)v39 + v43;
                if (v28->f0x1c_32 <= v45) goto continue_b42;
                v46 = *(uint8_t *)(a1->f0x538_64 + (v44 << 2) + 12);
                if (v46 == 0) {
                    v47 = v24;
                } else {
                    v47 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                }
                v48 = v28->f0x20_64 + ((uint32_t)((uint64_t)v45 * 3) << 4);
                *(v256_u *)(*(uint64_u *)local_150 + (v44 << 1)) = *(v256_u *)v48;
                *(uint8_t *)(v41 + v43) = v46;
                *(uint128_t *)(v11 + v44) = v_fmul32x4(v47, *(uint128_u *)(v48 + 32));
            continue_b42:
                v43 = v43 + 1;
                v44 = v44 + 16;
            } while (v42 != v43);
        }
    continue_b50:
        v21 = v21 + 1;
    } while (v21 != *(uint64_u *)&local_110[32]);
    v20 = *(ptr_u *)&local_110[8];
L_b52:
    v49 = *(v256_u *)v20;
    v50 = *(v256_u *)(v20 + 32);
    *(ptr_u *)local_200 = a1;
    *(uint64_u *)&local_150[16] = v2;
    *(ptr_u *)&local_200[40] = v20;
    *(ptr_u *)&local_1a8[80] = a1;
    *(ptr_u *)&local_200[8] = local_110;
    *(ptr_u *)&local_200[16] = local_248;
    *(ptr_u *)&local_200[24] = local_150;
    v51 = *(uint64_u *)&local_1a8[64];
    *(uint64_u *)&local_200[32] = *(uint64_u *)&local_110[16];
    *(uint64_u *)&local_150[24] = v51;
    *(uint64_u *)&local_150[56] = v51;
    *(v256_u *)&local_248[32] = v50;
    *(v256_u *)local_248 = v49;
    v52 = v51 == 0;
    if (v52) {
        *(uint64_u *)&local_150[40] = 0;
        v53 = 0;
        v54 = 0;
    } else {
        __chkstk();
        v53 = v10 - ((uint32_t)(((uint64_t)v51 << 2) + 15) & 0xfffffff0);
        __chkstk();
        v55 = v53 - ((uint32_t)v51 << 4);
        *(uint64_u *)&local_150[40] = v55;
        v56 = (uint32_t)v51 << 6;
        __chkstk();
        v10 = v55 - v56;
        v57 = 0;
        do {
            v58 = v10 + v57;
            *(uint32_u *)v58 = 0x3f800000;
            *(uint128_u *)(v58 + 4) = 0;
            *(uint32_u *)(v58 + 20) = 0x3f800000;
            *(uint128_u *)(v58 + 24) = 0;
            *(uint32_u *)(v58 + 40) = 0x3f800000;
            *(uint128_u *)(v58 + 44) = 0;
            *(uint32_u *)(v58 + 60) = 0;
            v57 = v57 + 64;
        } while (v56 != v57);
        if (!v52) {
            v59 = *(ptr_u *)&local_150[40];
            *(uint64_u *)&local_110[32] = v53;
            v60 = 0;
            v61 = v10 + 48;
            do {
                *(uint32_u *)(v53 + (v60 << 1)) = 0;
                *(uint128_t *)(v59 + (v60 << 3)) = 0;
                v62 = *(uint16_u *)(*(uint64_u *)((void *)a1 + (v60 << 2) + 784) + 474);
                if (v62 == 0xffff) {
                    *(uint64_u *)(v61 - 48) = 0x3f800000;
                    *(uint64_u *)((void *)(v61 - 48) + 8) = 0;
                    *(uint64_u *)(v61 - 32) = 0x3f80000000000000;
                    *(uint64_u *)((void *)(v61 - 32) + 8) = 0;
                    *(uint64_u *)(v61 - 16) = 0;
                    *(uint64_u *)((void *)(v61 - 16) + 8) = 0x3f800000;
                } else {
                    sub_1455d0b00(local_200, v62, local_1a8);
                    v59 = *(ptr_u *)&local_150[40];
                    v53 = *(uint64_u *)&local_110[32];
                    v63 = *(uint128_t *)&local_1a8[32];
                    *(v256_u *)(v61 - 48) = *(v256_u *)local_1a8;
                    *(uint128_t *)(v61 - 16) = v63;
                }
                *(uint128_t *)v61 = 0;
                v60 = v60 + 2;
                v61 = v61 + 64;
            } while ((uint64_t)v51 << 1 != v60);
            v64 = *(uint64_u *)&local_150[56];
            memset(v53, 0, (uint32_t)(v64 << 2));
            if (*(uint32_u *)&local_150[24] == 0) {
                v54 = v10;
                goto L_b67;
            }
            v65 = 0;
            do {
                *(uint128_t *)(v10 + v65 + 48) = 0;
                v65 = v65 + 64;
            } while ((uint32_t)v64 << 6 != v65);
            v54 = v10;
            goto L_b67;
        }
        v54 = v10;
    }
    *(uint64_u *)&local_110[32] = v53;
    memset(v53, 0, (uint64_t)v51 << 2);
L_b67:
    v66 = *(uint32_u *)&local_150[48];
    v67 = *(ptr_u *)&local_110[24];
    v68 = *(ptr_u *)&local_110[32];
    if (*(uint16_u *)&local_150[16] != 0) {
        v69 = 0;
        v70 = v11 + 12;
        do {
            sub_1455d0b00(local_200, (uint16_t)v69, local_1a8);
            v71 = *(uint8_t *)(v67 + v69);
            v72 = *(uint32_u *)v70;
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            v74 = *(uint128_t *)&local_1a8[48];
            v69 = v69 + 1;
            v75 = v68 + ((uint64_t)v71 << 2);
            *(float_u *)v75 = as_f32((uint32_t)v73) + *(float_u *)v75;
            v76 = v54 + ((uint32_t)v71 << 6) + 48;
            *(uint128_t *)v76 = v_fmuladd32x4(v73, v74, *(uint128_u *)v76);
            v70 = v70 + 16;
        } while (v66 != v69);
    }
    v77 = *(uint32_u *)&local_150[24];
    *(uint64_u *)&local_150[32] = v66;
    if (v77 == 0) {
        v78 = *(ptr_u *)&local_1a8[80];
        v79 = *(uint64_u *)&local_150[56];
    } else {
        v79 = *(uint64_u *)&local_150[56];
        v78 = *(ptr_u *)&local_1a8[80];
        v80 = 0;
        v81 = v54 + 48;
        do {
            v82 = *(uint32_u *)(v68 + (v80 << 2));
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v80 = v80 + 1;
            v84 = rcpps(v83);
            v85 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84);
            *(uint128_t *)v81 = v_fcmp_une32x4(v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v85, *(uint128_u *)v81);
            v81 = v81 + 64;
        } while (v79 != v80);
        v86 = zext256_64(v79 - 1);
        v87 = xor256(v_shuffle64x4(v86, v86, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v88 = 0;
        do {
            v89 = v_shuffle64x4(zext256_64(v88), zext256_64(v88), 0, 0, 0, 0);
            v90 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87)));
            v91 = xor256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), v_eq32x8(zext256_128(v85), zext256_128(v85)));
            v92 = ((uint128_t)v_truncsats32to16x4(extract128_256(v91, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v91));
            v93 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v92, v92, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v88,   v68,   trunc128_256(v93),   extract128_256(v93, 128));
            v88 = v88 + 8;
        } while (((uint32_t)(v79 + 7) & 0xfffffff8) != v88);
    }
    if (v78->f0x518_8 == 0) {
        if (*(uint16_u *)(v78->f0x310_64 + 474) != 0xffff) {
            *(uint128_t *)local_1a8 = 0;
            v94 = (void *)v78->f0x8_64;
            v95 = *(uint8_t *)(v78->f0x528_64 + 24);
            local_288 = *(uint128_t *)(v54 + 48);
            v96 = *(ptr_u *)v94;
            *(uint8_t *)(v10 - 16) = v95 ^ 1;
            if ((uint8_t)VTCALL(v96, 21)(v94, &local_288, v96, local_1a8)   != 0) {
                v97 = *(uint128_t *)local_1a8;
                *(uint128_t *)(v54 + 48) = v97;
            }
        }
    } else {
        v98 = v78->f0x414_8;
        if (v98 != 0) {
            v99 = *(ptr_u *)&local_110[16];
            *(uint64_u *)&local_150[48] = *(uint64_u *)local_150;
            *(uint64_u *)&local_200[48] = v99->f0x30_64;
            v100 = 0;
            v101 = 0;
            v102 = 0;
            do {
                v103 = *(ptr_u *)((void *)v78 + (v100 << 3) + 1048);
                if (*(uint8_t *)(v103 + 908) != 0) goto continue_b84;
                v104 = *(ptr_u *)&local_200[40];
                v105 = *(uint8_t *)(v103 + 909);
                *(uint128_t *)local_278 = *(uint128_t *)(v104 + 48);
                *(uint8_t *)(v10 - 24) = v105;
                v106 = *(uint64_u *)&local_150[48];
                v107 = *(ptr_u *)&local_200[48];
                *(ptr_u *)(v10 - 8) = local_2f8;
                *(ptr_u *)(v10 - 16) = local_1a8;
                *(uint64_u *)(v10 - 32) = v106;
                v108 = (uint8_t)sub_1447baf30(v78, v107, local_278, v104, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                if (v108 != 0) {
                    v101 = v_fadd32x4(v101, *(uint128_u *)&local_1a8[48]);
                }
                v102 = v102 + (uint32_t)v108;
            continue_b84:
                v100 = v100 + 1;
            } while (v98 != v100);
            if (v102 >= 1) {
                v109 = (uint128_t)as_u32((float)v102);
                v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                v111 = rcpps(v110);
                v112 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v111, v111), v101);
                *(uint128_t *)(v54 + 48) = v112;
            }
        }
    }
    v113 = *(ptr_u *)&local_150[40];
    memset(v113, 0, (uint32_t)v79 << 4);
    v114 = *(ptr_u *)&local_110[24];
    v115 = *(uint64_u *)&local_150[32];
    if (*(uint16_u *)&local_150[16] != 0) {
        v116 = 0;
        do {
            sub_1455d0b00(local_200, (uint16_t)v116, local_1a8);
            v117 = *(uint8_t *)(v114 + v116);
            v118 = *(uint128_t *)local_1a8;
            v119 = *(uint128_t *)&local_1a8[16];
            v120 = *(uint128_t *)&local_1a8[32];
            v116 = v116 + 1;
            v121 = v54 + (v117 << 6);
            v122 = v_fsub32x4(*(uint128_t *)&local_1a8[48], *(uint128_u *)(v121 + 48));
            v123 = *(uint128_t *)v121;
            v124 = *(uint128_t *)(v121 + 16);
            v125 = *(uint128_t *)(v121 + 32);
            v126 = v_shuffle32x4(v_fmul32x4(v123, v118), 0, 0, 1, 2, 7);
            v127 = v_shuffle32x4(v_fmul32x4(v124, v118), 0, 0, 1, 2, 7);
            v128 = v_shuffle32x4(v_fmul32x4(v125, v118), 0, 0, 1, 2, 7);
            v129 = v_shuffle32x4(v_fmul32x4(v120, v125), 0, 0, 1, 2, 7);
            v130 = v_shuffle32x4(v_fmul32x4(v120, v124), 0, 0, 1, 2, 7);
            v131 = v_shuffle32x4(v_fmul32x4(v120, v123), 0, 0, 1, 2, 7);
            v132 = v_shuffle32x4(v_fmul32x4(v123, v119), 0, 0, 1, 2, 7);
            v133 = v_shuffle32x4(v_fmul32x4(v124, v119), 0, 0, 1, 2, 7);
            v134 = v_shuffle32x4(v_fmul32x4(v125, v119), 0, 0, 1, 2, 7);
            v135 = v_fadd32x4(v_shuffle32x4(v126, v127, 0, 2, 4, 6), v_shuffle32x4(v126, v127, 1, 3, 5, 7));
            v136 = v_fadd32x4(v_shuffle32x4(v128, v127, 0, 2, 4, 6), v_shuffle32x4(v128, v127, 1, 3, 5, 7));
            v137 = v_fadd32x4(v_shuffle32x4(v129, v130, 0, 2, 4, 6), v_shuffle32x4(v129, v130, 1, 3, 5, 7));
            v138 = v_fadd32x4(v_shuffle32x4(v131, v130, 0, 2, 4, 6), v_shuffle32x4(v131, v130, 1, 3, 5, 7));
            v139 = v_fadd32x4(v_shuffle32x4(v134, v133, 0, 2, 4, 6), v_shuffle32x4(v134, v133, 1, 3, 5, 7));
            v140 = *(uint32_u *)(v11 + 8);
            v141 = v_shuffle32x4(v_fmul32x4(v123, v122), 0, 0, 1, 2, 7);
            v142 = v_shuffle32x4(v_fmul32x4(v124, v122), 0, 0, 1, 2, 7);
            v143 = v_shuffle32x4(v_fmul32x4(v122, v125), 0, 0, 1, 2, 7);
            v144 = v_fadd32x4(v_shuffle32x4(v143, v142, 0, 2, 4, 6), v_shuffle32x4(v143, v142, 1, 3, 5, 7));
            v145 = v_fadd32x4(v_shuffle32x4(v141, v142, 0, 2, 4, 6), v_shuffle32x4(v141, v142, 1, 3, 5, 7));
            v146 = *(uint32_u *)(v11 + 12);
            v147 = v_fadd32x4(v_shuffle32x4(v132, v133, 0, 2, 4, 6), v_shuffle32x4(v132, v133, 1, 3, 5, 7));
            v148 = v_fadd32x4(v_shuffle32x4(v145, v144, 0, 2, 4, 6), v_shuffle32x4(v145, v144, 1, 3, 5, 7));
            v149 = *(uint32_u *)(v11 + 4);
            v150 = *(uint32_u *)v11;
            v151 = v_fmul32x4(v148, v148);
            v152 = v113 + (v117 << 4);
            *(uint128_t *)v152 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v138, v137, 0, 2, 4, 6), v_shuffle32x4(v138, v137, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v147, v139, 0, 2, 4, 6), v_shuffle32x4(v147, v139, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v135, v136, 0, 2, 4, 6), v_shuffle32x4(v135, v136, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v151, v151, 2, 0, 5, 7), v_shuffle32x4(v151, v151, 1, 2, 4, 7)), *(uint128_u *)v152))));
            v11 = v11 + 16;
        } while (v115 != v116);
    }
    v153 = *(ptr_u *)&local_110[16];
    v154 = *(uint64_u *)&local_150[24];
    v155 = v153->f0x1c_32;
    v156 = v153->f0x20_32;
    v157 = *(uint64_u *)&local_110[32];
    *(ptr_u *)local_2b8 = v113;
    *(uint32_u *)&local_2b8[8] = v154;
    *(uint64_u *)local_2a8 = v157;
    *(uint32_u *)&local_2a8[8] = v154;
    *(uint32_u *)(v10 - 16) = v156;
    sub_14542d6b0(v78, local_2a8, local_2b8, v155, __unset(stack_28));
    v158 = v154 == 0;
    if (v158) {
        v159 = 0;
    } else {
        v160 = (uint32_t)*(uint8_t *)&local_1a8[64] << 6;
        __chkstk();
        v159 = v10 - v160;
        v10 = v159;
    }
    v161 = *(uint128_t *)&local_248[48];
    v162 = (void *)v78 + 192;
    v163 = *(uint128_t *)v162;
    v164 = *(uint128_t *)local_248;
    v165 = *(uint128_t *)&local_248[16];
    v166 = *(uint128_t *)&local_248[32];
    v167 = *(ptr_u *)&local_1a8[72];
    v168 = *(uint64_u *)&local_150[56];
    v169 = *(uint64_u *)&local_150[32];
    *(uint128_t *)&local_278[16] = v_sub16x8(v161, v163);
    v170 = v_shuffle32x4(v_fsub32x4(v161, v163), *(uint128_u *)&local_278[16], 0, 1, 2, 7);
    if (!v158) {
        v171 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v170, v170, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v172 = v_fmuladd32x4(v_shuffle64x2(v171, v171, 1, 3), 0x4200000042000000, v170);
        v173 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v174 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v173), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v173, v173);
        v175 = v_fround_rtz32x4(v_fmul32x4(v172, v174));
        v176 = v_truncsats32to16x4(v_ftosi_rtz32x4(v175));
        v177 = v_shuffle32x4(v_shuffle32x4(v172, v_fmuladd32x4(v_fneg32x4(v175), u128(0x4200000042000000, 0x4200000042000000), v172), 4, 5, 2, 3), ((uint128_t)v176 << 64) | v176, 0, 1, 2, 4);
        v178 = 0;
        do {
            v179 = v54 + v178;
            v180 = *(uint128_t *)v179;
            v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
            v182 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v165, v_shuffle32x4(v166, v165, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)(v179 + 48));
            v183 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
            v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
            v185 = rsqrtps(v184);
            v186 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185), v184) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v184);
            v187 = rcpps(v186);
            v188 = v_select32x4(v_fcmp_oeq32x4(v186 ^ u128(0x8000000080000000, 0x8000000080000000), v186), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v186, v187, u128(0xbf800000bf800000, 0xbf800000bf800000))), v187, v187));
            v189 = v_fmul32x4(v188, *(uint128_u *)(v179 + 16));
            v190 = v_fmul32x4(v188, v180);
            v191 = v_fmul32x4(v188, *(uint128_u *)(v179 + 32));
            v192 = (uint32_t)v190;
            v193 = (uint32_t)v189;
            v194 = v159 + v178;
            *(uint128_t *)v194 = v_fmuladd32x4(v166, v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_fmuladd32x4(v165, v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v164)));
            v195 = (uint32_t)v191;
            v196 = (uint32_t)v182;
            v197 = v_fmuladd32x4(v166, v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fmuladd32x4(v165, v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_fmuladd32x4(v164, v_shuffle32x4(v196, v196, 0, 0, 0, 0), v177)));
            v198 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v186);
            v199 = v_shuffle32x4(v197, v177, 0, 1, 2, 7);
            *(uint128_t *)(v194 + 16) = v_shuffle32x4(v_fmuladd32x4(v166, v_shuffle32x4(v189, v189, 2, 2, 6, 6), v_fmuladd32x4(v165, v_shuffle32x4(v189, v189, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v164))), v198, 0, 1, 2, 4);
            *(uint128_t *)(v194 + 32) = v_shuffle32x4(v_fmuladd32x4(v166, v_shuffle32x4(v191, v191, 2, 2, 6, 6), v_fmuladd32x4(v165, v_shuffle32x4(v191, v191, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v164))), v198, 0, 1, 2, 6);
            v200 = v_fround_rtz32x4(v_fmul32x4(v199, v174));
            v201 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v200));
            v202 = v_shuffle32x4(v_shuffle32x4(v197, v_fmuladd32x4(v200, u128(0xc2000000c2000000, 0xc2000000c2000000), v199), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v177), 0, 1, 2, 7);
            v203 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v202, v202, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(v194 + 48) = v_fmuladd32x4(v_shuffle64x2(v203, v203, 1, 3), 0x4200000042000000, v202);
            v178 = v178 + 64;
        } while (v168 << 6 != v178);
    }
    *(uint64_u *)local_298 = v159;
    *(uint32_u *)&local_298[8] = v154;
    sub_1447bb7d0(v78, local_298);
    if (*(uint16_u *)&local_150[16] != 0) {
        v204 = 0;
        v205 = 0;
        do {
            v206 = (void *)v78->f0x538_64;
            v207 = *(uint64_u *)local_150 + v204;
            v208 = *(uint128_t *)v207;
            v209 = *(uint32_u *)(v207 + 12);
            v210 = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
            v211 = *(uint128_t *)(v207 + 16);
            v212 = v_fadd32x4(v208, v208);
            v213 = v_shuffle32x4(v208, v208, 1, 2, 4, 7);
            v214 = v_shuffle32x4(v208, v208, 2, 0, 5, 7);
            v215 = v_shuffle32x4(v212, v212, 1, 2, 4, 7);
            v216 = v_shuffle32x4(v212, v212, 2, 0, 5, 7);
            v217 = v_fmuladd32x4(v214, v212, v_fmul32x4(v215, v210));
            v218 = v_fmuladd32x4(v_fneg32x4(v210), v216, v_fmul32x4(v213, v212));
            v219 = v_fmuladd32x4(v_fneg32x4(v216), v214, v_fneg32x4(v_fmuladd32x4(v213, v215, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_1a8 = v_shuffle32x4(v218, v_shuffle32x4(v219, v217, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v217, v_shuffle32x4(v218, v219, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v219, v_shuffle32x4(v217, v218, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1a8[48] = v211;
            sub_1454ae590(v78, (uint16_t)v205, local_1a8, ((uint32_t)*(uint16_u *)(v206 + (v204 << 1) + 44) << 6) + *(uint64_u *)&local_110[8]);
            v205 = v205 + 1;
            v204 = v204 + 32;
        } while (v169 != v205);
    }
    if (v78->f0x414_8 != 0) {
        v220 = 0;
        do {
            v221 = *(ptr_u *)((void *)v78 + (v220 << 3) + 1048);
            v222 = *(uint64_u *)local_150;
            v223 = *(ptr_u *)&local_110[8];
            v224 = *(ptr_u *)(*(uint64_u *)&local_110[16] + 48);
            v225 = v221->f0x38d_8;
            local_258 = *(uint128_t *)v162;
            *(uint8_t *)(v10 - 24) = v225;
            *(ptr_u *)(v10 - 8) = local_2f8;
            *(ptr_u *)(v10 - 16) = local_1a8;
            *(uint64_u *)(v10 - 32) = v222;
            if ((uint8_t)sub_1447baf30(v78, v224, &local_258, v223, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40)) != 0) {
                sub_1455d0f90(v221, v167, local_1a8, local_2f8);
            }
            if (v78->f0x518_8 == 0) {
                v226 = 0.0f;
            } else {
                v227 = *(float_u *)(*(uint64_u *)&local_110[16] + 28);
                v228 = f32_max_x86((*(float_u *)(*(uint64_u *)((void *)v78 + ((uint64_t)v221->f0x38c_8 << 3) + 784) + 284) / *(float_u *)(*(uint64_u *)((void *)v78 + ((uint64_t)v221->f0x38d_8 << 3) + 784) + 284) - v227) / (1.0f - v227), 0.0f);
                v226 = f32_fma(-0.1f, f32_min_x86(v228, 1.0f), 0.1f);
            }
            v221->f0x380_32 = as_u32(v226);
            v220 = v220 + 1;
        } while (v220 < v78->f0x414_8);
    }
    v229 = *(uint64_u *)&local_200[80];
    if (v229 != 0) {
        sub_144d9c130(v229);
    }
    v230 = *(uint64_u *)&local_200[72];
    if (v230 != 0) {
        sub_144d9c130(v230);
    }
    v231 = *(uint64_u *)&local_200[64];
    if (v231 != 0) {
        sub_144d9c130(v231);
    }
    v232 = *(uint64_u *)&local_200[56];
    if (v232 != 0) {
        sub_144d9c130(v232);
    }
    sub_145322af0(v167);
    return;
}
