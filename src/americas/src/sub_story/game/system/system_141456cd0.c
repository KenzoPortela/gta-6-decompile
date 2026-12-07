#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141456cd0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1402edd50.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/system/system_141457ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_141456cd0(struct s_141456cd0_0 *a1)
{
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint32_t v1, v6, v13, v14, v29, v31, v38, v42, v45, v50, v51, v63, v65, v66, v74, v77;
    uint64_t v2, v12, v40, v49, v53, v54, v71, v72, v78, v79, v80, v82, v87, v88, v89, v93, v94, v95,
        v98, v108, v109, v111, v112, v119, v122, v123, v128, v142, v143, v144, v147, v148, v149, v152,
        v161, v162, v164, v165, v171, v174, v175, v180, v194, v195, v197, v199;
    void *v3, *v9, *v15, *v16, *v17, *v44, *v55, *v56, *v67, *v73, *v76, *v83;
    struct s_141456cd0_32 *v4;
    uint16_t v5;
    bool v7, v8;
    struct s_141456cd0_33 *v10;
    int8_t v11, v20, v39, v59, v60;
    struct s_141456cd0_35 *v18;
    uint128_t v19, v21, v22, v23, v24, v25, v26, v35, v37, v41, v61, v64, v68, v85, v92, v97, v100, v102,
        v105, v113, v114, v118, v127, v146, v151, v155, v158, v166, v170, v179;
    struct s_141456cd0_36 *v27;
    float v28, v33, v34, v36, v57, v58, v62;
    struct s_141457a50_1 *v30;
    struct s_141456cd0_37 *v32;
    struct s_141456cd0_40 *v43;
    struct s_141457a90_1 *v46, *v52;
    struct s_141456cd0_39 *v47;
    struct s_141456cd0_38 *v48;
    v256_t v69, v70, v81, v84, v86, v90, v91, v96, v99, v101, v103, v104, v106, v107, v110, v115, v116,
        v117, v120, v121, v124, v125, v126, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v145, v150, v153, v154, v156, v157, v159, v160, v163, v167, v168, v169, v172,
        v173, v176, v177, v178, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192;
    struct s_141456cd0_41 *v75;
    struct s_141456cd0_42 *v193, *v196, *v198;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(v3 + (v2 << 3) + 3120);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return;
    }
    if ((v7 | v8) == 0) {
        return;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v9 + (uint64_t)v6 * 52;
    v11 = v10->f0x2c_8;
    v12 = (rbx & 0xffffffffffffff00) | v11;
    if (v11 != 0) {
        local_110 = (uint64_t)a1;
        local_100 = (uint64_t)v3;
        local_108 = (uint64_t)v10;
        v13 = 0;
        do {
            v14 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)v10->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v10->f0x26_16 + v13) << 5) + 4);
            v15 = *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v14 << 3) + 3120);
            if (v15 == NULL) goto continue_b47;
            v16 = *(ptr_u *)v15;
            if (v16 == NULL) goto continue_b47;
            v17 = v16 + (uint64_t)(v14 >> 16) * 52;
            v18 = (struct s_141456cd0_35 *)sub_1402b1000(v3, v17, v10);
            if (v18 == NULL) goto continue_b47;
            v19 = *(uint128_u *)v17;
            sub_144eb5a10(v3, &local_f8, v17, v10);
            xmm12 = local_f8;
            v20 = v18->f0x1b_8;
            v21 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(xmm12, xmm12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(xmm12, xmm12, 1, 2, 4, 7), 0x3f800000));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
            if (v20 != 0) {
                v27 = (struct s_141456cd0_36 *)local_110;
                v28 = (float)(int32_t)(uint32_t)v20;
                v29 = v27->f0xc_32;
                v30 = (struct s_141457a50_1 *)v27->f0x10_64;
                v31 = 0;
                do {
                    v32 = (struct s_141456cd0_37 *)sub_141457a50(v29, v30, *(uint32_u *)(v17 + 20), v31);
                    if (v32 == NULL) goto continue_b20;
                    v33 = (float)(int32_t)(uint32_t)(uint8_t)v31;
                    if ((v18->f0x14_8 & 0x20) != 0) {
                        v34 = v33 * v18->f0x8_f32;
                    } else if (v18->f0x1a_8 != 0) {
                        v35 = v_fmul32x4((uint128_t)v18->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v33), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                    } else {
                        v36 = f32_fma(v28, -0.5f, 0.5f + v33);
                        v34 = v36 * v18->f0x8_f32;
                    }
                    v37 = v_fmuladd32x4(v26, v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v19);
                    v32->f0x20_64 = v37;
                    v32->f0x28_32 = (uint32_t)(v37 >> 64);
                    v32->f0x2c_64 = xmm12;
                    v32->f0x34_32 = (uint32_t)(xmm12 >> 64);
                continue_b20:
                    v38 = v31 + 1;
                    v31 = v38;
                } while (v20 != v31);
            }
            v39 = v18->f0x1a_8;
            v40 = (v12 & 0xffffffffffffff00) | v39;
            if (v39 == 0) {
                ymm12h = 0;
            } else {
                v41 = xmm12 ^ u128(0x8000000080000000, 0x8000000080000000);
                xmm12 = v_shuffle32x4(v41, v41, 2, 3, 4, 5);
                v42 = 0;
                ymm12h = 0;
                do {
                    v43 = (struct s_141456cd0_40 *)local_110;
                    v44 = v17 + 20;
                    v45 = v43->f0x1c_32;
                    v46 = (struct s_141457a90_1 *)v43->f0x20_64;
                    v47 = (struct s_141456cd0_39 *)sub_141457a90(v45, v46, *(uint32_u *)v44, v42);
                    if (__builtin_expect(!!(v47 == NULL), 0)) {
                        v48 = (struct s_141456cd0_38 *)local_110;
                        if (v45 != v48->f0x18_32) {
                            v49 = v45;
                        } else {
                            v50 = (v45 < 2 ? 1 : v45 >> 1) + v45;
                            v46 = (struct s_141457a90_1 *)sub_144d9c140(4, ((uint64_t)v50 << 2) + ((uint64_t)v50 << 5));
                            v51 = v48->f0x1c_32;
                            v52 = (struct s_141457a90_1 *)v48->f0x20_64;
                            if (v51 != 0) {
                                v53 = ((uint64_t)v51 << 2) + ((uint64_t)v51 << 5);
                                v54 = 0;
                                do {
                                    v55 = (void *)v46 + v54;
                                    if (v55 != NULL) {
                                        v56 = (void *)v52 + v54;
                                        *(uint32_u *)v55 = *(uint32_u *)v56;
                                        *(uint64_u *)(v55 + 4) = *(uint64_u *)(v56 + 4);
                                        *(uint64_u *)(v55 + 12) = *(uint64_u *)(v56 + 12);
                                        *(uint64_u *)(v55 + 20) = *(uint64_u *)(v56 + 20);
                                        *(uint32_u *)(v55 + 28) = *(uint32_u *)(v56 + 28);
                                        *(uint8_t *)(v55 + 32) = *(uint8_t *)(v56 + 32);
                                    }
                                    v54 = v54 + 36;
                                } while (v53 != v54);
                                v52 = (struct s_141457a90_1 *)v48->f0x20_64;
                            }
                            if (v52 != NULL) {
                                sub_144d9c130(v52);
                            }
                            v48->f0x20_64 = (uint64_t)v46;
                            v48->f0x18_32 = v50;
                            v49 = v48->f0x1c_32;
                            v40 = v50;
                            ymm12h = __clobbered_ymm12h;
                        }
                        v48->f0x1c_32 = v49 + 1;
                        v47 = (void *)v46 + (uint64_t)(uint32_t)v49 * 36;
                        if (v46 != NULL) {
                            sub_141457ac0(v47);
                        }
                        sub_141457ae0(v47);
                        *(uint32_u *)v47 = *(uint32_u *)v44;
                        *(uint8_t *)((void *)v47 + 32) = v42;
                        v40 = (v40 & 0xffffffffffffff00) | v18->f0x1a_8;
                    }
                    v57 = (float)(int32_t)(uint32_t)(uint8_t)v42;
                    if (__builtin_expect(!!((v18->f0x14_8 & 0x20) != 0), 0)) {
                        v58 = v57 * v18->f0x8_f32;
                        v59 = v40;
                    } else {
                        v60 = v18->f0x1b_8;
                        if (__builtin_expect(!!(v60 != 0), 1)) {
                            if ((uint8_t)v40 == 0) {
                                v58 = f32_fma((float)(int32_t)(uint32_t)v60, -0.5f, v57 + 0.5f) * v18->f0x8_f32;
                                v59 = 0;
                                goto continue_b45;
                            }
                            v61 = v_fmul32x4((uint128_t)v18->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v57), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                            v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                        } else {
                            v62 = f32_fma((float)(int32_t)(uint32_t)(uint8_t)v40, -0.5f, 0.5f + v57);
                            v58 = v62 * v18->f0x8_f32;
                        }
                        v59 = v40;
                    }
                continue_b45:
                    v63 = v42 + 1;
                    v64 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), v19);
                    v47->f0x4_64 = v64;
                    v47->f0xc_32 = (uint32_t)(v64 >> 64);
                    v47->f0x10_64 = v41;
                    v47->f0x18_32 = xmm12;
                    v42 = v63;
                } while (v42 < v59);
            }
            v10 = (struct s_141456cd0_33 *)local_108;
            v12 = (v40 & 0xffffffffffffff00) | v10->f0x2c_8;
            v3 = (void *)local_100;
            a1 = (struct s_141456cd0_0 *)local_110;
        continue_b47:
            v65 = v13 + 1;
            v13 = v65;
        } while (v13 < (uint8_t)v12);
        xmm10 = u128(0x8000000080000000, 0x8000000080000000);
    }
    v66 = a1->f0x2c_32;
    if (__builtin_expect(!!(v66 == 0), 1)) {
        return;
    }
    v67 = (void *)a1->f0x30_64;
    v68 = v_eq32x4(xmm10, xmm10);
    v69 = concat256_128(ymm12h, xmm12);
    v70 = v_eq32x8(v69, v69);
    v71 = 0;
    do {
        v73 = v67 + v71 * 24;
        v72 = v71 + 1;
        v74 = *(uint32_u *)(v73 + 12);
        if (v74 == 0) goto continue_b60;
        v75 = *(ptr_u *)(v73 + 16);
        v76 = v67 + (v72 != v66 ? v72 : 0) * 24;
        v77 = *(uint32_u *)(v76 + 12);
        if (__builtin_expect(!!(v77 == 0), 0)) {
            v78 = (uint64_t)v74 + 0xfffffffffffffff;
            v79 = v78 & 0xfffffffffffffff;
            v80 = v79 - ((uint32_t)v78 & 0x1f) + 32;
            v81 = v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0);
            v82 = 0;
            v83 = (void *)v75 + 505;
            for (;;) {
                v84 = v_shuffle64x4(zext256_64(v82), zext256_64(v82), 0, 0, 0, 0);
                v85 = trunc128_256(v81) | u128(0x8000000000000000, 0x8000000000000000);
                v86 = or256(v84, v256(0x3, 0x2, 0x1, 0x0));
                v87 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v86) ^ u128(0x8000000000000000, 0x8000000000000000), v85));
                v88 = v_truncsats32to16x4(v68 ^ (((uint128_t)v87 << 64) | v87));
                v89 = v_truncsats16to8x8(((uint128_t)v88 << 64) | v88);
                if (((uint8_t)v89 & 1) != 0) {
                    *(uint8_t *)(v83 - 496) = 0;
                }
                if (((uint8_t)(v89 >> 8) & 1) != 0) {
                    *(uint8_t *)(v83 - 480) = 0;
                }
                v90 = or256(v81, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v91 = v_sgt64x4(xor256(v86, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90);
                v92 = extract32_256(v_shuffle16x16(v91, v91, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v93 = v_truncsats32to16x4(v68 ^ v_shuffle32x4(v92, v92, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v93 << 64) | v93) >> 16) & 1) != 0) {
                    *(uint8_t *)(v83 - 464) = 0;
                }
                v94 = v_truncsats32to16x4(extract128_256(v91, 128));
                v95 = v_truncsats32to16x4(v68 ^ (((uint128_t)v94 << 64) | v94));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v95 << 64) | v95) >> 24) & 1) != 0) {
                    *(uint8_t *)(v83 - 448) = 0;
                }
                v96 = or256(v84, v256(0x7, 0x6, 0x5, 0x4));
                v97 = v_sgt64x2(trunc128_256(v96) ^ u128(0x8000000000000000, 0x8000000000000000), v85);
                v98 = v_truncsats32to16x4(v97);
                v99 = zext256_128(v68 ^ (((uint128_t)v98 << 64) | v98));
                v100 = v_truncsats32to16x8(v81);
                v101 = concat256_128(v100, v_truncsats32to16x8(v_shuffle64x4(v99, v99, 1, 1, 1, 1)));
                v102 = extract16_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v83 - 432) = 0;
                }
                v103 = zext256_128(v68 ^ v_shuffle16x8(v97, v97, 0, 1, 2, 3, 4, 5, 4, 6));
                v104 = concat256_128(v100, v_truncsats32to16x8(v_shuffle64x4(v103, v103, 1, 1, 1, 1)));
                v105 = extract32_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v83 - 416) = 0;
                }
                v106 = v_sgt64x4(xor256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90);
                v107 = concat256_128(v_truncsats32to16x8(v106), v100);
                v108 = v_truncsats32to16x4(v68 ^ extract128_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v108 << 64) | v108) >> 48) & 1) != 0) {
                    *(uint8_t *)(v83 - 400) = 0;
                }
                v109 = v_truncsats32to16x4(v68 ^ extract128_256(v_shuffle16x16(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v109 << 64) | v109) >> 56) & 1) != 0) {
                    *(uint8_t *)(v83 - 384) = 0;
                }
                v110 = or256(v84, v256(0xb, 0xa, 0x9, 0x8));
                v111 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v110) ^ u128(0x8000000000000000, 0x8000000000000000), v85));
                v112 = v_truncsats32to16x4(v68 ^ (((uint128_t)v111 << 64) | v111));
                v113 = ((uint128_t)v112 << 64) | v112;
                v114 = v_truncsats16to8x16(v81);
                v115 = concat256_128(v114, v_truncsats16to8x16(v_zext16to32x8(v113)));
                if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 128) & 1) != 0) {
                    *(uint8_t *)(v83 - 368) = 0;
                }
                v116 = concat256_128(v114, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v113), zext256_128(v113), 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 136) & 1) != 0) {
                    *(uint8_t *)(v83 - 352) = 0;
                }
                v117 = v_sgt64x4(xor256(v110, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90);
                v118 = extract32_256(v_shuffle16x16(v117, v117, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v119 = v_truncsats32to16x4(v68 ^ v_shuffle32x4(v118, v118, 0, 0, 0, 0));
                v120 = zext256_128(((uint128_t)v119 << 64) | v119);
                v121 = concat256_128(v114, v_truncsats16to8x16(v_shuffle64x4(v120, v120, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 144) & 1) != 0) {
                    *(uint8_t *)(v83 - 336) = 0;
                }
                v122 = v_truncsats32to16x4(extract128_256(v117, 128));
                v123 = v_truncsats32to16x4(v68 ^ (((uint128_t)v122 << 64) | v122));
                v124 = zext256_128(((uint128_t)v123 << 64) | v123);
                v125 = concat256_128(v114, v_truncsats16to8x16(v_shuffle64x4(v124, v124, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 152) & 1) != 0) {
                    *(uint8_t *)(v83 - 320) = 0;
                }
                v126 = or256(v84, v256(0xf, 0xe, 0xd, 0xc));
                v127 = v_sgt64x2(trunc128_256(v126) ^ u128(0x8000000000000000, 0x8000000000000000), v85);
                v128 = v_truncsats32to16x4(v127);
                v129 = zext256_128(v68 ^ (((uint128_t)v128 << 64) | v128));
                v130 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v129, v129, 1, 1, 1, 1)), v100);
                v131 = concat256_128(v114, v_truncsats16to8x16(v_shuffle64x4(v130, v130, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), 160) & 1) != 0) {
                    *(uint8_t *)(v83 - 304) = 0;
                }
                v132 = zext256_128(v68 ^ v_shuffle16x8(v127, v127, 0, 1, 2, 3, 4, 5, 4, 6));
                v133 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v132, v132, 1, 1, 1, 1)), v100);
                v134 = concat256_128(v114, v_truncsats16to8x16(v_shuffle64x4(v133, v133, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), 168) & 1) != 0) {
                    *(uint8_t *)(v83 - 288) = 0;
                }
                v135 = v_sgt64x4(xor256(v126, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90);
                v136 = concat256_128(v_truncsats32to16x8(v135), v100);
                v137 = concat256_128(v_truncsats32to16x8(xor256(v70, v_shuffle64x4(v136, v136, 0, 2, 1, 3))), v100);
                v138 = concat256_128(v114, v_truncsats16to8x16(v_shuffle64x4(v137, v137, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), 176) & 1) != 0) {
                    *(uint8_t *)(v83 - 272) = 0;
                }
                v139 = concat256_128(v_truncsats32to16x8(xor256(v70, v_shuffle16x16(v135, v135, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v100);
                v140 = concat256_128(v114, v_truncsats16to8x16(v_shuffle64x4(v139, v139, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v140, v140, 0, 2, 1, 3), 184) & 1) != 0) {
                    *(uint8_t *)(v83 - 256) = 0;
                }
                v141 = or256(v84, v256(0x13, 0x12, 0x11, 0x10));
                v142 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v141) ^ u128(0x8000000000000000, 0x8000000000000000), v85));
                v143 = v_truncsats32to16x4(v68 ^ (((uint128_t)v142 << 64) | v142));
                v144 = v_truncsats16to8x8(((uint128_t)v143 << 64) | v143);
                if (((uint8_t)v144 & 1) != 0) {
                    *(uint8_t *)(v83 - 240) = 0;
                }
                if (((uint8_t)(v144 >> 8) & 1) != 0) {
                    *(uint8_t *)(v83 - 224) = 0;
                }
                v145 = v_sgt64x4(xor256(v141, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90);
                v146 = extract32_256(v_shuffle16x16(v145, v145, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v147 = v_truncsats32to16x4(v68 ^ v_shuffle32x4(v146, v146, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v147 << 64) | v147) >> 16) & 1) != 0) {
                    *(uint8_t *)(v83 - 208) = 0;
                }
                v148 = v_truncsats32to16x4(extract128_256(v145, 128));
                v149 = v_truncsats32to16x4(v68 ^ (((uint128_t)v148 << 64) | v148));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v149 << 64) | v149) >> 24) & 1) != 0) {
                    *(uint8_t *)(v83 - 192) = 0;
                }
                v150 = or256(v84, v256(0x17, 0x16, 0x15, 0x14));
                v151 = v_sgt64x2(trunc128_256(v150) ^ u128(0x8000000000000000, 0x8000000000000000), v85);
                v152 = v_truncsats32to16x4(v151);
                v153 = zext256_128(v68 ^ (((uint128_t)v152 << 64) | v152));
                v154 = concat256_128(v100, v_truncsats32to16x8(v_shuffle64x4(v153, v153, 1, 1, 1, 1)));
                v155 = extract16_256(v_shuffle64x4(v154, v154, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v155, v155, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v83 - 176) = 0;
                }
                v156 = zext256_128(v68 ^ v_shuffle16x8(v151, v151, 0, 1, 2, 3, 4, 5, 4, 6));
                v157 = concat256_128(v100, v_truncsats32to16x8(v_shuffle64x4(v156, v156, 1, 1, 1, 1)));
                v158 = extract32_256(v_shuffle64x4(v157, v157, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v158, v158, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v83 - 160) = 0;
                }
                v159 = v_sgt64x4(xor256(v150, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90);
                v160 = concat256_128(v_truncsats32to16x8(v159), v100);
                v161 = v_truncsats32to16x4(v68 ^ extract128_256(v_shuffle64x4(v160, v160, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v161 << 64) | v161) >> 48) & 1) != 0) {
                    *(uint8_t *)(v83 - 144) = 0;
                }
                v162 = v_truncsats32to16x4(v68 ^ extract128_256(v_shuffle16x16(v159, v159, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v162 << 64) | v162) >> 56) & 1) != 0) {
                    *(uint8_t *)(v83 - 128) = 0;
                }
                v163 = or256(v84, *(v256_u *)&g_145fc3c80);
                v164 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v163) ^ u128(0x8000000000000000, 0x8000000000000000), v85));
                v165 = v_truncsats32to16x4(v68 ^ (((uint128_t)v164 << 64) | v164));
                v166 = ((uint128_t)v165 << 64) | v165;
                v167 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v166)), v114);
                if ((extract8_256(v_shuffle64x4(v167, v167, 0, 2, 1, 3), 192) & 1) != 0) {
                    *(uint8_t *)(v83 - 112) = 0;
                }
                v168 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v166), zext256_128(v166), 1, 1, 1, 1)), v114);
                if ((extract8_256(v_shuffle64x4(v168, v168, 0, 2, 1, 3), 200) & 1) != 0) {
                    *(uint8_t *)(v83 - 96) = 0;
                }
                v169 = v_sgt64x4(xor256(v163, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90);
                v170 = extract32_256(v_shuffle16x16(v169, v169, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v171 = v_truncsats32to16x4(v68 ^ v_shuffle32x4(v170, v170, 0, 0, 0, 0));
                v172 = zext256_128(((uint128_t)v171 << 64) | v171);
                v173 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v172, v172, 1, 1, 1, 1)), v114);
                if ((extract8_256(v_shuffle64x4(v173, v173, 0, 2, 1, 3), 208) & 1) != 0) {
                    *(uint8_t *)(v83 - 80) = 0;
                }
                v174 = v_truncsats32to16x4(extract128_256(v169, 128));
                v175 = v_truncsats32to16x4(v68 ^ (((uint128_t)v174 << 64) | v174));
                v176 = zext256_128(((uint128_t)v175 << 64) | v175);
                v177 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v176, v176, 1, 1, 1, 1)), v114);
                if ((extract8_256(v_shuffle64x4(v177, v177, 0, 2, 1, 3), 216) & 1) != 0) {
                    *(uint8_t *)(v83 - 64) = 0;
                }
                v178 = or256(v84, *(v256_u *)&g_145fc3c60);
                v179 = v_sgt64x2(trunc128_256(v178) ^ u128(0x8000000000000000, 0x8000000000000000), v85);
                v180 = v_truncsats32to16x4(v179);
                v181 = zext256_128(v68 ^ (((uint128_t)v180 << 64) | v180));
                v182 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v181, v181, 1, 1, 1, 1)), v100);
                v183 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v182, v182, 0, 2, 1, 3)), v114);
                if ((extract8_256(v_shuffle64x4(v183, v183, 0, 2, 1, 3), 224) & 1) != 0) {
                    *(uint8_t *)(v83 - 48) = 0;
                }
                v184 = zext256_128(v68 ^ v_shuffle16x8(v179, v179, 0, 1, 2, 3, 4, 5, 4, 6));
                v185 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v184, v184, 1, 1, 1, 1)), v100);
                v186 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v185, v185, 0, 2, 1, 3)), v114);
                if ((extract8_256(v_shuffle64x4(v186, v186, 0, 2, 1, 3), 232) & 1) != 0) {
                    *(uint8_t *)(v83 - 32) = 0;
                }
                v187 = v_sgt64x4(xor256(v178, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90);
                v188 = concat256_128(v_truncsats32to16x8(v187), v100);
                v189 = concat256_128(v_truncsats32to16x8(xor256(v70, v_shuffle64x4(v188, v188, 0, 2, 1, 3))), v100);
                v190 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v189, v189, 0, 2, 1, 3)), v114);
                if ((extract8_256(v_shuffle64x4(v190, v190, 0, 2, 1, 3), 240) & 1) != 0) {
                    *(uint8_t *)(v83 - 16) = 0;
                }
                v191 = concat256_128(v_truncsats32to16x8(xor256(v70, v_shuffle16x16(v187, v187, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v100);
                v192 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v191, v191, 0, 2, 1, 3)), v114);
                if ((extract8_256(v_shuffle64x4(v192, v192, 0, 2, 1, 3), 248) & 1) != 0) {
                    *(uint8_t *)v83 = 0;
                }
                v82 = v82 + 32;
                v83 = v83 + 512;
                if (v80 == v82) break;
            }
        } else {
            v193 = *(ptr_u *)(v76 + 16);
            v194 = (uint64_t)v77 << 4;
            v195 = ((uint64_t)v74 << 4) + (uint64_t)v75;
            v196 = (void *)v193 + v194;
            do {
                v197 = v75->f0x0_64;
                v198 = v193;
                v199 = v194;
                for (;;) {
                    if (v198->f0x0_64 == v197 && v198->f0x8_8 == v75->f0x8_8) break;
                    if (v199 == 16) {
                        v198 = v196;
                        break;
                    }
                    v198 = (void *)v198 + 16;
                    v199 = v199 - 16;
                }
                v75->f0x9_8 = v198 != v196;
                v75 = (void *)v75 + 16;
            } while ((uint64_t)v75 != v195);
        }
    continue_b60:
        v71 = v72;
    } while (v71 != v66);
    return;
}

void *sub_141457a50(uint32_t a1, struct s_141457a50_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 6);
    do {
        if (a2->f0x18_32 == a3 && a2->f0x46_8 == a4) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 80;
        v2 = v2 - 80;
    } while (v2 != 0);
    a2 = NULL;
    return (void *)a2;
}

void *sub_141457a90(uint32_t a1, struct s_141457a90_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 5);
    do {
        if (a2->f0x0_32 == a3 && a2->f0x20_8 == a4) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 36;
        v2 = v2 - 36;
    } while (v2 != 0);
    a2 = NULL;
    return (void *)a2;
}

struct s_141457ac0_0 *sub_141457ac0(struct s_141457ac0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    sub_141457ae0(a1);
    return a1;
}
