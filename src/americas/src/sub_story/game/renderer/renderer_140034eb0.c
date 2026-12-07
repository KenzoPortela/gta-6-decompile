#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14144b8d0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_144d9f670.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"
#include "americas/src/sub_story/game/system/system_144e38ea0.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c10.h"
#include "americas/src/sub_story/game/audio/audio_1455cbdf0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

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
    uint64_t v1, v3, v4, v5, v15, v17, v18, v19, v20, v22, v23, v25, v32, v33, v34, v35, v39, v40, v42,
        v47, v51, v52, v54, v55, v56, v58, v59, v60, v65, v66, v68, v69, v70, v71, v73, v74, v75, v76,
        v78, v79, v80, v81, v82, v83, v84, v90, v94, v95, v96, v105, v107, v111, v125, v126, v133, v148;
    uint16_t v2, v6, v7, v12, v16, v72, v77, v146;
    uint32_t v8, v9, v21, v31, v36, v37, v38, v41, v43, v44, v45, v46, v48, v49, v50, v57, v61, v62, v63,
        v64, v67, v87, v89, v93, v98, v100, v102, v103, v104, v109, v112, v113, v114, v115, v117, v118,
        v119, v120, v147, v149, v150, v151, v152, v153, v154, v156;
    uint8_t v10, v24, v53, v101, v157;
    int8_t v11;
    void *v13, *v85, *v86, *v88, *v92, *v99, *v108, *v129;
    bool v14, v26;
    uint128_t v27, v91, v97, v134, v135, v139, v143, v144;
    float v28, v29, v30, v106;
    struct s_140034eb0_36 *v110;
    int32_t v116;
    v256_t v121, v122, v123, v124, v127, v128, v130, v131, v132, v136, v137, v138, v140, v141, v142, v145;
    struct s_140034eb0_33 *v155;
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
    v3 = (uint32_t)(((uint32_t)v2 << 11) + ((uint64_t)v2 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (v1 - v3) & 0xffffffffffffffe0;
    if (v2 != 0) {
        v5 = 0;
        v6 = v2;
        do {
            v7 = *(uint16_u *)((void *)self + (v5 << 1) + 8);
            if (v7 != 0xffff) {
                sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v7);
                v6 = self->f0x78_16;
            }
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v8 = self->f0xc0_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = self->f0x114_32;
    if (((v8 != 2) & !((v9 >> 24) & 1)) != 0) {
        v10 = self->f0x38_8;
        if ((v10 & 2) != 0 && (v10 & 1) != 0) {
            self->f0xd0_32 = 0xffffffff;
            return 0;
        }
        v11 = self->f0x37_8;
        if (v11 != -1 && *(uint8_t *)(*(uint64_u *)&g_14a924088 + v11 + 0x3ce10) != 0) {
            self->f0xd0_32 = 0xffffffff;
            return 0;
        }
        v12 = self->f0x34_16;
        if ((uint8_t)sub_144ddb170(v12) != 0) {
            if ((uint8_t)sub_144e38ea0(v12) != 0) {
                self->f0xd0_32 = 0xffffffff;
                return 0;
            }
        }
        v13 = (void *)self->f0x60_64;
        v14 = v13 == NULL;
        if (((uint8_t)(v9 >> 25) & v14) != 0) {
            return 0;
        }
        if ((v9 >> 25) & 1) {
            VCALL(v13, 5)(v13);
        }
        sub_144e387c0(self);
        v15 = self->f0x40_64;
        v16 = self->f0x78_16;
        v17 = v1 + 64;
        *(uint64_u *)v17 = 0;
        v18 = v1 + 112;
        *(uint64_u *)v18 = v15;
        v19 = v1 + 92;
        *(uint32_u *)v19 = self->f0xac_32 / v16;
        v20 = ((uint64_t (*)(FD_ANYARGS))sub_144e38540)(self, __noarg);
        v21 = self->f0x114_32;
        v22 = 256 - (uint64_t)(uint8_t)v21;
        v23 = v1 + 72;
        *(uint64_u *)v23 = v22;
        v24 = (uint32_t)v20 != 0xbb80;
        v25 = v1 + 19;
        *(uint8_t *)v25 = v24;
        v26 = (uint32_t)v20 == 0xbb80;
        if (v26) {
            *(uint32_u *)(v1 + 36) = 0x3f800000;
            v27 = 0;
            v28 = 0.0f;
        } else {
            v29 = (float)(int32_t)v20 * 2.0833333e-5f;
            v30 = f32_fma(v29, (float)(int32_t)v22, self->f0xb0_f32);
            *(float_u *)(v1 + 36) = v29;
            v28 = f32_round_floor(v30);
            *(uint64_u *)v17 = f32_to_i64_trunc(v28);
            v22 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(v30)) + 1;
            v27 = insert128(__clobbered_xmm1, as_u32(v30), 0, 32);
        }
        v31 = (uint32_t)v22 * v16;
        if (self->f0x14_32 != 0) {
            if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
                if ((uint8_t)sub_1455cbdf0(self->f0xf0_32) == 0) {
                    if ((v21 >> 25) & 1) {
                        if (v14) goto L_b28;
                        v32 = VCALL(v13, 11)(v13);
                        if ((uint32_t)v32 / self->f0x78_16 < v31) goto L_b28;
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
            v33 = VCALL(v13, 11)(v13);
            v34 = (uint32_t)v33;
            if ((uint32_t)v33 >= v31) {
                v35 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 9))(v13, v4, v31);
                v36 = v26 ? v31 : self->f0x78_16 * *(uint32_u *)v17;
                VCALL(v13, 10)(v13, v36);
                sub_144e38600(self, v36, self->f0x78_16 * *(uint32_u *)v23, 1);
                v37 = self->f0x114_32 & 0xff1fffff;
                *(uint32_u *)(v1 + 20) = 0;
                v38 = v37 | 0x600000;
                self->f0x114_32 = v38;
                v39 = v31;
            } else {
                if ((self->f0x117_8 & 8) != 0) {
                    v40 = sub_144f131b0(self->f0x68_16);
                    if (*(uint8_t *)(v40 + ((int64_t)(int16_t)self->f0xbe_16 << 4) + 1263) == 0) {
                        self->f0x118_8 = self->f0x118_8 | 1;
                        *(uint32_u *)(v1 + 20) = 0;
                        v35 = 0;
                        v39 = v31;
                        goto L_b60;
                    }
                }
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 3))(v13)   != 2) {
                    v41 = self->f0x114_32;
                    if ((v41 & 0xe00000) != 0x800000) {
                        v42 = VCALL(v13, 3)(v13);
                        v43 = self->f0x114_32;
                        if ((uint32_t)v42 != 3) {
                            if ((v43 & 0x8e00000) != 0x8600000) {
                                *(uint32_u *)(v1 + 20) = 0;
                                v44 = (v43 & 0xff1e00ff) + (uint64_t)((v43 + 256) & 0x1ff00) + 0x400000;
                                v35 = 0;
                                self->f0x114_32 = v44;
                                v39 = v31;
                            } else {
                                *(uint32_u *)(v1 + 20) = 0;
                                v35 = 0;
                                v39 = v31;
                            }
                        } else {
                            self->f0x114_32 = (v43 & 0xfe1fffff) | 0x1a00000;
                            *(uint32_u *)(v1 + 20) = 0;
                            v35 = 0;
                            v39 = v31;
                        }
                    } else {
                        self->f0x114_32 = v41 | 0x1000000;
                        *(uint32_u *)(v1 + 20) = 0;
                        v35 = 0;
                        v39 = v31;
                    }
                } else {
                    v35 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 9))(v13, v4, v34);
                    VCALL(v13, 10)(v13, v34);
                    sub_144e38600(self, (uint32_t)v33, (uint32_t)v33, 1);
                    v45 = self->f0x114_32 & 0xfe1fffff;
                    *(uint32_u *)(v1 + 20) = 0;
                    v46 = v45 | 0x1800000;
                    self->f0x114_32 = v46;
                    v39 = v31;
                }
            }
        } else if (self->f0x80_64 == 0) {
            *(uint32_u *)(v1 + 20) = 0;
            v35 = 0;
            v39 = v31;
        } else {
            v47 = self->vt->vf16(self);
            v48 = self->f0xac_32;
            *(uint32_u *)(v1 + 20) = v48;
            if ((uint8_t)v47 == 0) {
                v49 = self->f0xdc_32 - v48;
                v50 = v49 >= v31 ? v31 : v49;
                *(uint8_t *)v25 = (v50 > 1) & v24;
                v39 = v50;
            } else {
                v39 = v31;
            }
            v51 = v1 + 40;
            *(uint32_u *)v51 = 0;
            v52 = v1 + 44;
            *(uint32_u *)v52 = 0;
            if ((uint32_t)v39 == 0) {
                v35 = 0;
            } else {
                v53 = *(uint8_t *)v25;
                v54 = v1 + 24;
                *(uint64_u *)v54 = v39;
                v55 = v1 + 56;
                *(uint8_t *)v55 = v53 ^ 1;
                v35 = 0;
                do {
                    v56 = self->vt->vf16(self);
                    v57 = self->f0xdc_32;
                    if (((uint8_t)v56 & (v57 != 0)) == 0 && self->f0xac_32 >= v57) {
                        v39 = *(uint64_u *)v54;
                        goto L_b60;
                    }
                    v58 = (uint32_t)*(uint64_u *)v54 - (uint32_t)v35;
                    v59 = v1 + 120;
                    v60 = v1 + 96;
                    *(uint64_u *)(v4 - 16) = v59;
                    *(uint64_u *)(v4 - 8) = v51;
                    sub_1443a9200(self, v58, v60, v52, __unset(stack_28), __unset(stack_30));
                    v61 = *(uint32_u *)v52;
                    v62 = *(uint32_u *)v51;
                    v63 = v62 + v61;
                    sub_144e38600(self, v63, v63, *(uint8_t *)v55);
                    v64 = self->f0x78_16;
                    v65 = *(uint64_u *)v60;
                    v66 = v1 + 48;
                    *(uint32_u *)v66 = v64;
                    memcpy(v4 + ((uint64_t)((uint32_t)v35 * v64) << 1), v65, (uint64_t)v61 << 1);
                    if (v62 != 0) {
                        memcpy(v4 + ((uint64_t)((uint32_t)(v61 + v35) * *(uint32_u *)v66) << 1), *(uint64_u *)v59, (uint64_t)v62 << 1);
                    }
                    v39 = *(uint64_u *)v54;
                    v67 = (uint32_t)v35 + v63;
                    v35 = v67;
                } while (v67 < (uint32_t)v39);
                v35 = v67;
            }
        }
    L_b60:
        v68 = v1 + 24;
        *(uint64_u *)v68 = v39;
        v69 = v1 + 84;
        *(uint32_u *)v69 = v27;
        v70 = v1 + 88;
        *(float_u *)v70 = v28;
        memset(v4 + ((uint64_t)(uint32_t)v35 << 1), 0, (uint64_t)((uint32_t)v39 - (uint32_t)v35) << 1);
        v72 = self->f0x78_16;
        if (v72 < 2) {
            *(uint64_u *)(v1 + 96) = v4;
            v73 = v4;
        } else {
            __chkstk();
            v74 = (v4 - 2064) & 0xffffffffffffffe0;
            *(uint64_u *)(v1 + 96) = v74;
            __chkstk();
            v73 = (v74 - 2064) & 0xffffffffffffffe0;
            *(uint64_u *)(v1 + 104) = v73;
            v75 = 0;
            do {
                v76 = v4 + (v75 << 2);
                v77 = *(uint16_u *)(v76 + 2);
                v78 = v75 << 1;
                *(uint16_u *)(v74 + v78) = *(uint16_u *)v76;
                *(uint16_u *)(v73 + v78) = v77;
                v75 = v75 + 1;
            } while (v75 != 1026);
            v71 = v73;
        }
        if (v72 != 0) {
            v79 = v1 + 56;
            *(uint64_u *)v79 = (uint32_t)*(uint64_u *)v23 << 2;
            v80 = v1 + 48;
            *(ptr_u *)v80 = (void *)self + 46;
            v81 = v1 + 160;
            *(v256_t *)v81 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v82 = v1 + 128;
            *(v256_t *)v82 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
            v83 = v72;
            v84 = 0;
            do {
                v85 = (void *)sub_144d9f6a0(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), *(uint16_u *)((void *)self + (v84 << 1) + 8));
                v86 = self->f0x114_8 == 0 ? v85 : (void *)&g_149af4f40;
                if (*(uint8_t *)v25 == 0) {
                    if (v86 != NULL) {
                        v87 = (uint32_t)*(uint64_u *)v68 / (uint16_t)v83;
                        v88 = *(ptr_u *)(v1 + (v84 << 3) + 96);
                        v89 = v87 & 0xfffffff8;
                        if (v89 != 0) {
                            v90 = 0;
                            do {
                                v91 = *(uint128_t *)(v88 + (v90 << 1));
                                v92 = v86 + (v90 << 2);
                                *(uint128_t *)v92 = v_fmul32x4(u128(0x3800010038000100, 0x3800010038000100), v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 0, 8, 1, 9, 2, 10, 3, 11), 16)));
                                *(uint128_t *)(v92 + 16) = v_fmul32x4(u128(0x3800010038000100, 0x3800010038000100), v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16)));
                                v90 = v90 + 8;
                            } while (v90 < v89);
                        }
                        v93 = v87 & 7;
                        if (v93 != 0) {
                            v94 = 0;
                            do {
                                v95 = v94 + v89;
                                v94 = v94 + 1;
                                *(float_u *)(v86 + (v95 << 2)) = (float)(int32_t)*(int16_u *)(v88 + (v95 << 1)) * 3.051851e-5f;
                            } while (v94 < v93);
                        }
                    }
                    v96 = (uint32_t)*(uint64_u *)v68 / self->f0x78_16;
                    v97 = 0;
                } else {
                    v98 = (uint32_t)*(uint64_u *)v68 / (uint16_t)v83;
                    v99 = *(ptr_u *)(v1 + (v84 << 3) + 96);
                    *(uint32_u *)(v73 - 8) = self->f0xb0_32;
                    v100 = *(uint32_u *)(v1 + 36);
                    *(uint32_u *)(v73 - 16) = *(uint64_u *)v23;
                    v96 = (uint32_t)sub_144fc76c0(v100, v86, v99, v98, __unset(stack_28), __unset(stack_30));
                    if ((self->f0x117_8 & 2) != 0) {
                        v97 = __clobbered_ymm6h;
                    } else {
                        sub_14007ac30(self, *(uint32_u *)(v1 + 20));
                        sub_144e38600(self, *(uint64_u *)v17, v96, 1);
                        v97 = __clobbered_ymm6h;
                    }
                }
                v101 = self->f0x114_8;
                if (v101 == 0) {
                    v102 = v101;
                } else {
                    if (v85 == NULL) {
                        v102 = v101;
                    } else {
                        memset(v85, 0, (uint32_t)v101 << 2);
                        memcpy(v85 + ((uint64_t)self->f0x114_8 << 2), v86, *(uint64_u *)v79);
                        v102 = self->f0x114_8;
                        v97 = __clobbered_ymm6h;
                    }
                    v96 = (uint32_t)v96 + v102;
                }
                v103 = self->f0x104_32;
                v104 = self->f0x108_32;
                if (*(uint64_u *)v18 < v103 + v104) {
                    v105 = *(uint64_u *)v18 - v103;
                    v106 = 1.0f / (float)(int64_t)(uint64_t)v104;
                    v107 = v102;
                    do {
                        v108 = v85 + (v107 << 2);
                        *(float_u *)v108 = f32_min_x86(1.0f, f32_max_x86(0.0f, (float)(int64_t)((uint32_t)v107 - self->f0x114_8 + v105) * v106)) * *(float_u *)v108;
                        v107 = v107 + 1;
                    } while (v107 != 256);
                }
                v109 = self->f0x20_32;
                if ((self->f0x118_8 & 0x10) != 0) {
                    if (v109 == -1) goto L_b101;
                    v110 = *(ptr_u *)&g_14a924088;
                    v111 = sub_14144b960(v109, self->f0x24_16);
                    v112 = v110->f0x1548_32;
                    v113 = self->f0x10c_32;
                    v114 = (uint32_t)v111 - v113;
                    v115 = v112 << 8;
                    v116 = v114 - v115;
                    if (v116 > 255) {
                        v117 = v112;
                        goto L_b94;
                    }
                    v118 = (uint32_t)v111 - v115 + 1;
                    v119 = ~(v116 >> 31) & v116;
                    v120 = v118 > 255 ? 256 : v118;
                    if (v119 >= v120) {
                        v117 = v112;
                        goto L_b94;
                    }
                    v121 = *(v256_t *)v81;
                    v122 = *(v256_t *)v82;
                    v123 = concat256_128(v97, v27);
                    v124 = v_eq32x8(v123, v123);
                    v125 = v120 - (uint64_t)v119;
                    v126 = (v125 + 7) & 0xfffffffffffffff8;
                    v127 = v_add32x8(v_shuffle32x8(zext256_32(v119), zext256_32(v119), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
                    v128 = zext256_64(v125 - 1);
                    v129 = v85 + ((uint64_t)v119 << 2);
                    v130 = xor256(v121, v_shuffle64x4(v128, v128, 0, 0, 0, 0));
                    v131 = zext256_32(v115 - v114);
                    v132 = zext256_32(as_u32(1.0f / (float)(int64_t)(uint64_t)v113));
                    v133 = 0;
                    v134 = trunc128_256(v127);
                    v135 = extract128_256(v127, 128);
                    do {
                        v136 = v_shuffle64x4(zext256_64(v133), zext256_64(v133), 0, 0, 0, 0);
                        v137 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v121, or256(v136, v256(0x7, 0x6, 0x5, 0x4))), v130)), v_truncsats32to16x8(v_sgt64x4(xor256(v121, or256(v136, v256(0x3, 0x2, 0x1, 0x0))), v130)));
                        v138 = xor256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), v124);
                        v139 = ((uint128_t)v_truncsats32to16x4(extract128_256(v138, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v138));
                        v140 = concat256_128(v135, v134);
                        v141 = v_add32x8(v122, v140);
                        v142 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v139, v139, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vmaskmovps mem=read",   v129,   v133,   trunc128_256(v142),   extract128_256(v142, 128),   &v143,   &v144);
                        v145 = v_fmul32x8(concat256_128(v143, v144), v_fmuladd32x8(v_fneg32x8(v_shuffle32x8(v132, v132, 0, 0, 0, 0, 0, 0, 0, 0)), v_sitof32x8(v_add32x8(v_shuffle32x8(v131, v131, 0, 0, 0, 0, 0, 0, 0, 0), v140)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
                        __unknown("unlifted vmaskmovps mem=rw",   v129,   v133,   trunc128_256(v142),   trunc128_256(v145),   extract128_256(v142, 128),   extract128_256(v145, 128));
                        v133 = v133 + 8;
                        v134 = trunc128_256(v141);
                        v135 = extract128_256(v141, 128);
                    } while (v126 != v133);
                    v27 = trunc128_256(v124);
                }
                if (v109 != -1) {
                    v117 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
                L_b94:
                    if (v117 >= v109) {
                        if (v117 > v109) {
                            v146 = 0;
                        } else {
                            v146 = self->f0x24_16;
                        }
                        if (v85 == NULL) {
                            v147 = v146;
                            v96 = (uint32_t)v96 >= v147 ? v147 : (uint32_t)v96;
                        } else {
                            v148 = (uint64_t)v146 << 2;
                            memset(v85 + v148, 0, 1024 - v148);
                            v149 = v146;
                            v96 = (uint32_t)v96 >= v149 ? v149 : (uint32_t)v96;
                        }
                    }
                }
            L_b101:
                if (v84 == 0) {
                    if ((uint8_t)sub_144ddb170(*(uint16_u *)*(uint64_u *)v80) != 0) {
                        if ((self->f0x117_8 & 1) != 0) {
                            v150 = v96;
                        } else {
                            v151 = self->f0x20_32;
                            if (v151 == -1 || *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) < v151) {
                                v150 = 0xffffffff;
                            } else {
                                v150 = v96;
                            }
                        }
                        v152 = self->f0xac_32;
                        v153 = self->f0xa4_32;
                        v154 = v152 - v153;
                        if ((v152 < v153 ? v150 : (v150 < v154 ? v150 : v154)) != -1) {
                            v155 = *(ptr_u *)v80;
                            sub_140035c00(v155, (uint32_t)v96, 0);
                            sub_14007b220(v155);
                        }
                    }
                }
                v156 = (self->f0xac_32 / self->f0x78_16) ^ *(uint32_u *)v19;
                if (v156 < 4096) {
                    v71 = v156;
                } else {
                    ((int16_t (*)(FD_ANYARGS))sub_144e38a20)(self,   &v71);
                }
                if (v85 == NULL) goto continue_b118;
                v157 = self->f0x38_8;
                v71 = (v71 & 0xffffffffffffff00) | v157;
                if ((v157 & 2) != 0) {
                    if ((v157 & 1) != 0) goto continue_b118;
                    sub_1443a9290(v85);
                } else {
                    if ((v157 & 1) == 0) goto continue_b118;
                    sub_1443a9860(v85);
                }
            continue_b118:
                v83 = self->f0x78_16;
                v84 = v84 + 1;
            } while (v84 < v83);
        }
        self->f0xb0_f32 = *(float_u *)v69 - *(float_u *)v70;
        self->f0x114_8 = 0;
        return 1;
    }
    self->f0x114_32 = v9 | 0x1000000;
    return 0;
}
