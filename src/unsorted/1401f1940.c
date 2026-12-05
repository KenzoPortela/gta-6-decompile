#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401f1940.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400beae0.h"
#include "unsorted/140103a80.h"
#include "unsorted/14011c030.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151c40.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140266690.h"
#include "unsorted/141f96530.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e33d10.h"
#include "unsorted/144e51210.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/1450b8120.h"
#include "unsorted/1454a85d0.h"
#include "unsorted/1455837e0.h"
#include "unsorted/1455c2470.h"

int8_t class_146514960__vf6(struct class_146514960 *self, struct class_14646f650 *a2, struct s_1401f1940_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    struct s_1401f1940_32 *v1;
    uint8_t v2, v3, v4, v28, v31, v35, v36, v38, v39, v43, v47, v49, v50, v98, v151;
    struct s_1401f1940_33 *v5;
    void *v6, *v8, *v40, *v52, *v57, *v60, *v74, *v75, *v76, *v78, *v79;
    v256_t v7, v10, v11, v16, v17, v18, v19, v24, v25, v48, v51, v80, v149, v150;
    uint32_t v9, v41, v44, v97, v154, v155;
    uint128_t v12, v13, v14, v15, v20, v21, v22, v23, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v77, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148;
    struct s_1401f1940_34 *v26, *v33;
    uint64_t v27, v30, v42, v56, v61, v95, v96, v104, v153;
    int16_t v29;
    uint16_t v32;
    struct s_1401f1940_36 *v34;
    struct s_1401f1940_35 *v37;
    struct s_144e25a00_0 *v45;
    struct s_1401f1940_43 *v46;
    struct s_1401f1940_48 *v53;
    struct s_1401f1940_49 *v54;
    int32_t v55, v59;
    struct s_1401f1940_51 *v58;
    struct s_1401f1940_46 *v99, *v100, *v121;
    struct s_1401f1940_47 *v101, *v102;
    struct s_141f96530_1 *v103;
    struct s_1401f1940_38 *v152;
    uint8_t local_159;
    uint8_t local_158[72];
    uint8_t local_108[44];
    uint8_t local_d8[9];
    uint8_t local_c8[9];

    v1 = (struct s_1401f1940_32 *)a7;
    if (v1 == NULL) {
        return 0;
    }
    if ((self->f0x5e_8 & 0x10) == 0) {
        return 0;
    }
    if (self->f0x18_64 == 0) {
        return 0;
    }
    if (self->f0x3c_8 == 2) {
        return 0;
    }
    v2 = self->f0x29c_8;
    v3 = a10;
    local_159 = v2;
    v4 = v2 | 0x20;
    self->f0x29c_8 = v4;
    self->f0x29c_8 = (v4 & 0xf7) | ((uint8_t)sub_144f480e0(a2, self->f0x29a_16) << 3);
    v5 = (struct s_1401f1940_33 *)self->vt->vf16__purecall(self);
    sub_140266690(self, local_158, a2, v5, self->f0x40_8, (a2->f0xb17_8 & 0x20) >> 5, v3);
    v6 = (void *)self + 96;
    self->f0xa0_64 = *(uint64_u *)&local_158[64];
    v7 = *(v256_u *)local_158;
    v8 = (void *)self + 128;
    *(v256_u *)v8 = *(v256_u *)&local_158[32];
    *(v256_u *)v6 = v7;
    v9 = *(uint32_u *)&g_14908f6f0;
    if (v9 == 0) {
        self->f0xe8_64 = self->f0xa0_64;
        v10 = *(v256_u *)v6;
        v11 = *(v256_u *)v8;
        v12 = trunc128_256(v11);
        v13 = extract128_256(v11, 128);
        v14 = trunc128_256(v10);
        v15 = extract128_256(v10, 128);
    } else {
        *(ptr_u *)local_c8 = v5;
        *(uint8_t *)&local_c8[8] = self->f0x40_8;
        sub_1455837e0(local_108, self, v9 + (uint32_t)sub_144e51e70(self, local_c8));
        sub_140266690(self, local_158, a2, *(uint64_u *)local_108, *(uint8_t *)&local_108[8], (a2->f0xb17_8 & 0x20) >> 5, 0);
        self->f0xe8_64 = *(uint64_u *)&local_158[64];
        v16 = *(v256_u *)local_158;
        v17 = *(v256_u *)&local_158[32];
        v12 = trunc128_256(v17);
        v13 = extract128_256(v17, 128);
        v14 = trunc128_256(v16);
        v15 = extract128_256(v16, 128);
    }
    *(v256_u *)((void *)self + 200) = concat256_128(v13, v12);
    *(v256_u *)((void *)self + 168) = concat256_128(v15, v14);
    if ((uint8_t)sub_1455c2470(a2->f0x810_32) == 0 || *(uint8_t *)&g_14908f71a == 0) {
        self->f0x130_64 = self->f0xa0_64;
        v18 = *(v256_u *)v6;
        v19 = *(v256_u *)v8;
        v20 = trunc128_256(v19);
        v21 = extract128_256(v19, 128);
        v22 = trunc128_256(v18);
        v23 = extract128_256(v18, 128);
    } else {
        *(ptr_u *)local_d8 = v5;
        *(uint8_t *)&local_d8[8] = self->f0x40_8;
        sub_1455837e0(local_108, self, (uint32_t)(sub_144e51e70(self, local_d8) + 2));
        sub_140266690(self, local_158, a2, *(uint64_u *)local_108, *(uint8_t *)&local_108[8], (a2->f0xb17_8 & 0x20) >> 5, 0);
        self->f0x130_64 = *(uint64_u *)&local_158[64];
        v24 = *(v256_u *)local_158;
        v25 = *(v256_u *)&local_158[32];
        v20 = trunc128_256(v25);
        v21 = extract128_256(v25, 128);
        v22 = trunc128_256(v24);
        v23 = extract128_256(v24, 128);
    }
    *(v256_u *)((void *)self + 272) = concat256_128(v21, v20);
    *(v256_u *)((void *)self + 240) = concat256_128(v23, v22);
    v26 = (struct s_1401f1940_34 *)v5->f0x18_64;
    v27 = sub_144e51960(v26);
    if ((uint8_t)v27 == 0) {
        v28 = self->f0x29d_8 & 0xfe;
        self->f0x29d_8 = v28;
        v29 = v5->f0x34_16;
        if (v29 >= 1) {
            v30 = 0;
            v31 = v28;
            do {
                v32 = *(uint16_u *)(v5->f0x20_64 + v30 + 34);
                if (v32 == 0xffff) goto continue_b22;
                v33 = (struct s_1401f1940_34 *)v5->f0x18_64;
                if (v33 == NULL) goto continue_b22;
                v34 = *(ptr_u *)((void *)v33 + (uint64_t)v32 * 272 + 24);
                if (v34 != NULL && v34->f0x6c_16 >= 2) {
                    v35 = v31 | 1;
                    self->f0x29d_8 = v35;
                    v31 = v35;
                }
            continue_b22:
                v30 = v30 + 112;
            } while ((uint64_t)((int64_t)v29 * 112) != v30);
        }
    } else if (v26 == NULL) {
        v36 = 0;
        self->f0x29d_8 = (self->f0x29d_8 & 0xfe) | v36;
    } else {
        v37 = (struct s_1401f1940_35 *)v26->f0x18_64;
        if (v37 == NULL) {
            v38 = 0;
        } else {
            v38 = v37->f0x6c_16 > 1;
        }
        self->f0x29d_8 = (self->f0x29d_8 & 0xfe) | v38;
    }
    v39 = self->f0x29c_8;
    if ((v39 & 8) == 0) {
        v40 = (void *)v1->f0x10_64;
        v41 = *(uint32_u *)(*(uint64_u *)(v40 + ((uint64_t)self->f0x54_32 << 3)) + 112);
        if (v41 != 0) {
            if (a3->f0x30_8 != 4) {
                v42 = VCALL(a3, 81)(a3, v40);
                v43 = local_159;
                if ((uint8_t)v42 == 0) {
                    v44 = 0xffffffff;
                } else {
                    sub_14006e840(VCALL(a3, 21)(a3), local_158, v41);
                    if (*(uint8_t *)local_158 == 0) {
                        v44 = 0xffffffff;
                    } else {
                        v44 = *(uint32_u *)&local_158[4];
                    }
                }
            } else {
                v44 = self->f0x58_32;
                v43 = local_159;
            }
            if (VCALL(a3, 21)(a3)   == 0) {
                v45 = (struct s_144e25a00_0 *)a3->f0xf0_64;
                v46 = (struct s_1401f1940_43 *)sub_144e25a00(v45);
            } else {
                v46 = (struct s_1401f1940_43 *)VCALL(a3, 21)(a3);
                v45 = (struct s_144e25a00_0 *)__clobbered_rcx;
            }
            v47 = self->f0x29c_8;
            if ((v47 & 2) != 0) {
                v48 = *(v256_u *)((void *)self + 512);
                *(v256_u *)((void *)self + 608) = *(v256_u *)((void *)self + 544);
                *(v256_u *)((void *)self + 576) = v48;
                v49 = v47 | 4;
            } else {
                v49 = v47 & 0xf9;
            }
            self->f0x29c_8 = v49;
            if (v44 == -1 || v46 == NULL || (int32_t)v44 >= (int32_t)v46->f0x1d4_32) {
                self->f0x29c_8 = v49 & 0xfc;
                return 1;
            }
            v50 = (v43 >> 5) & a5;
            if (v50 != 0) {
                v51 = *(v256_u *)((void *)self + 320);
                *(v256_u *)((void *)self + 416) = *(v256_u *)((void *)self + 352);
                *(v256_u *)((void *)self + 384) = v51;
            }
            if ((*(uint8_t *)(*(uint64_u *)(self->vt->vf16__purecall(self)   + 24) + 256) & 1) != 0) {
                v52 = (void *)sub_144e258f0(a3);
                v53 = (struct s_1401f1940_48 *)VCALL(v52, 54)(v52);
                if (v53 == NULL) {
                    if (sub_1450b8120(*(uint64_u *)(sub_144e258f0(a3) + 368)) == 0) goto L_b50;
                } else {
                    if (v53->f0xf4_32 == 0) goto L_b50;
                    v54 = (struct s_1401f1940_49 *)VCALL(a3, 21)(a3);
                    v55 = v54->f0x1d0_32;
                    v56 = v44;
                    if ((int32_t)v44 >= v55) {
                        v57 = (void *)v54->f0x198_64;
                        do {
                            v56 = sub_144e33d10(v57, (uint32_t)v55, (uint32_t)v56);
                        } while ((int32_t)v56 >= v55);
                    }
                    if ((uint8_t)sub_1454a85d0(v53->f0x78_64, (uint32_t)v56) != 0) goto L_b50;
                }
                VCALL(a3, 27)(a3, v44, (void *)self + 512);
                v58 = (struct s_1401f1940_51 *)VCALL(a3, 21)(a3);
                v59 = v58->f0x1d0_32;
                if ((int32_t)v44 >= v59) {
                    v60 = (void *)v58 + 416;
                    v44 = v44 - v59;
                } else {
                    v60 = (void *)(v58->f0x18_64 + 48);
                }
                v61 = *(uint64_u *)v60 + ((int64_t)(int32_t)v44 << 6);
                v62 = *(uint128_t *)(v61 + 16);
                v63 = *(uint128_t *)v61;
                v64 = *(uint128_t *)(v61 + 32);
                v65 = v_shuffle32x4(v63, v64, 0, 4, 1, 5);
                v66 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
                v67 = v_shuffle32x4(v62, 0, 2, 6, 3, 7);
                v68 = *(uint32_u *)(v61 + 52);
                v69 = v_shuffle32x4(v65, v66, 0, 4, 1, 5);
                v70 = v_shuffle32x4(v65, v66, 2, 6, 3, 7);
                v71 = *(uint32_u *)(v61 + 48);
                v72 = *(uint32_u *)(v61 + 56);
                v73 = v_shuffle32x4(v_shuffle32x4(v63, v64, 2, 6, 3, 7), v67, 0, 4, 1, 5);
                v74 = (void *)self + 448;
                *(uint128_t *)v74 = v69;
                v75 = (void *)self + 464;
                *(uint128_t *)v75 = v70;
                v76 = (void *)self + 480;
                *(uint128_t *)v76 = v73;
                v77 = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v70, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v71, v71, 0, 0, 0, 0)))));
                v78 = (void *)self + 496;
                *(uint128_t *)v78 = v77;
                v79 = *(ptr_u *)(VCALL(a3, 21)(a3, v67, v70, v77)   + 8);
                if (v79 == NULL) {
                    v80 = *(v256_u *)v74;
                    *(v256_u *)&local_158[32] = *(v256_u *)v76;
                    *(v256_u *)local_158 = v80;
                    v79 = v74;
                } else {
                    v81 = *(uint128_t *)(v79 + 16);
                    v82 = *(uint128_t *)(v79 + 32);
                    v83 = *(uint128_t *)(v79 + 48);
                    v84 = *(uint128_t *)v79;
                    v85 = v_fadd32x4(v_shuffle32x4(v81, v_shuffle32x4(v82, v81, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v86 = v_fmul32x4(v85, *(uint128_u *)v78);
                    v87 = v_fmul32x4(v85, *(uint128_u *)v76);
                    v88 = v_fmul32x4(v85, *(uint128_u *)v75);
                    v89 = v_fmul32x4(v85, *(uint128_u *)v74);
                    v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v91 = (uint32_t)v89;
                    v92 = (uint32_t)v86;
                    v93 = (uint32_t)v88;
                    *(uint128_t *)local_158 = v_fmuladd32x4(v82, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
                    v94 = (uint32_t)v87;
                    *(uint128_t *)&local_158[16] = v_fmuladd32x4(v82, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
                    *(uint128_t *)&local_158[32] = v_fmuladd32x4(v82, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
                    *(uint128_t *)&local_158[48] = v_fmuladd32x4(v82, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmuladd32x4(v84, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v83))));
                }
                v95 = ((uint64_t)v79 & 0xffffffffffffff00) | (self->f0x29c_8 | 2);
                goto L_b76;
            }
        L_b50:
            v96 = v44;
            VCALL(a3, 29)(a3, v96, local_158);
            v97 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_158));
            v98 = ~(uint8_t)v97;
            if ((v98 & 7) != 0) {
                v99 = (struct s_1401f1940_46 *)(((uint64_t)v97 & 0xffffffffffffff00) | v98);
                v95 = ((uint64_t)v99 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
            } else {
                v100 = (struct s_1401f1940_46 *)sub_144e258f0(a3);
                if (v100 == NULL) {
                    v95 = ((uint64_t)v100 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
                } else {
                    v101 = (struct s_1401f1940_47 *)v100->f0x170_64;
                    if (v101 == NULL) {
                        v95 = ((uint64_t)v100 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
                    } else {
                        v102 = (struct s_1401f1940_47 *)v101->f0x4a0_64;
                        if (v102 == NULL) {
                            v103 = (struct s_141f96530_1 *)(v101->f0x1d8_64 + (uint64_t)*(uint16_u *)(v101->f0x1c8_64 + v96 * 6) * 10);
                            if (v44 != (uint32_t)*(int16_u *)((void *)v103 + 6)) {
                                v95 = ((uint64_t)v100 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
                                goto L_b76;
                            }
                            v102 = v101;
                            v104 = (uint64_t)local_108;
                        } else {
                            v103 = (struct s_141f96530_1 *)(v102->f0x1d8_64 + (uint64_t)*(uint16_u *)(v102->f0x1c8_64 + v96 * 6) * 10);
                            if (v44 != (uint32_t)*(int16_u *)((void *)v103 + 6)) {
                                v95 = ((uint64_t)v100 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
                                goto L_b76;
                            }
                            v104 = (uint64_t)local_108;
                        }
                        sub_141f96530(v102, v103, v104);
                        v105 = *(uint128_t *)local_108;
                        v106 = *(uint32_u *)&local_108[12];
                        v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
                        v108 = *(uint128_t *)&local_108[16];
                        v109 = v_fadd32x4(v105, v105);
                        v110 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
                        v111 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
                        v112 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
                        v113 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
                        v114 = v_fmuladd32x4(v111, v109, v_fmul32x4(v112, v107));
                        v115 = v_fmuladd32x4(v_fneg32x4(v107), v113, v_fmul32x4(v110, v109));
                        v116 = v_fmuladd32x4(v_fneg32x4(v113), v111, v_fneg32x4(v_fmuladd32x4(v110, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v117 = *(uint32_u *)&local_108[32];
                        v118 = v_fmul32x4(v_shuffle32x4(v115, v_shuffle32x4(v116, v114, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v117, v117, 0, 0, 0, 0));
                        v119 = *(uint32_u *)&local_108[36];
                        v120 = *(uint32_u *)&local_108[40];
                        v121 = *(ptr_u *)(sub_144e25940(v100->f0x170_64, v100->f0x1a0_64) + 8);
                        v122 = *(uint128_t *)((void *)v121 + 16);
                        v123 = *(uint128_t *)((void *)v121 + 32);
                        v124 = *(uint128_t *)v121;
                        v125 = *(uint128_t *)((void *)v121 + 48);
                        v126 = v_fmul32x4(v108, v_fadd32x4(v_shuffle32x4(v122, v_shuffle32x4(v123, v122, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v127 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                        v130 = rsqrtps(v129);
                        v131 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v129) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v129);
                        v132 = rcpps(v131);
                        v133 = v_select32x4(v_fcmp_oeq32x4(v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v131, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))), v132, v132));
                        v134 = (uint32_t)v126;
                        v135 = v_fmul32x4(v133, v118);
                        v136 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v114, v_shuffle32x4(v115, v116, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v119, v119, 0, 0, 0, 0)), v133);
                        v137 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v116, v_shuffle32x4(v114, v115, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v120, v120, 0, 0, 0, 0)), v133);
                        v138 = (uint32_t)v135;
                        v139 = (uint32_t)v136;
                        *(uint128_t *)local_158 = v_fmuladd32x4(v123, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v124)));
                        v140 = (uint32_t)v137;
                        v141 = v_fmuladd32x4(v123, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmuladd32x4(v124, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v125)));
                        v142 = v_shuffle32x4(v141, v125, 0, 1, 2, 7);
                        v143 = v_fadd32x4(v131, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v144 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(v123, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v124))), v143, 0, 1, 2, 4);
                        *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(v123, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v124))), v143, 0, 1, 2, 6);
                        v145 = v_fround_rtz32x4(v_fmul32x4(v142, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v144, v144)));
                        v146 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v145));
                        v147 = v_shuffle32x4(v_shuffle32x4(v141, v_fmuladd32x4(v_fneg32x4(v145), u128(0x4200000042000000, 0x4200000042000000), v142), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v125), 0, 1, 2, 7);
                        v148 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v147, v147, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v148, v148, 1, 3), 0x4200000042000000, v147);
                        v95 = ((uint64_t)v121 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
                    }
                }
            }
        L_b76:
            v149 = *(v256_u *)local_158;
            *(v256_u *)((void *)self + 352) = *(v256_u *)&local_158[32];
            *(v256_u *)((void *)self + 320) = v149;
            if (v50 == 0) {
                v150 = *(v256_u *)local_158;
                *(v256_u *)((void *)self + 416) = *(v256_u *)&local_158[32];
                *(v256_u *)((void *)self + 384) = v150;
            }
            self->f0x29c_8 = (uint8_t)v95 | 1;
            v151 = self->f0x29d_8;
            self->f0x29d_8 = (v151 & 0xfb) | ((uint8_t)(((v95 & 0xffffffffffffff00) | v151) << 1) & 4);
            return 1;
        }
    }
    self->f0x29c_8 = v39 & 0xfe;
    if ((v39 & 0x10) != 0) {
        v152 = (struct s_1401f1940_38 *)sub_144e333d0(48, 1, 1, 1);
        self->f0x290_64 = (uint64_t)v152;
        *(v256_u *)v152 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v152 + 16) = v256(0, 0, 0, 0);
        v153 = *(uint64_u *)&g_14a943aa8;
        v154 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - v153) >> 5);
        v152->f0x28_32 = v154;
        v152->f0x20_32 = v154;
        v155 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24) - v153) >> 5);
        v152->f0x2c_32 = v155;
        v152->f0x24_32 = v155;
    } else {
        self->f0x290_64 = 0;
    }
    return 0;
}
