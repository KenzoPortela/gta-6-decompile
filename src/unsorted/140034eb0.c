#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140034eb0.h"
#include "unsorted/140005980.h"
#include "unsorted/140006ef0.h"
#include "unsorted/14000ee10.h"
#include "unsorted/140035c00.h"
#include "unsorted/14007a980.h"
#include "unsorted/14144b8d0.h"
#include "unsorted/1443a6b40.h"
#include "unsorted/144d9f670.h"
#include "unsorted/144d9f6a0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e37e50.h"
#include "unsorted/144e38ea0.h"
#include "unsorted/144f12bf0.h"
#include "unsorted/144fc6c10.h"
#include "unsorted/1455cbdf0.h"
#include "unsorted/145647140.h"

int8_t class_1465f4e20__vf0(struct class_1465f4e20 *self)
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
    uint64_t v1, v3, v4, v14, v16, v17, v18, v19, v21, v22, v24, v31, v32, v33, v34, v38, v39, v41, v46,
        v50, v51, v53, v54, v55, v57, v58, v59, v64, v65, v67, v68, v69, v70, v72, v73, v74, v75, v77,
        v78, v79, v80, v81, v82, v83, v89, v93, v94, v95, v104, v105, v109, v123, v130, v145;
    uint16_t v2, v5, v6, v11, v15, v71, v76, v143;
    uint32_t v7, v8, v20, v30, v35, v36, v37, v40, v42, v43, v44, v45, v47, v48, v49, v56, v60, v61, v62,
        v63, v66, v86, v88, v92, v97, v99, v101, v102, v103, v107, v110, v111, v112, v113, v115, v116,
        v117, v118, v144, v146, v147, v148, v149, v150, v151, v153;
    uint8_t v9, v23, v52, v100, v154;
    int8_t v10;
    void *v12, *v84, *v85, *v87, *v91, *v98, *v106, *v126;
    bool v13, v25;
    uint128_t v26, v90, v96, v131, v132, v136, v140, v141;
    float v27, v28, v29;
    struct s_140034eb0_36 *v108;
    int32_t v114;
    v256_t v119, v120, v121, v122, v124, v125, v127, v128, v129, v133, v134, v135, v137, v138, v139, v142;
    struct s_140034eb0_33 *v152;
    uint8_t local_1b8[208];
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
    v1 = (uint64_t)local_1b8 & 0xffffffffffffffe0;
    v2 = self->f0x78_16;
    __chkstk();
    v3 = (v1 - ((uint32_t)(((uint32_t)v2 << 11) + ((uint64_t)v2 << 2) + 15) & 0xfffffff0)) & 0xffffffffffffffe0;
    if (v2 != 0) {
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(uint16_u *)((void *)self + (v4 << 1) + 8);
            if (v6 != 0xffff) {
                sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v6);
                v5 = self->f0x78_16;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v7 = self->f0xc0_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = self->f0x114_32;
    if (((v7 != 2) & !((v8 >> 24) & 1)) != 0) {
        v9 = self->f0x38_8;
        if ((v9 & 2) != 0 && (v9 & 1) != 0) {
            self->f0xd0_32 = 0xffffffff;
            return 0;
        }
        v10 = self->f0x37_8;
        if (v10 != -1 && *(uint8_t *)(*(uint64_u *)&g_14a924088 + v10 + 0x3ce10) != 0) {
            self->f0xd0_32 = 0xffffffff;
            return 0;
        }
        v11 = self->f0x34_16;
        if ((uint8_t)sub_144ddb170(v11) != 0) {
            if ((uint8_t)sub_144e38ea0(v11) != 0) {
                self->f0xd0_32 = 0xffffffff;
                return 0;
            }
        }
        v12 = (void *)self->f0x60_64;
        v13 = v12 == NULL;
        if (((uint8_t)(v8 >> 25) & v13) != 0) {
            return 0;
        }
        if ((v8 >> 25) & 1) {
            VCALL(v12, 5)(v12);
        }
        sub_144e387c0(self);
        v14 = self->f0x40_64;
        v15 = self->f0x78_16;
        v16 = v1 + 64;
        *(uint64_u *)v16 = 0;
        v17 = v1 + 112;
        *(uint64_u *)v17 = v14;
        v18 = v1 + 92;
        *(uint32_u *)v18 = self->f0xac_32 / v15;
        v19 = sub_144e38540(self);
        v20 = self->f0x114_32;
        v21 = 256 - (uint64_t)(uint8_t)v20;
        v22 = v1 + 72;
        *(uint64_u *)v22 = v21;
        v23 = (uint32_t)v19 != 0xbb80;
        v24 = v1 + 19;
        *(uint8_t *)v24 = v23;
        v25 = (uint32_t)v19 == 0xbb80;
        if (v25) {
            *(uint32_u *)(v1 + 36) = 0x3f800000;
            v26 = 0;
            v27 = 0.0f;
        } else {
            v28 = (float)(int32_t)v19 * 2.0833333e-5f;
            v29 = f32_fma(v28, (float)(int32_t)v21, self->f0xb0_f32);
            *(float_u *)(v1 + 36) = v28;
            v27 = f32_round_floor(v29);
            *(uint64_u *)v16 = f32_to_i64_trunc(v27);
            v21 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(v29)) + 1;
            v26 = insert128(__clobbered_xmm1, as_u32(v29), 0, 32);
        }
        v30 = (uint32_t)v21 * v15;
        if (self->f0x14_32 != 0) {
            if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
                if ((uint8_t)sub_1455cbdf0(self->f0xf0_32) == 0) {
                    if ((v20 >> 25) & 1) {
                        if (v13) goto L_b28;
                        v31 = VCALL(v12, 11)(v12);
                        if ((uint32_t)v31 / self->f0x78_16 < v30) goto L_b28;
                    }
                    self->f0x14_32 = 0;
                    sub_140035c00((void *)self + 42, 0, 0);
                }
            }
        }
    L_b28:
        if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144e38520(self) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1455cbdf0(self->f0xf0_32) != 0) {
            return 0;
        }
        if ((self->f0x117_8 & 2) != 0) {
            v32 = VCALL(v12, 11)(v12);
            v33 = (uint32_t)v32;
            if ((uint32_t)v32 >= v30) {
                v34 = (uint32_t)VCALL(v12, 9)(v12, v3, v30);
                v35 = v25 ? v30 : self->f0x78_16 * *(uint32_u *)v16;
                VCALL(v12, 10)(v12, v35);
                sub_144e38600(self, v35, self->f0x78_16 * *(uint32_u *)v22, 1);
                v36 = self->f0x114_32 & 0xff1fffff;
                *(uint32_u *)(v1 + 20) = 0;
                v37 = v36 | 0x600000;
                self->f0x114_32 = v37;
                v38 = v30;
            } else {
                if ((self->f0x117_8 & 8) != 0) {
                    v39 = sub_144f131b0(self->f0x68_16);
                    if (*(uint8_t *)(v39 + ((int64_t)(int16_t)self->f0xbe_16 << 4) + 1263) == 0) {
                        self->f0x118_8 = self->f0x118_8 | 1;
                        *(uint32_u *)(v1 + 20) = 0;
                        v34 = 0;
                        v38 = v30;
                        goto L_b60;
                    }
                }
                if ((uint32_t)VCALL(v12, 3)(v12)   != 2) {
                    v40 = self->f0x114_32;
                    if ((v40 & 0xe00000) != 0x800000) {
                        v41 = VCALL(v12, 3)(v12);
                        v42 = self->f0x114_32;
                        if ((uint32_t)v41 != 3) {
                            if ((v42 & 0x8e00000) != 0x8600000) {
                                *(uint32_u *)(v1 + 20) = 0;
                                v43 = (v42 & 0xff1e00ff) + (uint64_t)((v42 + 256) & 0x1ff00) + 0x400000;
                                v34 = 0;
                                self->f0x114_32 = v43;
                                v38 = v30;
                            } else {
                                *(uint32_u *)(v1 + 20) = 0;
                                v34 = 0;
                                v38 = v30;
                            }
                        } else {
                            self->f0x114_32 = (v42 & 0xfe1fffff) | 0x1a00000;
                            *(uint32_u *)(v1 + 20) = 0;
                            v34 = 0;
                            v38 = v30;
                        }
                    } else {
                        self->f0x114_32 = v40 | 0x1000000;
                        *(uint32_u *)(v1 + 20) = 0;
                        v34 = 0;
                        v38 = v30;
                    }
                } else {
                    v34 = (uint32_t)VCALL(v12, 9)(v12, v3, v33);
                    VCALL(v12, 10)(v12, v33);
                    sub_144e38600(self, (uint32_t)v32, (uint32_t)v32, 1);
                    v44 = self->f0x114_32 & 0xfe1fffff;
                    *(uint32_u *)(v1 + 20) = 0;
                    v45 = v44 | 0x1800000;
                    self->f0x114_32 = v45;
                    v38 = v30;
                }
            }
        } else if (self->f0x80_64 == 0) {
            *(uint32_u *)(v1 + 20) = 0;
            v34 = 0;
            v38 = v30;
        } else {
            v46 = self->vt->vf16(self);
            v47 = self->f0xac_32;
            *(uint32_u *)(v1 + 20) = v47;
            if ((uint8_t)v46 == 0) {
                v48 = self->f0xdc_32 - v47;
                v49 = v48 >= v30 ? v30 : v48;
                *(uint8_t *)v24 = (v49 > 1) & v23;
                v38 = v49;
            } else {
                v38 = v30;
            }
            v50 = v1 + 40;
            *(uint32_u *)v50 = 0;
            v51 = v1 + 44;
            *(uint32_u *)v51 = 0;
            if ((uint32_t)v38 == 0) {
                v34 = 0;
            } else {
                v52 = *(uint8_t *)v24;
                v53 = v1 + 24;
                *(uint64_u *)v53 = v38;
                v54 = v1 + 56;
                *(uint8_t *)v54 = v52 ^ 1;
                v34 = 0;
                do {
                    v55 = self->vt->vf16(self);
                    v56 = self->f0xdc_32;
                    if (((uint8_t)v55 & (v56 != 0)) == 0 && self->f0xac_32 >= v56) {
                        v38 = *(uint64_u *)v53;
                        goto L_b60;
                    }
                    v57 = (uint32_t)*(uint64_u *)v53 - (uint32_t)v34;
                    v58 = v1 + 120;
                    v59 = v1 + 96;
                    *(uint64_u *)(v3 - 16) = v58;
                    *(uint64_u *)(v3 - 8) = v50;
                    sub_1443a9200(self, v57, v59, v51, __unset(stack_28), __unset(stack_30));
                    v60 = *(uint32_u *)v51;
                    v61 = *(uint32_u *)v50;
                    v62 = v61 + v60;
                    sub_144e38600(self, v62, v62, *(uint8_t *)v54);
                    v63 = self->f0x78_16;
                    v64 = *(uint64_u *)v59;
                    v65 = v1 + 48;
                    *(uint32_u *)v65 = v63;
                    memcpy(v3 + ((uint64_t)((uint32_t)v34 * v63) << 1), v64, (uint64_t)v60 << 1);
                    if (v61 != 0) {
                        memcpy(v3 + ((uint64_t)((uint32_t)(v60 + v34) * *(uint32_u *)v65) << 1), *(uint64_u *)v58, (uint64_t)v61 << 1);
                    }
                    v38 = *(uint64_u *)v53;
                    v66 = (uint32_t)v34 + v62;
                    v34 = v66;
                } while (v66 < (uint32_t)v38);
                v34 = v66;
            }
        }
    L_b60:
        v67 = v1 + 24;
        *(uint64_u *)v67 = v38;
        v68 = v1 + 84;
        *(uint32_u *)v68 = v26;
        v69 = v1 + 88;
        *(float_u *)v69 = v27;
        memset(v3 + ((uint64_t)(uint32_t)v34 << 1), 0, (uint64_t)((uint32_t)v38 - (uint32_t)v34) << 1);
        v71 = self->f0x78_16;
        if (v71 < 2) {
            *(uint64_u *)(v1 + 96) = v3;
            v72 = v3;
        } else {
            __chkstk();
            v73 = (v3 - 2064) & 0xffffffffffffffe0;
            *(uint64_u *)(v1 + 96) = v73;
            __chkstk();
            v72 = (v73 - 2064) & 0xffffffffffffffe0;
            *(uint64_u *)(v1 + 104) = v72;
            v74 = 0;
            do {
                v75 = v3 + (v74 << 2);
                v76 = *(uint16_u *)(v75 + 2);
                v77 = v74 << 1;
                *(uint16_u *)(v73 + v77) = *(uint16_u *)v75;
                *(uint16_u *)(v72 + v77) = v76;
                v74 = v74 + 1;
            } while (v74 != 1026);
            v70 = v72;
        }
        if (v71 != 0) {
            v78 = v1 + 56;
            *(uint64_u *)v78 = (uint32_t)*(uint64_u *)v22 << 2;
            v79 = v1 + 48;
            *(ptr_u *)v79 = (void *)self + 46;
            v80 = v1 + 160;
            *(v256_t *)v80 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v81 = v1 + 128;
            *(v256_t *)v81 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
            v82 = v71;
            v83 = 0;
            do {
                v84 = (void *)sub_144d9f6a0(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), *(uint16_u *)((void *)self + (v83 << 1) + 8));
                v85 = self->f0x114_8 == 0 ? v84 : (void *)&g_149af4f40;
                if (*(uint8_t *)v24 == 0) {
                    if (v85 != NULL) {
                        v86 = (uint32_t)*(uint64_u *)v67 / (uint16_t)v82;
                        v87 = *(ptr_u *)(v1 + (v83 << 3) + 96);
                        v88 = v86 & 0xfffffff8;
                        if (v88 != 0) {
                            v89 = 0;
                            do {
                                v90 = *(uint128_t *)(v87 + (v89 << 1));
                                v91 = v85 + (v89 << 2);
                                *(uint128_t *)v91 = v_fmul32x4(u128(0x3800010038000100, 0x3800010038000100), v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 0, 8, 1, 9, 2, 10, 3, 11), 16)));
                                *(uint128_t *)(v91 + 16) = v_fmul32x4(u128(0x3800010038000100, 0x3800010038000100), v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16)));
                                v89 = v89 + 8;
                            } while (v89 < v88);
                        }
                        v92 = v86 & 7;
                        if (v92 != 0) {
                            v93 = 0;
                            do {
                                v94 = v93 + v88;
                                v93 = v93 + 1;
                                *(float_u *)(v85 + (v94 << 2)) = (float)(int32_t)*(int16_u *)(v87 + (v94 << 1)) * 3.051851e-5f;
                            } while (v93 < v92);
                        }
                    }
                    v95 = (uint32_t)*(uint64_u *)v67 / self->f0x78_16;
                    v96 = 0;
                } else {
                    v97 = (uint32_t)*(uint64_u *)v67 / (uint16_t)v82;
                    v98 = *(ptr_u *)(v1 + (v83 << 3) + 96);
                    *(uint32_u *)(v72 - 8) = self->f0xb0_32;
                    v99 = *(uint32_u *)(v1 + 36);
                    *(uint32_u *)(v72 - 16) = *(uint64_u *)v22;
                    v95 = (uint32_t)sub_144fc76c0(v99, v85, v98, v97, __unset(stack_28), __unset(stack_30));
                    if ((self->f0x117_8 & 2) != 0) {
                        v96 = __clobbered_ymm6h;
                    } else {
                        sub_14007ac30(self, *(uint32_u *)(v1 + 20));
                        sub_144e38600(self, *(uint64_u *)v16, v95, 1);
                        v96 = __clobbered_ymm6h;
                    }
                }
                v100 = self->f0x114_8;
                if (v100 == 0) {
                    v101 = v100;
                } else {
                    if (v84 == NULL) {
                        v101 = v100;
                    } else {
                        memset(v84, 0, (uint32_t)v100 << 2);
                        memcpy(v84 + ((uint64_t)self->f0x114_8 << 2), v85, *(uint64_u *)v78);
                        v101 = self->f0x114_8;
                        v96 = __clobbered_ymm6h;
                    }
                    v95 = (uint32_t)v95 + v101;
                }
                v102 = self->f0x104_32;
                v103 = self->f0x108_32;
                if (*(uint64_u *)v17 < v102 + v103) {
                    v104 = *(uint64_u *)v17 - v102;
                    v105 = v101;
                    do {
                        v106 = v84 + (v105 << 2);
                        *(float_u *)v106 = f32_min_x86(1.0f, f32_max_x86(0.0f, (float)(int64_t)((uint32_t)v105 - self->f0x114_8 + v104) * (1.0f / (float)(int64_t)(uint64_t)v103))) * *(float_u *)v106;
                        v105 = v105 + 1;
                    } while (v105 != 256);
                }
                v107 = self->f0x20_32;
                if ((self->f0x118_8 & 0x10) != 0) {
                    if (v107 == -1) goto L_b101;
                    v108 = *(ptr_u *)&g_14a924088;
                    v109 = sub_14144b960(v107, self->f0x24_16);
                    v110 = v108->f0x1548_32;
                    v111 = self->f0x10c_32;
                    v112 = (uint32_t)v109 - v111;
                    v113 = v110 << 8;
                    v114 = v112 - v113;
                    if (v114 > 255) {
                        v115 = v110;
                        goto L_b94;
                    }
                    v116 = (uint32_t)v109 - v113 + 1;
                    v117 = ~(v114 >> 31) & v114;
                    v118 = v116 > 255 ? 256 : v116;
                    if (v117 >= v118) {
                        v115 = v110;
                        goto L_b94;
                    }
                    v119 = *(v256_t *)v80;
                    v120 = *(v256_t *)v81;
                    v121 = concat256_128(v96, v26);
                    v122 = v_eq32x8(v121, v121);
                    v123 = v118 - (uint64_t)v117;
                    v124 = v_add32x8(v_shuffle32x8(zext256_32(v117), zext256_32(v117), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
                    v125 = zext256_64(v123 - 1);
                    v126 = v84 + ((uint64_t)v117 << 2);
                    v127 = xor256(v119, v_shuffle64x4(v125, v125, 0, 0, 0, 0));
                    v128 = zext256_32(v113 - v112);
                    v129 = zext256_32(as_u32(1.0f / (float)(int64_t)(uint64_t)v111));
                    v130 = 0;
                    v131 = trunc128_256(v124);
                    v132 = extract128_256(v124, 128);
                    do {
                        v133 = v_shuffle64x4(zext256_64(v130), zext256_64(v130), 0, 0, 0, 0);
                        v134 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v119, or256(v133, v256(0x7, 0x6, 0x5, 0x4))), v127)), v_truncsats32to16x8(v_sgt64x4(xor256(v119, or256(v133, v256(0x3, 0x2, 0x1, 0x0))), v127)));
                        v135 = xor256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), v122);
                        v136 = ((uint128_t)v_truncsats32to16x4(extract128_256(v135, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v135));
                        v137 = concat256_128(v132, v131);
                        v138 = v_add32x8(v120, v137);
                        v139 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v136, v136, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vmaskmovps mem=read",   v126,   v130,   trunc128_256(v139),   extract128_256(v139, 128),   &v140,   &v141);
                        v142 = v_fmul32x8(concat256_128(v140, v141), v_fmuladd32x8(v_fneg32x8(v_shuffle32x8(v129, v129, 0, 0, 0, 0, 0, 0, 0, 0)), v_sitof32x8(v_add32x8(v_shuffle32x8(v128, v128, 0, 0, 0, 0, 0, 0, 0, 0), v137)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
                        __unknown("unlifted vmaskmovps mem=rw",   v126,   v130,   trunc128_256(v139),   trunc128_256(v142),   extract128_256(v139, 128),   extract128_256(v142, 128));
                        v130 = v130 + 8;
                        v131 = trunc128_256(v138);
                        v132 = extract128_256(v138, 128);
                    } while (((v123 + 7) & 0xfffffffffffffff8) != v130);
                    v26 = trunc128_256(v122);
                }
                if (v107 != -1) {
                    v115 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
                L_b94:
                    if (v115 >= v107) {
                        if (v115 > v107) {
                            v143 = 0;
                        } else {
                            v143 = self->f0x24_16;
                        }
                        if (v84 == NULL) {
                            v144 = v143;
                            v95 = (uint32_t)v95 >= v144 ? v144 : (uint32_t)v95;
                        } else {
                            v145 = (uint64_t)v143 << 2;
                            memset(v84 + v145, 0, 1024 - v145);
                            v146 = v143;
                            v95 = (uint32_t)v95 >= v146 ? v146 : (uint32_t)v95;
                        }
                    }
                }
            L_b101:
                if (v83 == 0) {
                    if ((uint8_t)sub_144ddb170(*(uint16_u *)*(uint64_u *)v79) != 0) {
                        if ((self->f0x117_8 & 1) != 0) {
                            v147 = v95;
                        } else {
                            v148 = self->f0x20_32;
                            if (v148 == -1 || *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) < v148) {
                                v147 = 0xffffffff;
                            } else {
                                v147 = v95;
                            }
                        }
                        v149 = self->f0xac_32;
                        v150 = self->f0xa4_32;
                        v151 = v149 - v150;
                        if ((v149 < v150 ? v147 : (v147 < v151 ? v147 : v151)) != -1) {
                            v152 = *(ptr_u *)v79;
                            sub_140035c00(v152, (uint32_t)v95, 0);
                            sub_14007b220(v152);
                        }
                    }
                }
                v153 = (self->f0xac_32 / self->f0x78_16) ^ *(uint32_u *)v18;
                if (v153 < 4096) {
                    v70 = v153;
                } else {
                    ((void (*)(FD_ANYARGS))sub_144e38a20)(self,   &v70);
                }
                if (v84 == NULL) goto continue_b118;
                v154 = self->f0x38_8;
                v70 = (v70 & 0xffffffffffffff00) | v154;
                if ((v154 & 2) != 0) {
                    if ((v154 & 1) != 0) goto continue_b118;
                    sub_1443a9290(v84);
                } else {
                    if ((v154 & 1) == 0) goto continue_b118;
                    sub_1443a9860(v84);
                }
            continue_b118:
                v82 = self->f0x78_16;
                v83 = v83 + 1;
            } while (v83 < v82);
        }
        self->f0xb0_f32 = *(float_u *)v68 - *(float_u *)v69;
        self->f0x114_8 = 0;
        return 1;
    }
    self->f0x114_32 = v8 | 0x1000000;
    return 0;
}
