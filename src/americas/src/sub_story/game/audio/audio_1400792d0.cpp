#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_145117e30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_14646d6d0__vf2(struct class_14646d6d0 *self, struct s_1400792d0_1 *a2, uint32_t a3, uint64_t a4)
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
    uint8_t v1, v2, v12, v23, v25, v32, v33, v34, v36, v138, v140, v141, v142;
    uint32_t v3, v4, v7, v8, v26, v27, v30, v31, v42, v43, v44, v47, v48, v50, v51, v68, v69, v75, v76,
        v80, v81, v83, v84, v101, v102, v109, v125, v139;
    struct s_144f14870_0 *v5;
    struct s_1400792d0_32 *v6, *v41, *v74;
    uint64_t v9, v10, v22, v24, v28, v29, v40, v45, v46, v53, v56, v67, v70, v71, v72, v77, v78, v79,
        v86, v89, v100, v103, v104, v106, v111, v113, v118, v124, v126, v128, v129, v130, v131, v133,
        v134, v136;
    void *v11, *v49, *v73, *v82, *v105, *v107, *v127, *v132, *v135, *v137;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v60, v62, v63, v64, v65, v93, v95, v96, v97,
        v98, v122;
    struct s_1400792d0_33 *v35;
    bool v37;
    struct s_1400792d0_34 *v38, *v39;
    v256_t v52, v54, v55, v57, v58, v59, v61, v66, v85, v87, v88, v90, v91, v92, v94, v99, v112, v114,
        v115, v116, v117, v119, v120, v121, v123;
    struct s_1400792d0_35 *v108;
    struct s_1400792d0_36 *v110;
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
    v2 = v1;
    if ((v1 & 2) != 0) {
        self->f0x10_32 = a3;
    } else {
        v3 = a2->f0xb4_32;
        *(uint64_u *)&local_a8[56] = a4;
        v4 = v3 & 0x3e;
        if (v4 != 8 || (self->f0x33c_8 & 2) == 0) {
            v5 = (struct s_144f14870_0 *)(uint64_t)v4;
        } else {
            v6 = (struct s_1400792d0_32 *)a2->f0x110_64;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = v6->f0x98_16;
            }
            v5 = ((struct s_1400b6eb0_0 *)(((char *)((void *)self)) + 544));
            if (self->f0x10_32 != a3 - 1) {
                self->f0x33d_8 = v1 & 0xdd;
                self->f0x2a0_64 = 0;
            } else {
                v8 = self->f0x228_32;
                self->f0x33d_8 = v1 & 0xdd;
                if ((v1 & 0x20) != 0 || v8 < v7) {
                    v9 = ((uint64_t)(sub_144e333d0(v7 << 6, 4, 1, 1)));
                    self->f0x2a0_64 = v9;
                    memcpy(((void *)(v9)), ((void *)(self->f0x298_64)), (v8 < v7 ? v8 : v7) << 6);
                    if (v7 > v8) {
                        v10 = (uint64_t)v8 << 6;
                        memcpy(((void *)(v9 + v10)), ((void *)(v10 + *(uint64_u *)(a2->f0x110_64 + 144))), (uint64_t)(v7 - v8) << 6);
                    }
                } else {
                    self->f0x2a0_64 = self->f0x298_64;
                }
            }
            self->f0x228_32 = v7;
            v11 = (void *)sub_144e333d0(v7 << 6, 4, 1, 2);
            self->f0x298_64 = (uint64_t)v11;
            memcpy(v11, ((void *)(*(uint64_u *)(a2->f0x110_64 + 144))), (uint64_t)self->f0x228_32 << 6);
            sub_144f14870(v5);
        }
        v12 = self->f0x2d0_8;
        if ((self->f0x33c_8 & 0x40) != 0) {
            self->f0x2d0_8 = v12 | 4;
            *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_a8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_a8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
            sub_144f412b0(a2, local_a8);
            v13 = *(uint128_t *)local_a8;
            v14 = *(uint128_t *)&local_a8[16];
            v15 = v_fsub32x4(v14, v13);
            v16 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&g_146b55c58, *(float_u *)&g_146b55c54 * 0.5f * as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2))));
            v17 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v15, v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v14, v13), *(uint128_u *)&g_148d7a9e0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            self->f0x33d_8 = (self->f0x33d_8 & 0xfe) | ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            v22 = ((uint64_t)a2 & 0xffffffffffffff00) | self->f0x2d0_8;
        } else {
            v23 = v12 & 0xfb;
            self->f0x2d0_8 = v23;
            v22 = ((uint64_t)v5 & 0xffffffffffffff00) | v23;
        }
        if ((a2->f0x97_8 & 2) == 0) {
            v24 = 0;
        } else {
            v25 = (uint8_t)v22 & 8;
            v22 = (v22 & 0xffffffffffffff00) | v25;
            if (v25 == 0) {
                v24 = 0;
            } else {
                v26 = a2->f0x138_32;
                if (v26 == 0) {
                    v24 = 32;
                } else {
                    v22 = a2->f0x130_64;
                    v27 = v26 - 1;
                    if (v26 == 1) {
                        v28 = 0;
                    } else {
                        v29 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v22 + (v29 << 2)) != -1) {
                                v24 = 32;
                                goto L_b26;
                            }
                            v29 = v29 + 1;
                            if (v27 == v29) {
                                v28 = v27;
                                break;
                            }
                        }
                    }
                    v30 = a2->f0x13c_32 & 0x1f;
                    v31 = -(int32_t)(v30 == 0) | ~shl32(0xffffffff, (uint8_t)v30);
                    v24 = ((uint64_t)v31 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v22 + (v28 << 2)) != v31) << 5);
                }
            }
        }
    L_b26:
        v32 = self->f0x33c_8;
        *(uint64_u *)&local_a8[48] = a3;
        v33 = (v32 & 0xdf) | (uint8_t)v24;
        v34 = v33;
        self->f0x33c_8 = v33;
        *(v256_u *)&self->f0x2e0_64 = v256(0, 0, 0, 0);
        v35 = (struct s_1400792d0_33 *)a2->f0x80_64;
        v36 = (a2->f0x97_8 & 8) == 0;
        v37 = ((v35 == NULL) | v36) != 0;
        if (v37) {
            v38 = (struct s_1400792d0_34 *)((v24 & 0xffffffffffffff00) | v36);
        } else {
            v38 = (struct s_1400792d0_34 *)v35->f0x148_64;
        }
        v39 = (struct s_1400792d0_34 *)a2->f0x148_64;
        if ((v37 ? (uint64_t)v39 : (uint64_t)v38) == 0) {
            v40 = (uint64_t)local_a8;
        } else {
            v41 = (struct s_1400792d0_32 *)a2->f0x110_64;
            if (v41 == NULL) {
                v42 = 0;
            } else {
                v42 = v41->f0x98_16;
            }
            v43 = (v42 + 31) >> 5;
            v44 = v43 + (v43 == 0);
            v45 = v44 << 2;
            v46 = (uint32_t)(((uint64_t)v44 << 2) + 15) & 0x7ff0;
            __chkstk();
            v40 = (uint64_t)local_a8 - v46;
            *(uint64_u *)&local_a8[32] = v45;
            memset(((void *)(v40)), 0, v45);
            if (!v37) {
                v39 = (struct s_1400792d0_34 *)v35->f0x148_64;
            }
            v47 = v44 << 5;
            if (v39 != NULL) {
                v48 = v39->f0x8_32;
                if (v48 != 0) {
                    v49 = (void *)v39->f0x0_64;
                    v50 = v44 < v48 ? v44 : v48;
                    v51 = v50 - 1;
                    if (v50 != 1) {
                        v52 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v53 = (v50 + 6) & 0xfffffff8;
                        v54 = zext256_64((uint64_t)v51 - 1);
                        v55 = xor256(v_shuffle64x4(v54, v54, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v56 = 0;
                        do {
                            v57 = v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0);
                            v58 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v57, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v55)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v57, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v55)));
                            v59 = xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v_eq32x8(v52, v52));
                            v60 = ((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v59));
                            v61 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v60, v60, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v49,   v56,   trunc128_256(v61),   extract128_256(v61, 128),   &v62,   &v63);
                            __unknown("unlifted vpmaskmovd mem=read",   v56,   v40,   trunc128_256(v61),   extract128_256(v61, 128),   &v64,   &v65);
                            v66 = or256(concat256_128(v64, v65), concat256_128(v62, v63));
                            __unknown("unlifted vpmaskmovd mem=rw",   v56,   v40,   trunc128_256(v61),   trunc128_256(v66),   extract128_256(v61, 128),   extract128_256(v66, 128));
                            v56 = v56 + 8;
                        } while (v53 != v56);
                        v67 = v51;
                    } else {
                        v67 = 0;
                    }
                    v68 = v39->f0xc_32;
                    v69 = (v47 < v68 ? v47 : v68) & 0x1f;
                    v70 = v67 << 2;
                    v71 = v40 + v70;
                    *(uint32_u *)v71 = *(uint32_u *)v71 | ((-(int32_t)(v69 == 0) | ~shl32(0xffffffff, (uint8_t)v69)) & *(uint32_u *)(((char *)(v49)) + v70));
                }
            }
            v72 = *(uint64_u *)&local_a8[32];
            v73 = (void *)sub_144e333d0(v72, 4, 1, 1);
            memcpy(v73, ((void *)(v40)), v72);
            self->f0x2e0_64 = (uint64_t)v73;
            self->f0x2ec_32 = v47;
            self->f0x2e8_32 = v44;
            v34 = self->f0x33c_8;
        }
        if ((v34 & 6) != 0) {
            v74 = (struct s_1400792d0_32 *)a2->f0x110_64;
            if (v74 == NULL) {
                v75 = 0;
            } else {
                v75 = ((uint32_t)v74->f0x98_16 + 31) >> 5;
            }
            v76 = v75 + (v75 == 0);
            v77 = v76 << 2;
            v78 = (uint32_t)(((uint64_t)v76 << 2) + 15) & 0x7ff0;
            __chkstk();
            v79 = v40 - v78;
            memset(((void *)(v79)), 0, v77);
            v80 = a2->f0x138_32;
            v81 = v76 << 5;
            if (v80 != 0) {
                v82 = (void *)a2->f0x130_64;
                v83 = v76 < v80 ? v76 : v80;
                v84 = v83 - 1;
                if (v83 != 1) {
                    v85 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v86 = (v83 + 6) & 0xfffffff8;
                    v87 = zext256_64((uint64_t)v84 - 1);
                    v88 = xor256(v_shuffle64x4(v87, v87, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v89 = 0;
                    do {
                        v90 = v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0);
                        v91 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v90, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v88)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v90, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v88)));
                        v92 = xor256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), v_eq32x8(v85, v85));
                        v93 = ((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92));
                        v94 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v93, v93, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v82,   v89,   trunc128_256(v94),   extract128_256(v94, 128),   &v95,   &v96);
                        __unknown("unlifted vpmaskmovd mem=read",   v89,   v79,   trunc128_256(v94),   extract128_256(v94, 128),   &v97,   &v98);
                        v99 = or256(concat256_128(v97, v98), concat256_128(v95, v96));
                        __unknown("unlifted vpmaskmovd mem=rw",   v89,   v79,   trunc128_256(v94),   trunc128_256(v99),   extract128_256(v94, 128),   extract128_256(v99, 128));
                        v89 = v89 + 8;
                    } while (v86 != v89);
                    v100 = v84;
                } else {
                    v100 = 0;
                }
                v101 = a2->f0x13c_32;
                v102 = (v81 < v101 ? v81 : v101) & 0x1f;
                v103 = v100 << 2;
                v104 = v79 + v103;
                *(uint32_u *)v104 = *(uint32_u *)v104 | ((-(int32_t)(v102 == 0) | ~shl32(0xffffffff, (uint8_t)v102)) & *(uint32_u *)(((char *)(v82)) + v103));
            }
            v105 = (void *)sub_144e333d0(v77, 4, 1, 1);
            memcpy(v105, ((void *)(v79)), v77);
            self->f0x2f0_64 = (uint64_t)v105;
            self->f0x2fc_32 = v81;
            self->f0x2f8_32 = v76;
        }
        ((struct class_14646d530 *)((struct class_14646d530 *)self))->vf2(a2, *(uint64_u *)&local_a8[48], *(uint64_u *)&local_a8[56], (uint64_t)(&v106));
        if ((self->f0x33d_8 & 4) != 0) {
            v107 = (void *)sub_144e3bfa0(a2);
            v108 = (struct s_1400792d0_35 *)sub_144e8f430(v107, *(uint32_u *)&g_149096d34);
            *(ptr_u *)&local_a8[40] = a2;
            if (v108 == NULL) {
                v109 = self->f0x228_32;
                self->f0x310_64 = ((uint64_t)(sub_144e333d0(v109 << 2, 4, 1, 1)));
                v110 = (struct s_1400792d0_36 *)sub_144e8f430(v107, *(uint32_u *)&g_14999af8c);
                if (v110 == NULL) {
                    if ((uint8_t)sub_140452090(*(uint64_u *)(a2->f0x20_64 + 96)) == 0) {
                        if (v109 != 0) {
                            v111 = self->f0x310_64;
                            v112 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                            v113 = ((uint64_t)v109 + 7) & 0xfffffffffffffff8;
                            v114 = zext256_64((uint64_t)v109 - 1);
                            v115 = zext256_32(self->f0x338_32);
                            v116 = v_shuffle32x8(v115, v115, 0, 0, 0, 0, 0, 0, 0, 0);
                            v117 = xor256(v_shuffle64x4(v114, v114, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v118 = 0;
                            do {
                                v119 = v_shuffle64x4(zext256_64(v118), zext256_64(v118), 0, 0, 0, 0);
                                v120 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v119, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v117)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v119, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v117)));
                                v121 = xor256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), v_eq32x8(v112, v112));
                                v122 = ((uint128_t)v_truncsats32to16x4(extract128_256(v121, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v121));
                                v123 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v122, v122, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v111,   v118,   trunc128_256(v116),   trunc128_256(v123),   extract128_256(v116, 128),   extract128_256(v123, 128));
                                v118 = v118 + 8;
                            } while (v113 != v118);
                        }
                    } else {
                        v124 = sub_143109af0(a2);
                        v125 = *(uint64_u *)&local_a8[48];
                        v126 = *(uint64_u *)&g_148d7a9f8 + ((uint64_t)(uint32_t)v124 << 6);
                        v127 = (void *)(v126 + 44);
                        if (*(uint32_u *)v127 != 0) {
                            *(ptr_u *)&local_a8[56] = ((char *)((void *)self)) + 824;
                            v128 = 48;
                            v129 = 0;
                            do {
                                v130 = *(uint64_u *)(v126 + 48) + v128;
                                sub_145117f50(((struct s_140031d50_1 *)(v130 - 40)), ((struct class_146699e40 *)(*(uint64_u *)v130)), v125);
                                *(uint32_u *)(self->f0x310_64 + (v129 << 2)) = *(uint32_u *)(*(uint32_u *)(v130 - 8) == 0 ? *(uint64_u *)&local_a8[56] : v130 - 28);
                                v129 = v129 + 1;
                                v128 = v128 + 64;
                            } while (v129 < *(uint32_u *)v127);
                        }
                    }
                } else {
                    sub_145117e30(v110, *(uint64_u *)&local_a8[48]);
                    if (v109 != 0) {
                        v131 = v110->f0x10_16;
                        v132 = (void *)self->f0x310_64;
                        v133 = 0;
                        v134 = 32;
                        do {
                            if (v133 >= v131) {
                                v135 = ((char *)((void *)self)) + 824;
                                goto continue_b72;
                            }
                            v136 = v110->f0x8_64 + v134;
                            if (*(uint32_u *)v136 == 0) {
                                v135 = ((char *)((void *)self)) + 824;
                            } else {
                                v135 = (void *)(v136 - 20);
                            }
                        continue_b72:
                            *(uint32_u *)(((char *)(v132)) + (v133 << 2)) = *(uint32_u *)v135;
                            v133 = v133 + 1;
                            v134 = v134 + 40;
                        } while (v109 != v133);
                    }
                }
            } else {
                v137 = (void *)sub_144e333d0((uint32_t)v108->f0x10_16 << 2, 4, 1, 1);
                self->f0x310_64 = (uint64_t)v137;
                memcpy(v137, ((void *)(v108->f0x8_64)), (uint32_t)v108->f0x10_16 << 2);
            }
            v106 = self->f0x310_64;
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[40]));
            self->f0x318_64 = v106;
        }
        self->f0x300_64 = 0;
        v138 = self->f0x33c_8;
        v2 = v138;
        self->f0x2d0_8 = (self->f0x2d0_8 & 0xfd) | ((a2->f0x95_8 >> 5) & 2);
        if ((v138 & 2) != 0) {
            v139 = a2->f0xb4_32 & 0x3e;
            v140 = (v139 == 8) << 4;
        } else {
            v140 = 0;
        }
        self->f0x33d_8 = (self->f0x33d_8 & 0xef) | v140;
        if ((v138 & 6) == 0) {
            return v2;
        }
        self->f0x2d1_16 = 3855;
        v141 = ((a2->f0x94_8 << 1) & 8) | (self->f0x120_8 & 0xf7);
        self->f0x120_8 = v141;
        if ((v138 & 0x10) != 0) {
            v142 = v141 | 2;
        } else {
            v142 = v141 & 0xfd;
        }
        self->f0x120_8 = v142;
    }
    return v2;
}
