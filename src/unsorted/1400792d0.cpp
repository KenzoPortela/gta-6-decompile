#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400792d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013900.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140068c00.h"
#include "unsorted/140450d10.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/145117e30.h"
#include "unsorted/145647140.h"

void class_14646d6d0__vf2(struct class_14646d6d0 *self, struct s_1400792d0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v11, v22, v24, v30, v31, v33, v37, v128, v130, v131, v132;
    uint32_t v2, v3, v6, v7, v25, v28, v29, v40, v41, v42, v44, v45, v47, v63, v64, v70, v71, v74, v75,
        v77, v93, v94, v100, v115, v129;
    struct s_144f14870_0 *v4;
    struct s_1400792d0_32 *v5, *v39, *v69;
    uint64_t v8, v9, v21, v23, v26, v27, v38, v43, v48, v52, v65, v66, v67, v72, v73, v78, v82, v95, v96,
        v102, v108, v114, v116, v118, v119, v120, v121, v123, v124, v126;
    void *v10, *v46, *v68, *v76, *v97, *v98, *v117, *v122, *v125, *v127;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v56, v58, v59, v60, v61, v86, v88, v89, v90,
        v91, v112;
    struct s_1400792d0_33 *v32;
    bool v34;
    struct s_1400792d0_34 *v35, *v36;
    v256_t v49, v50, v51, v53, v54, v55, v57, v62, v79, v80, v81, v83, v84, v85, v87, v92, v103, v104,
        v105, v106, v107, v109, v110, v111, v113;
    struct s_1400792d0_35 *v99;
    struct s_1400792d0_36 *v101;
    uint8_t local_a8[64];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = self->f0x33d_8;
    if ((v1 & 2) != 0) {
        self->f0x10_32 = a3;
    } else {
        v2 = a2->f0xb4_32;
        *(uint64_u *)&local_a8[56] = a4;
        v3 = v2 & 0x3e;
        if (v3 != 8 || (self->f0x33c_8 & 2) == 0) {
            v4 = (struct s_144f14870_0 *)(uint64_t)v3;
        } else {
            v5 = (struct s_1400792d0_32 *)a2->f0x110_64;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = v5->f0x98_16;
            }
            v4 = ((struct s_1400b6eb0_0 *)(((char *)((void *)self)) + 544));
            if (self->f0x10_32 != a3 - 1) {
                self->f0x33d_8 = v1 & 0xdd;
                self->f0x2a0_64 = 0;
            } else {
                v7 = self->f0x228_32;
                self->f0x33d_8 = v1 & 0xdd;
                if ((v1 & 0x20) != 0 || v7 < v6) {
                    v8 = ((uint64_t)(sub_144e333d0(v6 << 6, 4, 1, 1)));
                    self->f0x2a0_64 = v8;
                    memcpy(((void *)(v8)), ((void *)(self->f0x298_64)), (v7 < v6 ? v7 : v6) << 6);
                    if (v6 > v7) {
                        v9 = (uint64_t)v7 << 6;
                        memcpy(((void *)(v8 + v9)), ((void *)(v9 + *(uint64_u *)(a2->f0x110_64 + 144))), (uint64_t)(v6 - v7) << 6);
                    }
                } else {
                    self->f0x2a0_64 = self->f0x298_64;
                }
            }
            self->f0x228_32 = v6;
            v10 = (void *)sub_144e333d0(v6 << 6, 4, 1, 2);
            self->f0x298_64 = (uint64_t)v10;
            memcpy(v10, ((void *)(*(uint64_u *)(a2->f0x110_64 + 144))), (uint64_t)self->f0x228_32 << 6);
            sub_144f14870(v4);
        }
        v11 = self->f0x2d0_8;
        if ((self->f0x33c_8 & 0x40) != 0) {
            self->f0x2d0_8 = v11 | 4;
            *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_a8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_a8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
            sub_144f412b0(a2, local_a8);
            v12 = *(uint128_t *)local_a8;
            v13 = *(uint128_t *)&local_a8[16];
            v14 = v_fsub32x4(v13, v12);
            v15 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&g_146b55c58, *(float_u *)&g_146b55c54 * 0.5f * as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2))));
            v16 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v14, v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v13, v12), *(uint128_u *)&g_148d7a9e0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            self->f0x33d_8 = (self->f0x33d_8 & 0xfe) | ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            v21 = ((uint64_t)a2 & 0xffffffffffffff00) | self->f0x2d0_8;
        } else {
            v22 = v11 & 0xfb;
            self->f0x2d0_8 = v22;
            v21 = ((uint64_t)v4 & 0xffffffffffffff00) | v22;
        }
        if ((a2->f0x97_8 & 2) == 0) {
            v23 = 0;
        } else {
            v24 = (uint8_t)v21 & 8;
            v21 = (v21 & 0xffffffffffffff00) | v24;
            if (v24 == 0) {
                v23 = 0;
            } else {
                v25 = a2->f0x138_32;
                if (v25 == 0) {
                    v23 = 32;
                } else {
                    v21 = a2->f0x130_64;
                    if (v25 == 1) {
                        v26 = 0;
                    } else {
                        v26 = v25 - 1;
                        v27 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v21 + (v27 << 2)) != -1) {
                                v23 = 32;
                                goto L_b26;
                            }
                            v27 = v27 + 1;
                            if (v26 == v27) break;
                        }
                    }
                    v28 = a2->f0x13c_32 & 0x1f;
                    v29 = -(int32_t)(v28 == 0) | ~shl32(0xffffffff, (uint8_t)v28);
                    v23 = ((uint64_t)v29 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v21 + (v26 << 2)) != v29) << 5);
                }
            }
        }
    L_b26:
        v30 = self->f0x33c_8;
        *(uint64_u *)&local_a8[48] = a3;
        v31 = (v30 & 0xdf) | (uint8_t)v23;
        self->f0x33c_8 = v31;
        *(v256_u *)&self->f0x2e0_64 = v256(0, 0, 0, 0);
        v32 = (struct s_1400792d0_33 *)a2->f0x80_64;
        v33 = (a2->f0x97_8 & 8) == 0;
        v34 = ((v32 == NULL) | v33) != 0;
        if (v34) {
            v35 = (struct s_1400792d0_34 *)((v23 & 0xffffffffffffff00) | v33);
        } else {
            v35 = (struct s_1400792d0_34 *)v32->f0x148_64;
        }
        v36 = (struct s_1400792d0_34 *)a2->f0x148_64;
        if ((v34 ? (uint64_t)v36 : (uint64_t)v35) == 0) {
            v37 = v31;
            v38 = (uint64_t)local_a8;
        } else {
            v39 = (struct s_1400792d0_32 *)a2->f0x110_64;
            if (v39 == NULL) {
                v40 = 0;
            } else {
                v40 = v39->f0x98_16;
            }
            v41 = (v40 + 31) >> 5;
            v42 = v41 + (v41 == 0);
            v43 = v42 << 2;
            __chkstk();
            v38 = (uint64_t)local_a8 - ((uint32_t)(((uint64_t)v42 << 2) + 15) & 0x7ff0);
            *(uint64_u *)&local_a8[32] = v43;
            memset(((void *)(v38)), 0, v43);
            if (!v34) {
                v36 = (struct s_1400792d0_34 *)v32->f0x148_64;
            }
            v44 = v42 << 5;
            if (v36 != NULL) {
                v45 = v36->f0x8_32;
                if (v45 != 0) {
                    v46 = (void *)v36->f0x0_64;
                    v47 = v42 < v45 ? v42 : v45;
                    if (v47 != 1) {
                        v48 = v47 - 1;
                        v49 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v50 = zext256_64(v48 - 1);
                        v51 = xor256(v_shuffle64x4(v50, v50, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v52 = 0;
                        do {
                            v53 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
                            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)));
                            v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v_eq32x8(v49, v49));
                            v56 = ((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55));
                            v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v46,   v52,   trunc128_256(v57),   extract128_256(v57, 128),   &v58,   &v59);
                            __unknown("unlifted vpmaskmovd mem=read",   v52,   v38,   trunc128_256(v57),   extract128_256(v57, 128),   &v60,   &v61);
                            v62 = or256(concat256_128(v60, v61), concat256_128(v58, v59));
                            __unknown("unlifted vpmaskmovd mem=rw",   v52,   v38,   trunc128_256(v57),   trunc128_256(v62),   extract128_256(v57, 128),   extract128_256(v62, 128));
                            v52 = v52 + 8;
                        } while (((v47 + 6) & 0xfffffff8) != v52);
                    } else {
                        v48 = 0;
                    }
                    v63 = v36->f0xc_32;
                    v64 = (v44 < v63 ? v44 : v63) & 0x1f;
                    v65 = v48 << 2;
                    v66 = v38 + v65;
                    *(uint32_u *)v66 = *(uint32_u *)v66 | ((-(int32_t)(v64 == 0) | ~shl32(0xffffffff, (uint8_t)v64)) & *(uint32_u *)(((char *)(v46)) + v65));
                }
            }
            v67 = *(uint64_u *)&local_a8[32];
            v68 = (void *)sub_144e333d0(v67, 4, 1, 1);
            memcpy(v68, ((void *)(v38)), v67);
            self->f0x2e0_64 = (uint64_t)v68;
            self->f0x2ec_32 = v44;
            self->f0x2e8_32 = v42;
            v37 = self->f0x33c_8;
        }
        if ((v37 & 6) != 0) {
            v69 = (struct s_1400792d0_32 *)a2->f0x110_64;
            if (v69 == NULL) {
                v70 = 0;
            } else {
                v70 = ((uint32_t)v69->f0x98_16 + 31) >> 5;
            }
            v71 = v70 + (v70 == 0);
            v72 = v71 << 2;
            __chkstk();
            v73 = v38 - ((uint32_t)(((uint64_t)v71 << 2) + 15) & 0x7ff0);
            memset(((void *)(v73)), 0, v72);
            v74 = a2->f0x138_32;
            v75 = v71 << 5;
            if (v74 != 0) {
                v76 = (void *)a2->f0x130_64;
                v77 = v71 < v74 ? v71 : v74;
                if (v77 != 1) {
                    v78 = v77 - 1;
                    v79 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v80 = zext256_64(v78 - 1);
                    v81 = xor256(v_shuffle64x4(v80, v80, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v82 = 0;
                    do {
                        v83 = v_shuffle64x4(zext256_64(v82), zext256_64(v82), 0, 0, 0, 0);
                        v84 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v83, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v81)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v83, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v81)));
                        v85 = xor256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), v_eq32x8(v79, v79));
                        v86 = ((uint128_t)v_truncsats32to16x4(extract128_256(v85, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v85));
                        v87 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v86, v86, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v76,   v82,   trunc128_256(v87),   extract128_256(v87, 128),   &v88,   &v89);
                        __unknown("unlifted vpmaskmovd mem=read",   v82,   v73,   trunc128_256(v87),   extract128_256(v87, 128),   &v90,   &v91);
                        v92 = or256(concat256_128(v90, v91), concat256_128(v88, v89));
                        __unknown("unlifted vpmaskmovd mem=rw",   v82,   v73,   trunc128_256(v87),   trunc128_256(v92),   extract128_256(v87, 128),   extract128_256(v92, 128));
                        v82 = v82 + 8;
                    } while (((v77 + 6) & 0xfffffff8) != v82);
                } else {
                    v78 = 0;
                }
                v93 = a2->f0x13c_32;
                v94 = (v75 < v93 ? v75 : v93) & 0x1f;
                v95 = v78 << 2;
                v96 = v73 + v95;
                *(uint32_u *)v96 = *(uint32_u *)v96 | ((-(int32_t)(v94 == 0) | ~shl32(0xffffffff, (uint8_t)v94)) & *(uint32_u *)(((char *)(v76)) + v95));
            }
            v97 = (void *)sub_144e333d0(v72, 4, 1, 1);
            memcpy(v97, ((void *)(v73)), v72);
            self->f0x2f0_64 = (uint64_t)v97;
            self->f0x2fc_32 = v75;
            self->f0x2f8_32 = v71;
        }
        ((struct class_14646d530 *)((struct class_14646d530 *)self))->vf2(a2, *(uint64_u *)&local_a8[48], *(uint64_u *)&local_a8[56]);
        if ((self->f0x33d_8 & 4) != 0) {
            v98 = (void *)sub_144e3bfa0(a2);
            v99 = (struct s_1400792d0_35 *)sub_144e8f430(v98, *(uint32_u *)&g_149096d34);
            *(ptr_u *)&local_a8[40] = a2;
            if (v99 == NULL) {
                v100 = self->f0x228_32;
                self->f0x310_64 = ((uint64_t)(sub_144e333d0(v100 << 2, 4, 1, 1)));
                v101 = (struct s_1400792d0_36 *)sub_144e8f430(v98, *(uint32_u *)&g_14999af8c);
                if (v101 == NULL) {
                    if ((uint8_t)sub_140452090(*(uint64_u *)(a2->f0x20_64 + 96)) == 0) {
                        if (v100 != 0) {
                            v102 = self->f0x310_64;
                            v103 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                            v104 = zext256_64((uint64_t)v100 - 1);
                            v105 = zext256_32(self->f0x338_32);
                            v106 = v_shuffle32x8(v105, v105, 0, 0, 0, 0, 0, 0, 0, 0);
                            v107 = xor256(v_shuffle64x4(v104, v104, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v108 = 0;
                            do {
                                v109 = v_shuffle64x4(zext256_64(v108), zext256_64(v108), 0, 0, 0, 0);
                                v110 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v109, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v107)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v109, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v107)));
                                v111 = xor256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), v_eq32x8(v103, v103));
                                v112 = ((uint128_t)v_truncsats32to16x4(extract128_256(v111, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v111));
                                v113 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v112, v112, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v102,   v108,   trunc128_256(v106),   trunc128_256(v113),   extract128_256(v106, 128),   extract128_256(v113, 128));
                                v108 = v108 + 8;
                            } while ((((uint64_t)v100 + 7) & 0xfffffffffffffff8) != v108);
                        }
                    } else {
                        v114 = sub_143109af0(a2);
                        v115 = *(uint64_u *)&local_a8[48];
                        v116 = *(uint64_u *)&g_148d7a9f8 + ((uint64_t)(uint32_t)v114 << 6);
                        v117 = (void *)(v116 + 44);
                        if (*(uint32_u *)v117 != 0) {
                            *(ptr_u *)&local_a8[56] = ((char *)((void *)self)) + 824;
                            v118 = 48;
                            v119 = 0;
                            do {
                                v120 = *(uint64_u *)(v116 + 48) + v118;
                                sub_145117f50(((struct s_140031d50_1 *)(v120 - 40)), ((struct class_146699e40 *)(*(uint64_u *)v120)), v115);
                                *(uint32_u *)(self->f0x310_64 + (v119 << 2)) = *(uint32_u *)(*(uint32_u *)(v120 - 8) == 0 ? *(uint64_u *)&local_a8[56] : v120 - 28);
                                v119 = v119 + 1;
                                v118 = v118 + 64;
                            } while (v119 < *(uint32_u *)v117);
                        }
                    }
                } else {
                    sub_145117e30(v101, *(uint64_u *)&local_a8[48]);
                    if (v100 != 0) {
                        v121 = v101->f0x10_16;
                        v122 = (void *)self->f0x310_64;
                        v123 = 0;
                        v124 = 32;
                        do {
                            if (v123 >= v121) {
                                v125 = ((char *)((void *)self)) + 824;
                                goto continue_b72;
                            }
                            v126 = v101->f0x8_64 + v124;
                            if (*(uint32_u *)v126 == 0) {
                                v125 = ((char *)((void *)self)) + 824;
                            } else {
                                v125 = (void *)(v126 - 20);
                            }
                        continue_b72:
                            *(uint32_u *)(((char *)(v122)) + (v123 << 2)) = *(uint32_u *)v125;
                            v123 = v123 + 1;
                            v124 = v124 + 40;
                        } while (v100 != v123);
                    }
                }
            } else {
                v127 = (void *)sub_144e333d0((uint32_t)v99->f0x10_16 << 2, 4, 1, 1);
                self->f0x310_64 = (uint64_t)v127;
                memcpy(v127, ((void *)(v99->f0x8_64)), (uint32_t)v99->f0x10_16 << 2);
            }
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[40]));
            self->f0x318_64 = self->f0x310_64;
        }
        self->f0x300_64 = 0;
        v128 = self->f0x33c_8;
        self->f0x2d0_8 = (self->f0x2d0_8 & 0xfd) | ((a2->f0x95_8 >> 5) & 2);
        if ((v128 & 2) != 0) {
            v129 = a2->f0xb4_32 & 0x3e;
            v130 = (v129 == 8) << 4;
        } else {
            v130 = 0;
        }
        self->f0x33d_8 = (self->f0x33d_8 & 0xef) | v130;
        if ((v128 & 6) == 0) {
            return;
        }
        self->f0x2d1_16 = 3855;
        v131 = ((a2->f0x94_8 << 1) & 8) | (self->f0x120_8 & 0xf7);
        self->f0x120_8 = v131;
        if ((v128 & 0x10) != 0) {
            v132 = v131 | 2;
        } else {
            v132 = v131 & 0xfd;
        }
        self->f0x120_8 = v132;
    }
    return;
}
