#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f66c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140ca7990.h"
#include "americas/src/sub_story/game/peds/peds_140ca7ad0.h"
#include "americas/src/sub_story/game/script/script_1414a2f90.h"
#include "americas/src/sub_story/game/scene/scene_141d98020.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4dc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edf920.h"

int8_t sub_1435f66c0(uint64_t a1, void *a2)
{
    sub_1435f9b50(((void *)(*(uint64_u *)&g_14a9e8908)), a2);
    return 1;
}

void sub_1435f66e0(uint64_t a1, void *a2)
{
    sub_1435f66f0(((void *)(*(uint64_u *)&g_14a9e8908)), a2); return;
}

void sub_1435f66f0(void *a1, void *a2)
{
    sub_1435f6700(((struct s_1435f6700_0 *)(((char *)(a1)) + 1272)), a2); return;
}

void sub_1435f6700(struct s_1435f6700_0 *a1, void *a2)
{
    uint128_t xmm9;
    struct s_144079490_0 *v1;
    uint32_t v2, v4, v18;
    uint64_t v3, v9, v10, v14, v25, v30, v31, v32, v34, v35, v45, v46, v52, v53, v60, v65, v66, v67, v69,
        v70, v80, v81, v92, v93, v94;
    int16_t v5, v15, v20, v22, v23, v24, v48, v51, v55, v57, v58, v59, v83, v89, v91;
    bool v6, v87;
    struct s_1435f6700_32 *v7, *v8, *v11, *v90;
    int64_t v12;
    void *v13, *v16, *v17, *v19, *v21, *v26, *v36, *v44, *v47, *v49, *v54, *v56, *v61, *v71, *v79, *v82,
        *v84;
    v256_t v27, v28, v29, v33, v37, v38, v39, v40, v41, v43, v62, v63, v64, v68, v72, v73, v74, v75, v76,
        v78;
    uint128_t v42, v77;
    int32_t v50, v85, v86, v88;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[56];

    v1 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(uint64_u *)&local_d0[8] = 0;
    *(uint32_u *)&local_d0[16] = 0;
    *(uint8_t *)local_d0 = 1;
    if ((uint8_t)sub_145a4dc70(v1, a2, local_d0) != 0) {
        if (*(uint16_u *)&local_d0[16] != 0) {
            local_f0 = (uint64_t)a1;
            *(v256_u *)&local_d0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v2 = 0;
            v3 = (uint64_t)local_d0;
            do {
                v4 = *(uint32_u *)(*(uint64_u *)(v3 + 8) + (uint64_t)v2 * 120);
                v5 = a1->f0x10_16;
                v6 = a1->f0x0_8 == 0;
                if (__builtin_expect(!!(v6), 0)) {
                    if (v5 == 0) goto continue_b62;
                    v7 = (struct s_1435f6700_32 *)a1->f0x8_64;
                    v8 = v7;
                    v9 = 0;
                    while (v8->f0x0_32 != v4) {
                        v9 = v9 + 1;
                        if (v5 == v9) goto continue_b62;
                        v8 = ((struct s_1435f6700_32 *)(((char *)((void *)v8)) + 120));
                    }
                } else {
                    if (v5 == 0) goto continue_b62;
                    v7 = (struct s_1435f6700_32 *)a1->f0x8_64;
                    v10 = v5;
                    v11 = v7;
                    v12 = v5;
                    do {
                        v10 = v10 >> 1;
                        v13 = ((char *)((void *)v11)) + v10 * 120;
                        if (*(uint32_u *)v13 < v4) {
                            v10 = ~v10 + v12;
                            v11 = ((struct s_1435f6700_32 *)(((char *)(v13)) + 120));
                        }
                        v12 = v10;
                    } while (v12 > 0);
                    if ((uint64_t)v11 == (uint64_t)v5 * 120 + (uint64_t)v7 || v11->f0x0_32 != v4) goto continue_b62;
                    v9 = ((uint64_t)v11 - (uint64_t)v7) / 120;
                }
                if ((int32_t)v9 < 0) goto continue_b62;
                local_e8 = v3;
                if (__builtin_expect(!!(v6), 1)) {
                    v14 = (uint16_t)v9;
                    v15 = v5 - 1;
                    a1->f0x10_16 = v15;
                    v16 = ((char *)((void *)v7)) + v14 * 120;
                    v17 = ((char *)((void *)v7)) + (uint64_t)v15 * 120;
                    *(uint32_u *)v16 = *(uint32_u *)v17;
                    *(uint64_u *)(((char *)(v16)) + 16) = *(uint64_u *)(((char *)(v17)) + 16);
                    *(uint32_u *)(((char *)(v16)) + 24) = *(uint32_u *)(((char *)(v17)) + 24);
                    if (__builtin_expect(!!((uint16_t)v9 == v15), 1)) {
                        v18 = v15;
                    } else {
                        v19 = ((char *)(v16)) + 40;
                        v20 = *(uint16_u *)v19;
                        v21 = ((char *)(v17)) + 40;
                        v22 = *(uint16_u *)v21;
                        if (__builtin_expect(!!(v20 == v22 || *(uint16_u *)(((char *)(v16)) + 42) == 0), 0)) {
                            v23 = v20;
                            v24 = v22;
                        } else {
                            v25 = *(uint64_u *)(((char *)(v16)) + 32);
                            if (v25 == 0) {
                                v23 = v20;
                                v24 = v22;
                            } else {
                                sub_144d9c130(v25);
                                v23 = *(uint16_u *)v19;
                                v24 = *(uint16_u *)v21;
                            }
                        }
                        if (__builtin_expect(!!(v23 != v24), 1)) {
                            *(uint16_u *)v19 = v24;
                            *(uint16_u *)(((char *)(v16)) + 42) = v24;
                            if (v24 == 0) {
                                *(uint64_u *)(((char *)(v16)) + 32) = 0;
                                v18 = v15;
                                goto L_b57;
                            }
                            local_e0 = v14;
                            local_d8 = v15;
                            v26 = (void *)sub_144d9c140(4, (uint32_t)v24 << 2);
                            v27 = *(v256_u *)&local_d0[24];
                            v28 = concat256_128(__clobbered_ymm9h, xmm9);
                            v29 = v_eq32x8(v28, v28);
                            v30 = (uint64_t)v24 + 0x3fffffffffffffff;
                            v31 = v30 & 0x3fffffffffffffff;
                            v32 = v31 - ((uint32_t)v30 & 7) + 8;
                            v33 = or256(v27, v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0));
                            v34 = 0;
                            v35 = 0;
                            do {
                                v36 = ((char *)(v26)) + v34;
                                v34 = v34 + 32;
                                v37 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
                                v38 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 24), (uint128_t)((uint64_t)v36 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v36 + 16), (uint128_t)((uint64_t)v36 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 8), (uint128_t)((uint64_t)v36 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)((uint64_t)v36 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v39 = xor256(v29, v_shuffle64x4(v38, v38, 0, 2, 1, 3));
                                v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v27, or256(v37, v256(0x7, 0x6, 0x5, 0x4))), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(v27, or256(v37, v256(0x3, 0x2, 0x1, 0x0))), v33)));
                                v41 = xor256(v29, v_shuffle64x4(v40, v40, 0, 2, 1, 3));
                                v42 = (((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39)));
                                v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v26,   v35,   trunc128_256(v43),   0,   extract128_256(v43, 128),   0);
                                v35 = v35 + 8;
                            } while (v32 != v35);
                            *(ptr_u *)(((char *)(v16)) + 32) = v26;
                            v24 = *(uint16_u *)v19;
                            v14 = local_e0;
                            v18 = local_d8;
                            v3 = local_e8;
                            a1 = (struct s_1435f6700_0 *)local_f0;
                            xmm9 = trunc128_256(v29);
                        } else {
                            v26 = *(ptr_u *)(((char *)(v16)) + 32);
                            v18 = v15;
                        }
                        if (v24 != 0) {
                            v44 = *(ptr_u *)(((char *)(v17)) + 32);
                            v45 = (uint32_t)v24 << 2;
                            v46 = 0;
                            do {
                                *(uint32_u *)(((char *)(v26)) + v46) = *(uint32_u *)(((char *)(v44)) + v46);
                                v46 = v46 + 4;
                            } while (v45 != v46);
                        }
                    }
                L_b57:
                    *(uint64_u *)(((char *)(v16)) + 48) = *(uint64_u *)(((char *)(v17)) + 48);
                    *(uint32_u *)(((char *)(v16)) + 56) = *(uint32_u *)(((char *)(v17)) + 56);
                    *(uint128_u *)(((char *)(v16)) + 60) = *(uint128_u *)(((char *)(v17)) + 60);
                    *(uint128_u *)(((char *)(v16)) + 76) = *(uint128_u *)(((char *)(v17)) + 76);
                    *(uint32_u *)(((char *)(v16)) + 92) = *(uint32_u *)(((char *)(v17)) + 92);
                    *(uint8_t *)(((char *)(v16)) + 96) = *(uint8_t *)(((char *)(v17)) + 96);
                    if ((uint32_t)v14 == v18) goto continue_b62;
                    v47 = ((char *)(v16)) + 104;
                    if (*(uint16_u *)(((char *)(v16)) + 112) != *(uint16_u *)(((char *)(v17)) + 112)) {
                        v48 = *(uint16_u *)(((char *)(v16)) + 114);
                        if (__builtin_expect(!!(v48 != 0), 0)) {
                            v49 = *(ptr_u *)v47;
                            sub_140ca7ad0(v49, v48);
                        }
                    }
                    sub_1435f84d0(((struct s_1435f6e90_36 *)(v47)), ((struct s_1435f6e90_36 *)(((char *)(v17)) + 104)));
                } else {
                    v50 = (uint32_t)v5 - 1;
                    if (v50 <= (uint16_t)v9) {
                        v51 = v50;
                    } else {
                        v52 = (uint16_t)v9;
                        do {
                            v53 = a1->f0x8_64 + v52 * 120;
                            *(uint32_u *)v53 = *(uint32_u *)(v53 + 120);
                            *(uint64_u *)(v53 + 16) = *(uint64_u *)(v53 + 136);
                            *(uint32_u *)(v53 + 24) = *(uint32_u *)(v53 + 144);
                            v54 = (void *)(v53 + 40);
                            v55 = *(uint16_u *)v54;
                            v56 = (void *)(v53 + 160);
                            v57 = *(uint16_u *)v56;
                            if (__builtin_expect(!!(v55 == v57 || *(uint16_u *)(v53 + 42) == 0), 0)) {
                                v58 = v55;
                                v59 = v57;
                            } else {
                                v60 = *(uint64_u *)(v53 + 32);
                                if (__builtin_expect(!!(v60 == 0), 0)) {
                                    v58 = v55;
                                    v59 = v57;
                                } else {
                                    sub_144d9c130(v60);
                                    v58 = *(uint16_u *)v54;
                                    v59 = *(uint16_u *)v56;
                                }
                            }
                            if (v58 != v59) {
                                *(uint16_u *)v54 = v59;
                                *(uint16_u *)(v53 + 42) = v59;
                                if (v59 == 0) {
                                    *(uint64_u *)(v53 + 32) = 0;
                                    goto L_b31;
                                }
                                v61 = (void *)sub_144d9c140(4, (uint32_t)v59 << 2);
                                v62 = *(v256_u *)&local_d0[24];
                                v63 = concat256_128(__clobbered_ymm9h, xmm9);
                                v64 = v_eq32x8(v63, v63);
                                v65 = (uint64_t)v59 + 0x3fffffffffffffff;
                                v66 = v65 & 0x3fffffffffffffff;
                                v67 = v66 - ((uint32_t)v65 & 7) + 8;
                                v68 = or256(v62, v_shuffle64x4(zext256_64(v66), zext256_64(v66), 0, 0, 0, 0));
                                v69 = 0;
                                v70 = 0;
                                do {
                                    v71 = ((char *)(v61)) + v69;
                                    v69 = v69 + 32;
                                    v72 = v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0);
                                    v73 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v71 + 24), (uint128_t)((uint64_t)v71 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v71 + 16), (uint128_t)((uint64_t)v71 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v71 + 8), (uint128_t)((uint64_t)v71 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v71, (uint128_t)((uint64_t)v71 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v74 = xor256(v64, v_shuffle64x4(v73, v73, 0, 2, 1, 3));
                                    v75 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v62, or256(v72, v256(0x7, 0x6, 0x5, 0x4))), v68)), v_truncsats32to16x8(v_sgt64x4(xor256(v62, or256(v72, v256(0x3, 0x2, 0x1, 0x0))), v68)));
                                    v76 = xor256(v64, v_shuffle64x4(v75, v75, 0, 2, 1, 3));
                                    v77 = (((uint128_t)v_truncsats32to16x4(extract128_256(v76, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v76))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74)));
                                    v78 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v77, v77, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v61,   v70,   trunc128_256(v78),   0,   extract128_256(v78, 128),   0);
                                    v70 = v70 + 8;
                                } while (v67 != v70);
                                *(ptr_u *)(v53 + 32) = v61;
                                v59 = *(uint16_u *)v54;
                                a1 = (struct s_1435f6700_0 *)local_f0;
                                xmm9 = trunc128_256(v64);
                                v3 = local_e8;
                            } else {
                                v61 = *(ptr_u *)(v53 + 32);
                            }
                            if (v59 != 0) {
                                v79 = *(ptr_u *)(v53 + 152);
                                v80 = (uint32_t)v59 << 2;
                                v81 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v61)) + v81) = *(uint32_u *)(((char *)(v79)) + v81);
                                    v81 = v81 + 4;
                                } while (v80 != v81);
                            }
                        L_b31:
                            v82 = (void *)(v53 + 104);
                            *(uint64_u *)(v53 + 48) = *(uint64_u *)(v53 + 168);
                            *(uint32_u *)(v53 + 56) = *(uint32_u *)(v53 + 176);
                            *(v256_u *)(v53 + 60) = *(v256_u *)(v53 + 180);
                            *(uint32_u *)(v53 + 92) = *(uint32_u *)(v53 + 212);
                            *(uint8_t *)(v53 + 96) = *(uint8_t *)(v53 + 216);
                            if (*(uint16_u *)(v53 + 112) == *(uint16_u *)(v53 + 232)) goto continue_b34;
                            v83 = *(uint16_u *)(v53 + 114);
                            if (v83 != 0) {
                                v84 = *(ptr_u *)v82;
                                sub_140ca7ad0(v84, v83);
                            }
                        continue_b34:
                            sub_1435f84d0(((struct s_1435f6e90_36 *)(v82)), ((struct s_1435f6e90_36 *)(v53 + 224)));
                            v52 = v52 + 1;
                            v85 = (uint32_t)a1->f0x10_16 - 1;
                        } while (v85 > (int32_t)v52);
                        v51 = v85;
                    }
                    a1->f0x10_16 = v51;
                }
            continue_b62:
                v86 = v2 + 1;
                v87 = v86 >= *(uint16_u *)(v3 + 16);
                v88 = v87 ? 0 : v86;
                v3 = v87 ? 0 : v3;
                v2 = v88;
            } while (((v3 != 0) | (v2 != 0)) != 0);
        }
        if (a1->f0x0_8 == 0) {
            v89 = a1->f0x10_16;
            if (v89 != 0) {
                v90 = (struct s_1435f6700_32 *)a1->f0x8_64;
                sub_1435f6e90(v90, ((struct s_1435f6700_32 *)(((char *)((void *)v90)) + (uint64_t)v89 * 120)), v89);
            }
            a1->f0x0_8 = 1;
        }
    }
    v91 = *(uint16_u *)&local_d0[18];
    if (v91 == 0) {
        return;
    }
    v92 = *(uint64_u *)&local_d0[8];
    v93 = (uint64_t)v91 * 0xffffffffffffff88;
    v94 = 8;
    for (;;) {
        ((struct class_146474e80 *)((struct class_146474e80 *)(v92 + v94)))->ctor_4();
        if (v93 + v94 != -112) {
            v94 = v94 + 120;
        } else {
            break;
        }
    }
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    return;
}

void sub_1435f6e90(struct s_1435f6e90_0 *a1, struct s_1435f6e90_0 *a2, int64_t a3)
{
    uint128_t xmm9;
    uint64_t v1, v4, v5, v9, v10, v15, v28, v39, v40, v42, v45, v56, v61, v62, v63, v65, v66, v76, v77,
        v82, v95, v100, v101, v102, v104, v105, v115, v116, v124, v125, v128, v133, v134, v135, v136,
        v139, v140, v149, v154, v155, v156, v158, v159, v169, v170, v183, v188, v189, v190, v192, v193,
        v203, v204, v214, v215, v218, v223, v224, v225, v226, v229, v230, v235, v240, v241, v242, v244,
        v245, v255, v256, v260;
    struct s_1435f6e90_0 *v2, *v8, *v25, *v27, *v29, *v30, *v31, *v34, *v37, *v38, *v83;
    void *v3, *v11, *v14, *v17, *v19, *v20, *v22, *v41, *v46, *v47, *v48, *v49, *v50, *v51, *v57, *v67,
        *v75, *v78, *v80, *v91, *v96, *v106, *v114, *v118, *v126, *v137, *v138, *v150, *v160, *v168, *v174,
        *v176, *v177, *v179, *v184, *v194, *v202, *v205, *v207, *v211, *v216, *v227, *v228, *v236, *v246,
        *v254, *v258;
    uint32_t v6, v7, v12, v13, v16, v18, v21, v23, v24, v26, v32, v33, v35, v36, v85, v86, v87, v89, v141,
        v143;
    int64_t v43;
    uint16_t v44, v52, v53, v54, v55, v79, v81, v90, v92, v93, v94, v117, v119, v120, v122, v123, v129,
        v130, v131, v132, v145, v146, v147, v148, v172, v178, v180, v181, v182, v206, v208, v209, v212,
        v213, v219, v220, v221, v222, v231, v232, v233, v234, v259;
    v256_t v58, v59, v60, v64, v68, v69, v70, v71, v72, v74, v97, v98, v99, v103, v107, v108, v109, v110,
        v111, v113, v151, v152, v153, v157, v161, v162, v163, v164, v165, v167, v185, v186, v187, v191,
        v195, v196, v197, v198, v199, v201, v237, v238, v239, v243, v247, v248, v249, v250, v251, v253;
    uint128_t v73, v112, v166, v200, v252;
    struct s_1435f6e90_32 *v84, *v88, *v142, *v175;
    struct s_1435f6e90_35 *v121;
    struct s_1435f6e90_34 *v127, *v217;
    bool v144;
    struct s_1435f6e90_36 *v171, *v173, *v257;
    struct s_1435f6e90_33 *v210;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_158[89];
    uint8_t local_f8[96];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 3959), 0)) {
        if (__builtin_expect(!!(a3 >= 1), 1)) {
            v2 = a2;
            do {
                local_170 = a3;
                v3 = ((char *)((void *)a2)) - 120;
                *(ptr_u *)&local_f8[32] = v2;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -1229782938247303441) >> 1) * 120;
                v2 = ((struct s_1435f6700_32 *)(((char *)((void *)a1)) + v5));
                if ((int64_t)v4 < 4801) {
                    v6 = v2->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        sub_1435f9580(v2, a1);
                        v7 = v2->f0x0_32;
                    }
                    if (*(uint32_u *)v3 < v7) {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v3)), v2);
                        if (v2->f0x0_32 < a1->f0x0_32) {
                            v8 = a1;
                            sub_1435f9580(v2, v8);
                        }
                    }
                } else {
                    v9 = ((v4 >> 3) * 0xeeeeeeeeeeeeeeef + 1) >> 3;
                    v10 = v9 * 120;
                    v11 = ((char *)((void *)a1)) + v10;
                    v12 = *(uint32_u *)v11;
                    if (v12 >= a1->f0x0_32) {
                        v13 = v12;
                    } else {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v11)), a1);
                        v13 = *(uint32_u *)v11;
                    }
                    local_168 = v5;
                    v14 = ((char *)((void *)a1)) + v9 * 240;
                    if (*(uint32_u *)v14 < v13) {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v14)), ((struct s_1435f6700_32 *)(v11)));
                        if (*(uint32_u *)v11 < a1->f0x0_32) {
                            sub_1435f9580(((struct s_1435f6700_32 *)(v11)), a1);
                        }
                    }
                    *(ptr_u *)&local_f8[64] = v11;
                    v15 = v9 * 0xffffffffffffff88;
                    v16 = v2->f0x0_32;
                    v17 = ((char *)((void *)v2)) + v15;
                    if (v16 >= *(uint32_u *)v17) {
                        v18 = v16;
                    } else {
                        sub_1435f9580(v2, ((struct s_1435f6700_32 *)(v17)));
                        v18 = v2->f0x0_32;
                    }
                    v19 = ((char *)((void *)v2)) + v10;
                    if (*(uint32_u *)v19 < v18) {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v19)), v2);
                        if (v2->f0x0_32 < *(uint32_u *)v17) {
                            sub_1435f9580(v2, ((struct s_1435f6700_32 *)(v17)));
                        }
                    }
                    v20 = ((char *)(v3)) + v15;
                    v21 = *(uint32_u *)v20;
                    v22 = ((char *)(v3)) + v9 * 0xffffffffffffff10;
                    if (v21 >= *(uint32_u *)v22) {
                        v23 = v21;
                    } else {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v20)), ((struct s_1435f6700_32 *)(v22)));
                        v23 = *(uint32_u *)v20;
                    }
                    v5 = local_168;
                    if (*(uint32_u *)v3 < v23) {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v3)), ((struct s_1435f6700_32 *)(v20)));
                        if (*(uint32_u *)v20 < *(uint32_u *)v22) {
                            sub_1435f9580(((struct s_1435f6700_32 *)(v20)), ((struct s_1435f6700_32 *)(v22)));
                        }
                    }
                    v24 = v2->f0x0_32;
                    v25 = ((struct s_1435f6700_32 *)(*(ptr_u *)&local_f8[64]));
                    if (v24 >= v25->f0x0_32) {
                        v26 = v24;
                    } else {
                        sub_1435f9580(v2, v25);
                        v26 = v2->f0x0_32;
                    }
                    if (*(uint32_u *)v20 < v26) {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v20)), v2);
                        if (v2->f0x0_32 < v25->f0x0_32) {
                            sub_1435f9580(v2, v25);
                        }
                    }
                }
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v27 = ((struct s_1435f6700_32 *)(((char *)((void *)v2)) - 120));
                    if (v2->f0x0_32 != v27->f0x0_32) break;
                    v2 = v27;
                }
                v28 = local_170;
                v29 = ((struct s_1435f6700_32 *)(((char *)((void *)a1)) + v5 + 120));
                while ((uint64_t)v29 < (uint64_t)a2) {
                    if (v2->f0x0_32 != v29->f0x0_32) break;
                    v29 = ((struct s_1435f6700_32 *)(((char *)((void *)v29)) + 120));
                }
                v30 = v29;
                v31 = v2;
                for (;;) {
                    if ((uint64_t)v29 < (uint64_t)a2) {
                        v32 = v2->f0x0_32;
                        v33 = v29->f0x0_32;
                        if (v32 >= v33) {
                            if (v32 > v33) goto L_1435f7f2c;
                            if (v29 != v30) {
                                sub_1435f9580(v30, v29);
                            }
                            v30 = ((struct s_1435f6700_32 *)(((char *)((void *)v30)) + 120));
                        }
                        v29 = ((struct s_1435f6700_32 *)(((char *)((void *)v29)) + 120));
                        continue;
                    }
                L_1435f7f2c:
                    if ((uint64_t)v31 <= (uint64_t)a1) {
                        v34 = v31;
                    } else {
                        v34 = ((struct s_1435f6700_32 *)(((char *)((void *)v31)) - 120));
                        for (;;) {
                            v35 = v34->f0x0_32;
                            v36 = v2->f0x0_32;
                            if (v35 < v36) goto continue_b203;
                            if (v36 < v35) {
                                v34 = ((struct s_1435f6700_32 *)(((char *)((void *)v34)) + 120));
                                goto L_b206;
                            }
                            v37 = ((struct s_1435f6700_32 *)(((char *)((void *)v2)) - 120));
                            if ((void *)&v34->f0x78_32 != v2) {
                                sub_1435f9580(v37, v34);
                            }
                            v2 = v37;
                        continue_b203:
                            if ((uint64_t)v34 > (uint64_t)a1) {
                                v34 = ((struct s_1435f6700_32 *)(((char *)((void *)v34)) - 120));
                            } else {
                                break;
                            }
                        }
                    }
                L_b206:
                    if (v29 == a2 && v34 == a1) break;
                    if (v34 == a1) {
                        if (v30 != v29) {
                            sub_1435f9580(v2, v30);
                        }
                        v30 = ((struct s_1435f6700_32 *)(((char *)((void *)v30)) + 120));
                        sub_1435f9580(v2, v29);
                        v29 = ((struct s_1435f6700_32 *)(((char *)((void *)v29)) + 120));
                        v2 = ((struct s_1435f6700_32 *)(((char *)((void *)v2)) + 120));
                        v31 = a1;
                    } else {
                        v31 = ((struct s_1435f6700_32 *)(((char *)((void *)v34)) - 120));
                        if (v29 == a2) {
                            v38 = ((struct s_1435f6700_32 *)(((char *)((void *)v2)) - 120));
                            if (v34 != v2) {
                                sub_1435f9580(v31, v38);
                            }
                            v30 = ((struct s_1435f6700_32 *)(((char *)((void *)v30)) - 120));
                            sub_1435f9580(v38, v30);
                            v2 = v38;
                        } else {
                            sub_1435f9580(v29, v31);
                            v29 = ((struct s_1435f6700_32 *)(((char *)((void *)v29)) + 120));
                        }
                    }
                }
                a3 = (v28 >> 2) + (v28 >> 1);
                if (!((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_f8[32] - (uint64_t)v30))) {
                    sub_1435f6e90(a1, v2, a3);
                    v2 = a2;
                    a1 = v30;
                } else {
                    sub_1435f6e90(v30, a2, a3);
                    a2 = v2;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 3960) goto L_b1;
            } while (a3 != 0);
        }
        v39 = v1 / 240;
        v40 = v1 / 120;
        v41 = ((char *)((void *)a1)) + v39 * 120 - 120;
        v42 = v39 + 1;
        do {
            v43 = v42 - 2;
            local_160 = *(uint32_u *)v41;
            ((struct class_146474e80 *)((struct class_146474e80 *)local_158))->ctor_3(((struct s_1435f8650_1 *)(((char *)(v41)) + 8)));
            sub_1435f89b0(a1, v43, v40, ((struct s_1435f89b0_3 *)(&local_160)));
            *(ptr_u *)local_158 = (void *)&g_146474e80;
            v44 = *(uint16_u *)&local_f8[10];
            if (v44 != 0) {
                sub_140ca7ad0(((void *)(*(uint64_u *)local_f8)), v44);
            }
            if (*(uint16_u *)&local_158[34] == 0) goto continue_b229;
            v45 = *(uint64_u *)&local_158[24];
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
        continue_b229:
            v42 = v42 - 1;
            v41 = ((char *)(v41)) - 120;
        } while (v42 > 1);
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 121), 0)) {
            return;
        }
        v46 = ((char *)((void *)a1)) + 60;
        v47 = ((char *)((void *)a1)) + 76;
        v48 = ((char *)((void *)a1)) + 104;
        *(ptr_u *)&local_f8[32] = v46;
        local_168 = (uint64_t)v47;
        *(v256_u *)&local_f8[64] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        for (;;) {
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 121) goto continue_b259;
            v49 = ((char *)((void *)a2)) - 120;
            local_160 = *(uint32_u *)v49;
            ((struct class_146474e80 *)((struct class_146474e80 *)local_158))->ctor_3(((struct s_1435f8650_1 *)(((char *)((void *)a2)) - 112)));
            v50 = ((char *)((void *)a2)) - 88;
            *(uint32_u *)v49 = a1->f0x0_32;
            *(uint64_u *)(((char *)((void *)a2)) - 104) = a1->f0x10_64;
            *(uint32_u *)(((char *)((void *)a2)) - 96) = a1->f0x18_32;
            if (__builtin_expect(!!((void *)v50 != &a1->f0x20_64), 0)) {
                v51 = ((char *)((void *)a2)) - 80;
                v53 = a1->f0x28_16;
                v52 = *(uint16_u *)v51;
                if (v52 == v53 || *(uint16_u *)(((char *)((void *)a2)) - 78) == 0) {
                    v54 = v52;
                    v55 = v53;
                } else {
                    v56 = *(uint64_u *)v50;
                    if (v56 == 0) {
                        v54 = v52;
                        v55 = v53;
                    } else {
                        sub_144d9c130(v56);
                        v54 = *(uint16_u *)v51;
                        v55 = a1->f0x28_16;
                    }
                }
                if (v54 != v55) {
                    *(uint16_u *)v51 = v55;
                    *(uint16_u *)(((char *)((void *)a2)) - 78) = v55;
                    if (v55 == 0) {
                        *(uint64_u *)v50 = 0;
                        goto L_b249;
                    }
                    local_170 = (uint64_t)a2;
                    v57 = (void *)sub_144d9c140(4, (uint32_t)v55 << 2);
                    v58 = *(v256_u *)&local_f8[64];
                    v59 = concat256_128(__clobbered_ymm9h, xmm9);
                    v60 = v_eq32x8(v59, v59);
                    v61 = (uint64_t)v55 + 0x3fffffffffffffff;
                    v62 = v61 & 0x3fffffffffffffff;
                    v63 = v62 - ((uint32_t)v61 & 7) + 8;
                    v64 = or256(v58, v_shuffle64x4(zext256_64(v62), zext256_64(v62), 0, 0, 0, 0));
                    v65 = 0;
                    v66 = 0;
                    do {
                        v67 = ((char *)(v57)) + v65;
                        v65 = v65 + 32;
                        v68 = v_shuffle64x4(zext256_64(v66), zext256_64(v66), 0, 0, 0, 0);
                        v69 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v67 + 24), (uint128_t)((uint64_t)v67 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v67 + 16), (uint128_t)((uint64_t)v67 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v67 + 8), (uint128_t)((uint64_t)v67 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v67, (uint128_t)((uint64_t)v67 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v70 = xor256(v60, v_shuffle64x4(v69, v69, 0, 2, 1, 3));
                        v71 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v58, or256(v68, v256(0x7, 0x6, 0x5, 0x4))), v64)), v_truncsats32to16x8(v_sgt64x4(xor256(v58, or256(v68, v256(0x3, 0x2, 0x1, 0x0))), v64)));
                        v72 = xor256(v60, v_shuffle64x4(v71, v71, 0, 2, 1, 3));
                        v73 = (((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v70, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v70)));
                        v74 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v73, v73, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v57,   v66,   trunc128_256(v74),   0,   extract128_256(v74, 128),   0);
                        v66 = v66 + 8;
                    } while (v63 != v66);
                    a2 = (struct s_1435f6e90_0 *)local_170;
                    v46 = *(ptr_u *)&local_f8[32];
                    v47 = (void *)local_168;
                    *(ptr_u *)(((char *)((void *)a2)) - 88) = v57;
                    v55 = *(uint16_u *)(((char *)((void *)a2)) - 80);
                    xmm9 = trunc128_256(v60);
                } else {
                    v57 = *(ptr_u *)v50;
                }
                if (v55 != 0) {
                    v75 = (void *)a1->f0x20_64;
                    v76 = (uint32_t)v55 << 2;
                    v77 = 0;
                    do {
                        *(uint32_u *)(((char *)(v57)) + v77) = *(uint32_u *)(((char *)(v75)) + v77);
                        v77 = v77 + 4;
                    } while (v76 != v77);
                }
            }
        L_b249:
            v78 = ((char *)((void *)a2)) - 16;
            *(uint32_u *)(((char *)((void *)a2)) - 72) = a1->f0x30_32;
            *(uint32_u *)(((char *)((void *)a2)) - 68) = a1->f0x34_32;
            *(uint32_u *)(((char *)((void *)a2)) - 64) = a1->f0x38_32;
            *(uint128_u *)(((char *)((void *)a2)) - 60) = *(uint128_u *)v46;
            *(uint128_u *)(((char *)((void *)a2)) - 44) = *(uint128_u *)v47;
            *(uint32_u *)(((char *)((void *)a2)) - 28) = a1->f0x5c_32;
            *(uint8_t *)(((char *)((void *)a2)) - 24) = a1->f0x60_8;
            if (v78 != v48) {
                if (*(uint16_u *)(((char *)((void *)a2)) - 8) != a1->f0x70_16) {
                    v79 = *(uint16_u *)(((char *)((void *)a2)) - 6);
                    if (v79 != 0) {
                        v80 = *(ptr_u *)v78;
                        sub_140ca7ad0(v80, v79);
                    }
                }
                sub_1435f84d0(((struct s_1435f6e90_36 *)(v78)), ((struct s_1435f6e90_36 *)(v48)));
            }
            sub_1435f89b0(a1, 0, ((int64_t)((uint64_t)a2 - 120 - (uint64_t)a1) >> 3) * -1229782938247303441, ((struct s_1435f89b0_3 *)(&local_160)));
            *(ptr_u *)local_158 = (void *)&g_146474e80;
            v81 = *(uint16_u *)&local_f8[10];
            if (v81 != 0) {
                sub_140ca7ad0(((void *)(*(uint64_u *)local_f8)), v81);
            }
            if (*(uint16_u *)&local_158[34] == 0) goto continue_b259;
            v82 = *(uint64_u *)&local_158[24];
            if (v82 != 0) {
                sub_144d9c130(v82);
            }
        continue_b259:
            a2 = ((struct s_1435f6700_32 *)(((char *)((void *)a2)) - 120));
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 120) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x78_32 == a2) {
        return;
    }
    local_170 = (uint64_t)a2;
    *(ptr_u *)&local_f8[64] = ((char *)((void *)a1)) + 60;
    *(ptr_u *)&local_f8[24] = ((char *)((void *)a1)) + 76;
    *(ptr_u *)&local_f8[16] = ((char *)((void *)a1)) + 104;
    *(v256_u *)&local_f8[32] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v83 = a1;
    v84 = ((struct s_1435f6e90_32 *)(((char *)((void *)a1)) + 120));
    do {
        local_160 = v83->f0x78_32;
        ((struct class_146474e80 *)((struct class_146474e80 *)local_158))->ctor_3(((struct s_1435f8650_1 *)(((char *)((void *)v83)) + 128)));
        v85 = local_160;
        local_168 = (uint64_t)v84;
        if (v85 >= a1->f0x0_32) {
            v86 = *(uint32_u *)(((char *)((void *)v84)) - 120);
            if (v85 >= v86) {
                v87 = v85;
            } else {
                v88 = (struct s_1435f6e90_32 *)local_168;
                v89 = v86;
                v84 = ((struct s_1435f6e90_32 *)(((char *)((void *)v88)) - 120));
                for (;;) {
                    v88->f0x0_32 = v89;
                    v88->f0x10_64 = *(uint64_u *)(((char *)((void *)v88)) - 104);
                    v88->f0x18_32 = *(uint32_u *)(((char *)((void *)v88)) - 96);
                    v90 = v88->f0x28_16;
                    v91 = ((char *)((void *)v88)) - 80;
                    v92 = *(uint16_u *)v91;
                    if (__builtin_expect(!!(v90 == v92 || v88->f0x2a_16 == 0), 0)) {
                        v93 = v90;
                        v94 = v92;
                    } else {
                        v95 = v88->f0x20_64;
                        if (__builtin_expect(!!(v95 == 0), 0)) {
                            v93 = v90;
                            v94 = v92;
                        } else {
                            sub_144d9c130(v95);
                            v93 = v88->f0x28_16;
                            v94 = *(uint16_u *)v91;
                        }
                    }
                    if (__builtin_expect(!!(v93 != v94), 1)) {
                        v88->f0x28_16 = v94;
                        v88->f0x2a_16 = v94;
                        if (v94 == 0) {
                            v88->f0x20_64 = 0;
                            goto L_b73;
                        }
                        v96 = (void *)sub_144d9c140(4, (uint32_t)v94 << 2);
                        v97 = *(v256_u *)&local_f8[32];
                        v98 = concat256_128(__clobbered_ymm9h, xmm9);
                        v99 = v_eq32x8(v98, v98);
                        v100 = (uint64_t)v94 + 0x3fffffffffffffff;
                        v101 = v100 & 0x3fffffffffffffff;
                        v102 = v101 - ((uint32_t)v100 & 7) + 8;
                        v103 = or256(v97, v_shuffle64x4(zext256_64(v101), zext256_64(v101), 0, 0, 0, 0));
                        v104 = 0;
                        v105 = 0;
                        do {
                            v106 = ((char *)(v96)) + v104;
                            v104 = v104 + 32;
                            v107 = v_shuffle64x4(zext256_64(v105), zext256_64(v105), 0, 0, 0, 0);
                            v108 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v106 + 24), (uint128_t)((uint64_t)v106 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v106 + 16), (uint128_t)((uint64_t)v106 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v106 + 8), (uint128_t)((uint64_t)v106 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v106, (uint128_t)((uint64_t)v106 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v109 = xor256(v99, v_shuffle64x4(v108, v108, 0, 2, 1, 3));
                            v110 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v97, or256(v107, v256(0x7, 0x6, 0x5, 0x4))), v103)), v_truncsats32to16x8(v_sgt64x4(xor256(v97, or256(v107, v256(0x3, 0x2, 0x1, 0x0))), v103)));
                            v111 = xor256(v99, v_shuffle64x4(v110, v110, 0, 2, 1, 3));
                            v112 = (((uint128_t)v_truncsats32to16x4(extract128_256(v111, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v111))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v109, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v109)));
                            v113 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v112, v112, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v96,   v105,   trunc128_256(v113),   0,   extract128_256(v113, 128),   0);
                            v105 = v105 + 8;
                        } while (v102 != v105);
                        v88->f0x20_64 = (uint64_t)v96;
                        v94 = v88->f0x28_16;
                        xmm9 = trunc128_256(v99);
                        a2 = (struct s_1435f6e90_0 *)local_170;
                    } else {
                        v96 = (void *)v88->f0x20_64;
                    }
                    if (v94 != 0) {
                        v114 = *(ptr_u *)(((char *)((void *)v88)) - 88);
                        v115 = (uint32_t)v94 << 2;
                        v116 = 0;
                        do {
                            *(uint32_u *)(((char *)(v96)) + v116) = *(uint32_u *)(((char *)(v114)) + v116);
                            v116 = v116 + 4;
                        } while (v115 != v116);
                    }
                L_b73:
                    v88->f0x30_64 = *(uint64_u *)(((char *)((void *)v88)) - 72);
                    v88->f0x38_32 = *(uint32_u *)(((char *)((void *)v88)) - 64);
                    *(v256_u *)(((char *)((void *)v88)) + 60) = *(v256_u *)(((char *)((void *)v88)) - 60);
                    v88->f0x5c_32 = *(uint32_u *)(((char *)((void *)v88)) - 28);
                    v88->f0x60_8 = *(uint8_t *)(((char *)((void *)v88)) - 24);
                    v117 = v88->f0x70_16;
                    v118 = ((char *)((void *)v88)) - 8;
                    v119 = *(uint16_u *)v118;
                    if (__builtin_expect(!!(v117 == v119), 0)) {
                        v120 = v117;
                        v121 = (struct s_1435f6e90_35 *)v88->f0x68_64;
                    } else {
                        v122 = v88->f0x72_16;
                        if (v122 == 0) {
                            v120 = v117;
                            v123 = v119;
                        } else {
                            sub_140ca7ad0(((void *)(v88->f0x68_64)), v122);
                            v120 = v88->f0x70_16;
                            v123 = *(uint16_u *)v118;
                        }
                        if (__builtin_expect(!!(v120 != v123), 0)) {
                            v88->f0x70_16 = v123;
                            v88->f0x72_16 = v123;
                            if (v123 == 0) {
                                v88->f0x68_64 = 0;
                                goto continue_b99;
                            }
                            v124 = (uint32_t)v123 << 5;
                            v121 = (struct s_1435f6e90_35 *)sub_144d9c140(8, v124);
                            v125 = 0;
                            do {
                                v126 = ((char *)((void *)v121)) + v125;
                                if (v126 != NULL) {
                                    *(uint64_u *)(((char *)(v126)) + 16) = 0;
                                    *(uint32_u *)(((char *)(v126)) + 24) = 0;
                                    *(uint8_t *)(((char *)(v126)) + 8) = 1;
                                }
                                v125 = v125 + 32;
                            } while (v124 != v125);
                            v88->f0x68_64 = (uint64_t)v121;
                            v120 = v88->f0x70_16;
                        } else {
                            v121 = (struct s_1435f6e90_35 *)v88->f0x68_64;
                        }
                    }
                    if (v120 == 0) goto continue_b99;
                    v127 = ((struct s_140a02170_34 *)(*(ptr_u *)(((char *)((void *)v88)) - 16)));
                    v128 = ((uint32_t)v120 << 5) + (uint64_t)v127;
                    do {
                        v121->f0x0_32 = v127->f0x0_32;
                        v121->f0x8_8 = v127->f0x8_8;
                        if ((void *)v121 == v127) goto continue_b98;
                        v130 = v127->f0x18_16;
                        v129 = v121->f0x18_16;
                        if (__builtin_expect(!!(v129 == v130 || v121->f0x1a_16 == 0), 0)) {
                            v131 = v129;
                            v132 = v130;
                        } else {
                            v133 = v121->f0x10_64;
                            if (v133 == 0) {
                                v131 = v129;
                                v132 = v130;
                            } else {
                                sub_144d9c130(v133);
                                v131 = v121->f0x18_16;
                                v132 = v127->f0x18_16;
                            }
                        }
                        if (__builtin_expect(!!(v131 != v132), 1)) {
                            v121->f0x18_16 = v132;
                            v121->f0x1a_16 = v132;
                            if (v132 == 0) {
                                v121->f0x10_64 = 0;
                                goto continue_b98;
                            }
                            v134 = (uint32_t)v132 << 3;
                            v135 = sub_144d9c140(4, v134);
                            v136 = 0;
                            do {
                                v137 = (void *)(v135 + v136);
                                if (v137 != NULL) {
                                    *(uint64_u *)v137 = 0;
                                }
                                v136 = v136 + 8;
                            } while (v134 != v136);
                            v121->f0x10_64 = v135;
                            v132 = v121->f0x18_16;
                        } else {
                            v135 = v121->f0x10_64;
                        }
                        if (v132 == 0) goto continue_b98;
                        v138 = (void *)v127->f0x10_64;
                        v139 = (uint32_t)v132 << 3;
                        v140 = 0;
                        do {
                            *(uint64_u *)(v135 + v140) = *(uint64_u *)(((char *)(v138)) + v140);
                            v140 = v140 + 8;
                        } while (v139 != v140);
                    continue_b98:
                        v127 = ((struct s_140a02170_34 *)(((char *)((void *)v127)) + 32));
                        v121 = ((struct s_140a02170_33 *)(((char *)((void *)v121)) + 32));
                    } while ((uint64_t)v127 != v128);
                continue_b99:
                    v141 = local_160;
                    v142 = ((struct s_1435f6e90_32 *)(((char *)((void *)v84)) - 120));
                    v143 = v142->f0x0_32;
                    if (v141 < v143) {
                        v89 = v143;
                        v88 = v84;
                        v84 = v142;
                    } else {
                        break;
                    }
                }
                v87 = v141;
            }
            v84->f0x0_32 = v87;
            v84->f0x10_64 = *(uint64_u *)&local_158[8];
            v84->f0x18_32 = *(uint32_u *)&local_158[16];
            v144 = (void *)v84 == &local_160;
            if (!v144) {
                v145 = v84->f0x28_16;
                v146 = *(uint16_u *)&local_158[32];
                if (__builtin_expect(!!(v145 == v146 || v84->f0x2a_16 == 0), 0)) {
                    v147 = v145;
                    v148 = v146;
                } else {
                    v149 = v84->f0x20_64;
                    if (v149 == 0) {
                        v147 = v145;
                        v148 = v146;
                    } else {
                        sub_144d9c130(v149);
                        v147 = v84->f0x28_16;
                        v148 = *(uint16_u *)&local_158[32];
                    }
                }
                if (v147 != v148) {
                    v84->f0x28_16 = v148;
                    v84->f0x2a_16 = v148;
                    if (v148 == 0) {
                        v84->f0x20_64 = 0;
                        goto L_b142;
                    }
                    v150 = (void *)sub_144d9c140(4, (uint32_t)v148 << 2);
                    v151 = *(v256_u *)&local_f8[32];
                    v152 = concat256_128(__clobbered_ymm9h, xmm9);
                    v153 = v_eq32x8(v152, v152);
                    v154 = (uint64_t)v148 + 0x3fffffffffffffff;
                    v155 = v154 & 0x3fffffffffffffff;
                    v156 = v155 - ((uint32_t)v154 & 7) + 8;
                    v157 = or256(v151, v_shuffle64x4(zext256_64(v155), zext256_64(v155), 0, 0, 0, 0));
                    v158 = 0;
                    v159 = 0;
                    do {
                        v160 = ((char *)(v150)) + v158;
                        v158 = v158 + 32;
                        v161 = v_shuffle64x4(zext256_64(v159), zext256_64(v159), 0, 0, 0, 0);
                        v162 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v160 + 24), (uint128_t)((uint64_t)v160 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v160 + 16), (uint128_t)((uint64_t)v160 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v160 + 8), (uint128_t)((uint64_t)v160 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v160, (uint128_t)((uint64_t)v160 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v163 = xor256(v153, v_shuffle64x4(v162, v162, 0, 2, 1, 3));
                        v164 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v151, or256(v161, v256(0x7, 0x6, 0x5, 0x4))), v157)), v_truncsats32to16x8(v_sgt64x4(xor256(v151, or256(v161, v256(0x3, 0x2, 0x1, 0x0))), v157)));
                        v165 = xor256(v153, v_shuffle64x4(v164, v164, 0, 2, 1, 3));
                        v166 = (((uint128_t)v_truncsats32to16x4(extract128_256(v165, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v165))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v163, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v163)));
                        v167 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v166, v166, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v150,   v159,   trunc128_256(v167),   0,   extract128_256(v167, 128),   0);
                        v159 = v159 + 8;
                    } while (v156 != v159);
                    v84->f0x20_64 = (uint64_t)v150;
                    v148 = v84->f0x28_16;
                    a2 = (struct s_1435f6e90_0 *)local_170;
                    xmm9 = trunc128_256(v153);
                } else {
                    v150 = (void *)v84->f0x20_64;
                }
                if (v148 != 0) {
                    v168 = *(ptr_u *)&local_158[24];
                    v169 = (uint32_t)v148 << 2;
                    v170 = 0;
                    do {
                        *(uint32_u *)(((char *)(v150)) + v170) = *(uint32_u *)(((char *)(v168)) + v170);
                        v170 = v170 + 4;
                    } while (v169 != v170);
                }
            }
        L_b142:
            v84->f0x30_32 = *(uint32_u *)&local_158[40];
            v84->f0x34_32 = *(uint32_u *)&local_158[44];
            v84->f0x38_32 = *(uint32_u *)&local_158[48];
            *(uint128_u *)(((char *)((void *)v84)) + 60) = *(uint128_u *)&local_158[52];
            *(uint128_u *)(((char *)((void *)v84)) + 76) = *(uint128_u *)&local_158[68];
            v84->f0x5c_32 = *(uint32_u *)&local_158[84];
            v84->f0x60_8 = *(uint8_t *)&local_158[88];
            if (v144) goto L_b148;
            if (v84->f0x70_16 == *(uint16_u *)&local_f8[8]) {
                v171 = ((struct s_1435f6e90_36 *)(((char *)((void *)v84)) + 104));
                sub_1435f84d0(v171, ((struct s_1435f6e90_36 *)(local_f8)));
                goto L_b148;
            }
            v172 = v84->f0x72_16;
            v173 = ((struct s_1435f6e90_36 *)(((char *)((void *)v84)) + 104));
        } else {
            v174 = ((char *)((void *)v83)) + 240;
            do {
                v175 = ((struct s_1435f6e90_32 *)(((char *)((void *)v84)) - 120));
                v176 = ((char *)(v174)) - 120;
                *(uint32_u *)v176 = v175->f0x0_32;
                *(uint64_u *)(((char *)(v174)) - 104) = *(uint64_u *)(((char *)((void *)v84)) - 104);
                *(uint32_u *)(((char *)(v174)) - 96) = *(uint32_u *)(((char *)((void *)v84)) - 96);
                v177 = ((char *)(v174)) - 80;
                v178 = *(uint16_u *)v177;
                v179 = ((char *)((void *)v84)) - 80;
                v180 = *(uint16_u *)v179;
                if (__builtin_expect(!!(v178 == v180 || *(uint16_u *)(((char *)(v174)) - 78) == 0), 0)) {
                    v181 = v178;
                    v182 = v180;
                } else {
                    v183 = *(uint64_u *)(((char *)(v174)) - 88);
                    if (__builtin_expect(!!(v183 == 0), 1)) {
                        v181 = v178;
                        v182 = v180;
                    } else {
                        sub_144d9c130(v183);
                        v181 = *(uint16_u *)v177;
                        v182 = *(uint16_u *)v179;
                    }
                }
                if (v181 != v182) {
                    *(uint16_u *)v177 = v182;
                    *(uint16_u *)(((char *)(v174)) - 78) = v182;
                    if (v182 == 0) {
                        *(uint64_u *)(((char *)(v174)) - 88) = 0;
                        goto L_b21;
                    }
                    v184 = (void *)sub_144d9c140(4, (uint32_t)v182 << 2);
                    v185 = *(v256_u *)&local_f8[32];
                    v186 = concat256_128(__clobbered_ymm9h, xmm9);
                    v187 = v_eq32x8(v186, v186);
                    v188 = (uint64_t)v182 + 0x3fffffffffffffff;
                    v189 = v188 & 0x3fffffffffffffff;
                    v190 = v189 - ((uint32_t)v188 & 7) + 8;
                    v191 = or256(v185, v_shuffle64x4(zext256_64(v189), zext256_64(v189), 0, 0, 0, 0));
                    v192 = 0;
                    v193 = 0;
                    do {
                        v194 = ((char *)(v184)) + v192;
                        v192 = v192 + 32;
                        v195 = v_shuffle64x4(zext256_64(v193), zext256_64(v193), 0, 0, 0, 0);
                        v196 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v194 + 24), (uint128_t)((uint64_t)v194 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v194 + 16), (uint128_t)((uint64_t)v194 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v194 + 8), (uint128_t)((uint64_t)v194 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v194, (uint128_t)((uint64_t)v194 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v197 = xor256(v187, v_shuffle64x4(v196, v196, 0, 2, 1, 3));
                        v198 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v185, or256(v195, v256(0x7, 0x6, 0x5, 0x4))), v191)), v_truncsats32to16x8(v_sgt64x4(xor256(v185, or256(v195, v256(0x3, 0x2, 0x1, 0x0))), v191)));
                        v199 = xor256(v187, v_shuffle64x4(v198, v198, 0, 2, 1, 3));
                        v200 = (((uint128_t)v_truncsats32to16x4(extract128_256(v199, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v199))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v197, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v197)));
                        v201 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v200, v200, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v184,   v193,   trunc128_256(v201),   0,   extract128_256(v201, 128),   0);
                        v193 = v193 + 8;
                    } while (v190 != v193);
                    *(ptr_u *)(((char *)(v174)) - 88) = v184;
                    v182 = *(uint16_u *)v177;
                    xmm9 = trunc128_256(v187);
                    a2 = (struct s_1435f6e90_0 *)local_170;
                } else {
                    v184 = *(ptr_u *)(((char *)(v174)) - 88);
                }
                if (v182 != 0) {
                    v202 = *(ptr_u *)(((char *)((void *)v84)) - 88);
                    v203 = (uint32_t)v182 << 2;
                    v204 = 0;
                    do {
                        *(uint32_u *)(((char *)(v184)) + v204) = *(uint32_u *)(((char *)(v202)) + v204);
                        v204 = v204 + 4;
                    } while (v203 != v204);
                }
            L_b21:
                *(uint32_u *)(((char *)(v174)) - 72) = *(uint32_u *)(((char *)((void *)v84)) - 72);
                *(uint32_u *)(((char *)(v174)) - 68) = *(uint32_u *)(((char *)((void *)v84)) - 68);
                *(uint32_u *)(((char *)(v174)) - 64) = *(uint32_u *)(((char *)((void *)v84)) - 64);
                *(uint128_u *)(((char *)(v174)) - 60) = *(uint128_u *)(((char *)((void *)v84)) - 60);
                *(uint128_u *)(((char *)(v174)) - 44) = *(uint128_u *)(((char *)((void *)v84)) - 44);
                *(uint32_u *)(((char *)(v174)) - 28) = *(uint32_u *)(((char *)((void *)v84)) - 28);
                *(uint8_t *)(((char *)(v174)) - 24) = *(uint8_t *)(((char *)((void *)v84)) - 24);
                v205 = ((char *)(v174)) - 8;
                v206 = *(uint16_u *)v205;
                v207 = ((char *)((void *)v84)) - 8;
                v208 = *(uint16_u *)v207;
                if (v206 == v208) {
                    v209 = v206;
                    v210 = ((struct s_140a02170_33 *)(*(ptr_u *)(((char *)(v174)) - 16)));
                } else {
                    v211 = ((char *)(v174)) - 6;
                    v212 = *(uint16_u *)v211;
                    if (v212 == 0) {
                        v209 = v206;
                        v213 = v208;
                    } else {
                        sub_140ca7ad0(((void *)(*(uint64_u *)(((char *)(v174)) - 16))), v212);
                        v209 = *(uint16_u *)v205;
                        v213 = *(uint16_u *)v207;
                    }
                    if (v209 != v213) {
                        *(uint16_u *)v205 = v213;
                        *(uint16_u *)v211 = v213;
                        if (__builtin_expect(!!(v213 == 0), 1)) {
                            *(uint64_u *)(((char *)(v174)) - 16) = 0;
                            goto continue_b47;
                        }
                        v214 = (uint32_t)v213 << 5;
                        v210 = (struct s_1435f6e90_33 *)sub_144d9c140(8, v214);
                        v215 = 0;
                        do {
                            v216 = ((char *)((void *)v210)) + v215;
                            if (v216 != NULL) {
                                *(uint64_u *)(((char *)(v216)) + 16) = 0;
                                *(uint32_u *)(((char *)(v216)) + 24) = 0;
                                *(uint8_t *)(((char *)(v216)) + 8) = 1;
                            }
                            v215 = v215 + 32;
                        } while (v214 != v215);
                        *(ptr_u *)(((char *)(v174)) - 16) = v210;
                        v209 = *(uint16_u *)v205;
                    } else {
                        v210 = ((struct s_140a02170_33 *)(*(ptr_u *)(((char *)(v174)) - 16)));
                    }
                }
                if (v209 == 0) goto continue_b47;
                v217 = ((struct s_140a02170_34 *)(*(ptr_u *)(((char *)((void *)v84)) - 16)));
                v218 = ((uint32_t)v209 << 5) + (uint64_t)v217;
                do {
                    v210->f0x0_32 = v217->f0x0_32;
                    v210->f0x8_8 = v217->f0x8_8;
                    if ((void *)v210 == v217) goto continue_b46;
                    v220 = v217->f0x18_16;
                    v219 = v210->f0x18_16;
                    if (__builtin_expect(!!(v219 == v220 || v210->f0x1a_16 == 0), 0)) {
                        v221 = v219;
                        v222 = v220;
                    } else {
                        v223 = v210->f0x10_64;
                        if (v223 == 0) {
                            v221 = v219;
                            v222 = v220;
                        } else {
                            sub_144d9c130(v223);
                            v221 = v210->f0x18_16;
                            v222 = v217->f0x18_16;
                        }
                    }
                    if (v221 != v222) {
                        v210->f0x18_16 = v222;
                        v210->f0x1a_16 = v222;
                        if (v222 == 0) {
                            v210->f0x10_64 = 0;
                            goto continue_b46;
                        }
                        v224 = (uint32_t)v222 << 3;
                        v225 = sub_144d9c140(4, v224);
                        v226 = 0;
                        do {
                            v227 = (void *)(v225 + v226);
                            if (v227 != NULL) {
                                *(uint64_u *)v227 = 0;
                            }
                            v226 = v226 + 8;
                        } while (v224 != v226);
                        v210->f0x10_64 = v225;
                        v222 = v210->f0x18_16;
                    } else {
                        v225 = v210->f0x10_64;
                    }
                    if (v222 == 0) goto continue_b46;
                    v228 = (void *)v217->f0x10_64;
                    v229 = (uint32_t)v222 << 3;
                    v230 = 0;
                    do {
                        *(uint64_u *)(v225 + v230) = *(uint64_u *)(((char *)(v228)) + v230);
                        v230 = v230 + 8;
                    } while (v229 != v230);
                continue_b46:
                    v217 = ((struct s_140a02170_34 *)(((char *)((void *)v217)) + 32));
                    v210 = ((struct s_140a02170_33 *)(((char *)((void *)v210)) + 32));
                } while ((uint64_t)v217 != v218);
            continue_b47:
                v84 = v175;
                v174 = v176;
            } while ((void *)v84 != a1);
            a1->f0x0_32 = local_160;
            a1->f0x10_64 = *(uint64_u *)&local_158[8];
            a1->f0x18_32 = *(uint32_u *)&local_158[16];
            if ((void *)&local_160 == a1) {
                a1->f0x30_64 = *(uint64_u *)&local_158[40];
                a1->f0x38_32 = *(uint32_u *)&local_158[48];
                *(uint128_u *)*(uint64_u *)&local_f8[64] = *(uint128_u *)&local_158[52];
                *(uint128_u *)*(uint64_u *)&local_f8[24] = *(uint128_u *)&local_158[68];
                a1->f0x5c_32 = *(uint32_u *)&local_158[84];
                a1->f0x60_8 = *(uint8_t *)&local_158[88];
                goto L_b148;
            }
            v231 = a1->f0x28_16;
            v232 = *(uint16_u *)&local_158[32];
            if (v231 == v232 || a1->f0x2a_16 == 0) {
                v233 = v231;
                v234 = v232;
            } else {
                v235 = a1->f0x20_64;
                if (v235 == 0) {
                    v233 = v231;
                    v234 = v232;
                } else {
                    sub_144d9c130(v235);
                    v233 = a1->f0x28_16;
                    v234 = *(uint16_u *)&local_158[32];
                }
            }
            if (__builtin_expect(!!(v233 != v234), 1)) {
                a1->f0x28_16 = v234;
                a1->f0x2a_16 = v234;
                if (v234 == 0) {
                    a1->f0x20_64 = 0;
                    goto L_b139;
                }
                v236 = (void *)sub_144d9c140(4, (uint32_t)v234 << 2);
                v237 = *(v256_u *)&local_f8[32];
                v238 = concat256_128(__clobbered_ymm9h, xmm9);
                v239 = v_eq32x8(v238, v238);
                v240 = (uint64_t)v234 + 0x3fffffffffffffff;
                v241 = v240 & 0x3fffffffffffffff;
                v242 = v241 - ((uint32_t)v240 & 7) + 8;
                v243 = or256(v237, v_shuffle64x4(zext256_64(v241), zext256_64(v241), 0, 0, 0, 0));
                v244 = 0;
                v245 = 0;
                do {
                    v246 = ((char *)(v236)) + v244;
                    v244 = v244 + 32;
                    v247 = v_shuffle64x4(zext256_64(v245), zext256_64(v245), 0, 0, 0, 0);
                    v248 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v246 + 24), (uint128_t)((uint64_t)v246 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v246 + 16), (uint128_t)((uint64_t)v246 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v246 + 8), (uint128_t)((uint64_t)v246 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v246, (uint128_t)((uint64_t)v246 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v249 = xor256(v239, v_shuffle64x4(v248, v248, 0, 2, 1, 3));
                    v250 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v237, or256(v247, v256(0x7, 0x6, 0x5, 0x4))), v243)), v_truncsats32to16x8(v_sgt64x4(xor256(v237, or256(v247, v256(0x3, 0x2, 0x1, 0x0))), v243)));
                    v251 = xor256(v239, v_shuffle64x4(v250, v250, 0, 2, 1, 3));
                    v252 = (((uint128_t)v_truncsats32to16x4(extract128_256(v251, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v251))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v249, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v249)));
                    v253 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v252, v252, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v236,   v245,   trunc128_256(v253),   0,   extract128_256(v253, 128),   0);
                    v245 = v245 + 8;
                } while (v242 != v245);
                a1->f0x20_64 = (uint64_t)v236;
                v234 = a1->f0x28_16;
                a2 = (struct s_1435f6e90_0 *)local_170;
                xmm9 = trunc128_256(v239);
            } else {
                v236 = (void *)a1->f0x20_64;
            }
            if (v234 != 0) {
                v254 = *(ptr_u *)&local_158[24];
                v255 = (uint32_t)v234 << 2;
                v256 = 0;
                do {
                    *(uint32_u *)(((char *)(v236)) + v256) = *(uint32_u *)(((char *)(v254)) + v256);
                    v256 = v256 + 4;
                } while (v255 != v256);
            }
        L_b139:
            v257 = ((struct s_1435f6e90_36 *)(*(ptr_u *)&local_f8[16]));
            a1->f0x30_64 = *(uint64_u *)&local_158[40];
            a1->f0x38_32 = *(uint32_u *)&local_158[48];
            *(uint128_u *)*(uint64_u *)&local_f8[64] = *(uint128_u *)&local_158[52];
            *(uint128_u *)*(uint64_u *)&local_f8[24] = *(uint128_u *)&local_158[68];
            a1->f0x5c_32 = *(uint32_u *)&local_158[84];
            a1->f0x60_8 = *(uint8_t *)&local_158[88];
            if (a1->f0x70_16 == *(uint16_u *)&local_f8[8]) {
                sub_1435f84d0(v257, ((struct s_1435f6e90_36 *)(local_f8)));
                goto L_b148;
            }
            v172 = a1->f0x72_16;
            v173 = ((struct s_1435f6e90_36 *)(*(ptr_u *)&local_f8[16]));
        }
        if (v172 == 0) {
            sub_1435f84d0(v173, ((struct s_1435f6e90_36 *)(local_f8)));
        } else {
            v258 = (void *)v173->f0x0_64;
            sub_140ca7ad0(v258, v172);
            sub_1435f84d0(v173, ((struct s_1435f6e90_36 *)(local_f8)));
        }
    L_b148:
        *(ptr_u *)local_158 = (void *)&g_146474e80;
        v259 = *(uint16_u *)&local_f8[10];
        if (v259 != 0) {
            sub_140ca7ad0(((void *)(*(uint64_u *)local_f8)), v259);
        }
        v83 = (struct s_1435f6e90_0 *)local_168;
        if (*(uint16_u *)&local_158[34] == 0) goto continue_b153;
        v260 = *(uint64_u *)&local_158[24];
        if (v260 != 0) {
            sub_144d9c130(v260);
        }
    continue_b153:
        v84 = ((struct s_1435f6e90_32 *)(((char *)((void *)v83)) + 120));
    } while ((void *)&v83->f0x78_32 != a2);
    return;
}

void sub_1435f84d0(struct s_1435f84d0_0 *a1, struct s_1435f84d0_1 *a2)
{
    uint16_t v1, v2, v7, v10, v11, v12, v13;
    uint64_t v3, v5, v9, v14, v15, v16, v17, v20, v21;
    struct s_1435f84d0_32 *v4;
    void *v6, *v18, *v19;
    struct s_1435f84d0_33 *v8;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint32_t)v2 << 5;
        v4 = (struct s_1435f84d0_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                *(uint64_u *)(((char *)(v6)) + 16) = 0;
                *(uint32_u *)(((char *)(v6)) + 24) = 0;
                *(uint8_t *)(((char *)(v6)) + 8) = 1;
            }
            v5 = v5 + 32;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_1435f84d0_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1435f84d0_33 *)a2->f0x0_64;
    v9 = ((uint32_t)v7 << 5) + (uint64_t)v8;
    do {
        v4->f0x0_32 = v8->f0x0_32;
        v4->f0x8_8 = v8->f0x8_8;
        if ((void *)v4 == v8) goto continue_b28;
        v11 = v8->f0x18_16;
        v10 = v4->f0x18_16;
        if (__builtin_expect(!!(v10 == v11 || v4->f0x1a_16 == 0), 0)) {
            v12 = v10;
            v13 = v11;
        } else {
            v14 = v4->f0x10_64;
            if (v14 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                sub_144d9c130(v14);
                v12 = v4->f0x18_16;
                v13 = v8->f0x18_16;
            }
        }
        if (v12 != v13) {
            v4->f0x18_16 = v13;
            v4->f0x1a_16 = v13;
            if (v13 == 0) {
                v4->f0x10_64 = 0;
                goto continue_b28;
            }
            v15 = (uint32_t)v13 << 3;
            v16 = sub_144d9c140(4, v15);
            v17 = 0;
            do {
                v18 = (void *)(v16 + v17);
                if (v18 != NULL) {
                    *(uint64_u *)v18 = 0;
                }
                v17 = v17 + 8;
            } while (v15 != v17);
            v4->f0x10_64 = v16;
            v13 = v4->f0x18_16;
        } else {
            v16 = v4->f0x10_64;
        }
        if (v13 == 0) goto continue_b28;
        v19 = (void *)v8->f0x10_64;
        v20 = (uint32_t)v13 << 3;
        v21 = 0;
        do {
            *(uint64_u *)(v16 + v21) = *(uint64_u *)(((char *)(v19)) + v21);
            v21 = v21 + 8;
        } while (v20 != v21);
    continue_b28:
        v8 = ((struct s_140a02170_33 *)(((char *)((void *)v8)) + 32));
        v4 = ((struct s_140a02170_33 *)(((char *)((void *)v4)) + 32));
    } while ((uint64_t)v8 != v9);
    return;
}

struct class_146474e80 *class_146474e80::ctor_3(struct s_1435f8650_1 *a2)
{
    uint64_t v1, v6, v7, v8, v10, v11, v22, v23, v24;
    uint16_t v2, v20;
    void *v3, *v12, *v21;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19;
    uint128_t v18;

    this->vt = ((struct class_146474e80_vtbl *)((void *)&g_146474e80));
    this->f0x8_64 = a2->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x10_32 = a2->f0x10_32;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    v2 = a2->f0x20_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        this->f0x20_16 = v2;
        this->f0x22_16 = v2;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = v7 - ((uint32_t)v6 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((char *)(v3)) + v10;
            v10 = v10 + 32;
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
            v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v11,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
            v11 = v11 + 8;
        } while (v8 != v11);
        this->f0x18_64 = (uint64_t)v3;
        v20 = this->f0x20_16;
        if (v20 != 0) {
            v21 = (void *)a2->f0x18_64;
            v22 = (uint32_t)v20 << 2;
            v23 = 0;
            do {
                *(uint32_u *)(((char *)(v3)) + v23) = *(uint32_u *)(((char *)(v21)) + v23);
                v23 = v23 + 4;
            } while (v22 != v23);
        }
    }
    this->f0x28_32 = a2->f0x28_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(uint64_u *)v1;
    if (v24 == 0) {
        this->f0x2c_32 = 0;
    }
    this->f0x2c_32 = a2->f0x2c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(uint64_u *)v1;
    }
    if (v24 == 0) {
        this->f0x30_32 = 0;
    }
    this->f0x30_32 = a2->f0x30_32;
    *(uint128_u *)(((char *)((void *)this)) + 52) = *(uint128_u *)(((char *)((void *)a2)) + 52);
    *(uint128_u *)(((char *)((void *)this)) + 68) = *(uint128_u *)(((char *)((void *)a2)) + 68);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(uint64_u *)v1;
    }
    if (v24 == 0) {
        this->f0x54_32 = 0;
    }
    this->f0x54_32 = a2->f0x54_32;
    this->f0x58_8 = a2->f0x58_8;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    sub_1435f84d0(((struct s_1435f6e90_36 *)(((char *)((void *)this)) + 96)), ((struct s_1435f6e90_36 *)(((char *)((void *)a2)) + 96)));
    return this;
}

void sub_1435f89b0(void *a1, int64_t a2, uint64_t a3, struct s_1435f89b0_3 *a4)
{
    uint128_t xmm9;
    uint64_t v1, v2, v3, v4, v6, v7, v74;
    uint64_t v5, v17, v21, v22, v23, v25, v26, v36, v37, v49, v53, v54, v55, v57, v58, v68, v69, v85,
        v90, v91, v92, v94, v95, v105, v106, v117, v121, v122, v123, v125, v126, v136, v137;
    void *v8, *v9, *v11, *v13, *v18, *v27, *v35, *v38, *v40, *v41, *v42, *v43, *v45, *v50, *v59, *v67,
        *v70, *v71, *v73, *v75, *v77, *v79, *v81, *v86, *v96, *v104, *v107, *v109, *v110, *v112, *v118,
        *v127, *v135, *v138, *v139, *v141;
    bool v10, v78, v111;
    uint16_t v12, v14, v15, v16, v39, v44, v46, v47, v48, v72, v80, v82, v83, v84, v108, v113, v114, v115,
        v116, v140;
    v256_t v19, v20, v24, v28, v29, v30, v31, v32, v34, v51, v52, v56, v60, v61, v62, v63, v64, v66, v87,
        v88, v89, v93, v97, v98, v99, v100, v101, v103, v119, v120, v124, v128, v129, v130, v131, v132,
        v134;
    uint128_t v33, v65, v102, v133;
    uint32_t v76;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = a3 - 1;
    local_f0 = (uint64_t)a4;
    local_e0 = a3;
    local_e8 = v1;
    local_100 = (uint64_t)a1;
    local_108 = a2;
    v2 = v1 >> 1;
    *(uint64_u *)local_d8 = v2;
    if (__builtin_expect(!!(v2 <= a2), 0)) {
        v3 = a2;
    } else {
        *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = *(uint32_u *)(((char *)(a1)) + v6 * 120) < *(uint32_u *)(((char *)(a1)) + v7 * 120) ? v7 : v6;
            v8 = ((char *)(a1)) + v4 * 120;
            v9 = ((char *)(a1)) + v3 * 120;
            *(uint32_u *)v8 = *(uint32_u *)v9;
            *(uint64_u *)(((char *)(v8)) + 16) = *(uint64_u *)(((char *)(v9)) + 16);
            *(uint32_u *)(((char *)(v8)) + 24) = *(uint32_u *)(((char *)(v9)) + 24);
            v10 = v4 == v3;
            if (!v10) {
                v11 = ((char *)(v8)) + 40;
                v12 = *(uint16_u *)v11;
                v13 = ((char *)(v9)) + 40;
                v14 = *(uint16_u *)v13;
                if (v12 == v14 || *(uint16_u *)(((char *)(v8)) + 42) == 0) {
                    v15 = v12;
                    v16 = v14;
                } else {
                    v17 = *(uint64_u *)(((char *)(v8)) + 32);
                    if (v17 == 0) {
                        v15 = v12;
                        v16 = v14;
                    } else {
                        sub_144d9c130(v17);
                        v15 = *(uint16_u *)v11;
                        v16 = *(uint16_u *)v13;
                    }
                }
                if (v15 != v16) {
                    *(uint16_u *)v11 = v16;
                    *(uint16_u *)(((char *)(v8)) + 42) = v16;
                    if (v16 == 0) {
                        *(uint64_u *)(((char *)(v8)) + 32) = 0;
                        goto L_b18;
                    }
                    local_f8 = v3;
                    v18 = (void *)sub_144d9c140(4, (uint32_t)v16 << 2);
                    v19 = concat256_128(__clobbered_ymm9h, xmm9);
                    v20 = v_eq32x8(v19, v19);
                    v21 = (uint64_t)v16 + 0x3fffffffffffffff;
                    v22 = v21 & 0x3fffffffffffffff;
                    v23 = v22 - ((uint32_t)v21 & 7) + 8;
                    v24 = or256(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v25 = 0;
                    v26 = 0;
                    do {
                        v27 = ((char *)(v18)) + v25;
                        v25 = v25 + 32;
                        v28 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                        v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v27 + 24), (uint128_t)((uint64_t)v27 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v27 + 16), (uint128_t)((uint64_t)v27 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v27 + 8), (uint128_t)((uint64_t)v27 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)((uint64_t)v27 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v30 = xor256(v20, v_shuffle64x4(v29, v29, 0, 2, 1, 3));
                        v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                        v32 = xor256(v20, v_shuffle64x4(v31, v31, 0, 2, 1, 3));
                        v33 = (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30)));
                        v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v18,   v26,   trunc128_256(v34),   0,   extract128_256(v34, 128),   0);
                        v26 = v26 + 8;
                    } while (v23 != v26);
                    *(ptr_u *)(((char *)(v8)) + 32) = v18;
                    v16 = *(uint16_u *)v11;
                    v2 = *(uint64_u *)local_d8;
                    xmm9 = trunc128_256(v20);
                } else {
                    v18 = *(ptr_u *)(((char *)(v8)) + 32);
                }
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v35 = *(ptr_u *)(((char *)(v9)) + 32);
                    v36 = (uint32_t)v16 << 2;
                    v37 = 0;
                    do {
                        *(uint32_u *)(((char *)(v18)) + v37) = *(uint32_u *)(((char *)(v35)) + v37);
                        v37 = v37 + 4;
                    } while (v36 != v37);
                }
            }
        L_b18:
            *(uint64_u *)(((char *)(v8)) + 48) = *(uint64_u *)(((char *)(v9)) + 48);
            *(uint32_u *)(((char *)(v8)) + 56) = *(uint32_u *)(((char *)(v9)) + 56);
            *(uint128_u *)(((char *)(v8)) + 60) = *(uint128_u *)(((char *)(v9)) + 60);
            *(uint128_u *)(((char *)(v8)) + 76) = *(uint128_u *)(((char *)(v9)) + 76);
            *(uint32_u *)(((char *)(v8)) + 92) = *(uint32_u *)(((char *)(v9)) + 92);
            *(uint8_t *)(((char *)(v8)) + 96) = *(uint8_t *)(((char *)(v9)) + 96);
            if (v10) goto continue_b23;
            v38 = ((char *)(v8)) + 104;
            if (*(uint16_u *)(((char *)(v8)) + 112) != *(uint16_u *)(((char *)(v9)) + 112)) {
                v39 = *(uint16_u *)(((char *)(v8)) + 114);
                if (v39 != 0) {
                    v40 = *(ptr_u *)v38;
                    sub_140ca7ad0(v40, v39);
                }
            }
            sub_1435f84d0(((struct s_1435f6e90_36 *)(v38)), ((struct s_1435f6e90_36 *)(((char *)(v9)) + 104)));
        continue_b23:
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v41 = ((char *)(a1)) + v2 * 120;
        v42 = ((char *)(a1)) + v1 * 120;
        *(uint32_u *)v41 = *(uint32_u *)v42;
        *(uint64_u *)(((char *)(v41)) + 16) = *(uint64_u *)(((char *)(v42)) + 16);
        *(uint32_u *)(((char *)(v41)) + 24) = *(uint32_u *)(((char *)(v42)) + 24);
        if (v2 != v1) {
            v43 = ((char *)(v41)) + 40;
            v44 = *(uint16_u *)v43;
            v45 = ((char *)(v42)) + 40;
            v46 = *(uint16_u *)v45;
            if (__builtin_expect(!!(v44 == v46 || *(uint16_u *)(((char *)(v41)) + 42) == 0), 0)) {
                v47 = v44;
                v48 = v46;
            } else {
                v49 = *(uint64_u *)(((char *)(v41)) + 32);
                if (v49 == 0) {
                    v47 = v44;
                    v48 = v46;
                } else {
                    sub_144d9c130(v49);
                    v47 = *(uint16_u *)v43;
                    v48 = *(uint16_u *)v45;
                }
            }
            if (__builtin_expect(!!(v47 != v48), 1)) {
                *(uint16_u *)v43 = v48;
                *(uint16_u *)(((char *)(v41)) + 42) = v48;
                if (v48 == 0) {
                    *(uint64_u *)(((char *)(v41)) + 32) = 0;
                    goto L_b42;
                }
                v50 = (void *)sub_144d9c140(4, (uint32_t)v48 << 2);
                v51 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v52 = v_eq32x8(v51, v51);
                v53 = (uint64_t)v48 + 0x3fffffffffffffff;
                v54 = v53 & 0x3fffffffffffffff;
                v55 = v54 - ((uint32_t)v53 & 7) + 8;
                v56 = or256(v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v57 = 0;
                v58 = 0;
                do {
                    v59 = ((char *)(v50)) + v57;
                    v57 = v57 + 32;
                    v60 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
                    v61 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v59 + 24), (uint128_t)((uint64_t)v59 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v59 + 16), (uint128_t)((uint64_t)v59 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v59 + 8), (uint128_t)((uint64_t)v59 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v59, (uint128_t)((uint64_t)v59 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v62 = xor256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), v52);
                    v63 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v60, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v60, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)));
                    v64 = xor256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), v52);
                    v65 = (((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62)));
                    v66 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v65, v65, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v50,   v58,   0,   trunc128_256(v66),   0,   extract128_256(v66, 128));
                    v58 = v58 + 8;
                } while (v55 != v58);
                *(ptr_u *)(((char *)(v41)) + 32) = v50;
                v48 = *(uint16_u *)v43;
                v2 = *(uint64_u *)local_d8;
                xmm9 = extract128_256(v62, 128);
            } else {
                v50 = *(ptr_u *)(((char *)(v41)) + 32);
            }
            if (v48 != 0) {
                v67 = *(ptr_u *)(((char *)(v42)) + 32);
                v68 = (uint32_t)v48 << 2;
                v69 = 0;
                do {
                    *(uint32_u *)(((char *)(v50)) + v69) = *(uint32_u *)(((char *)(v67)) + v69);
                    v69 = v69 + 4;
                } while (v68 != v69);
            }
        }
    L_b42:
        *(uint64_u *)(((char *)(v41)) + 48) = *(uint64_u *)(((char *)(v42)) + 48);
        *(uint32_u *)(((char *)(v41)) + 56) = *(uint32_u *)(((char *)(v42)) + 56);
        *(uint128_u *)(((char *)(v41)) + 60) = *(uint128_u *)(((char *)(v42)) + 60);
        *(uint128_u *)(((char *)(v41)) + 76) = *(uint128_u *)(((char *)(v42)) + 76);
        *(uint32_u *)(((char *)(v41)) + 92) = *(uint32_u *)(((char *)(v42)) + 92);
        *(uint8_t *)(((char *)(v41)) + 96) = *(uint8_t *)(((char *)(v42)) + 96);
        if (v2 != v1) {
            v70 = ((char *)(v42)) + 104;
            v71 = ((char *)(v41)) + 104;
            if (*(uint16_u *)(((char *)(v41)) + 112) != *(uint16_u *)(((char *)(v42)) + 112)) {
                v72 = *(uint16_u *)(((char *)(v41)) + 114);
                if (v72 != 0) {
                    v73 = *(ptr_u *)v71;
                    sub_140ca7ad0(v73, v72);
                }
            }
            sub_1435f84d0(((struct s_1435f6e90_36 *)(v71)), ((struct s_1435f6e90_36 *)(v70)));
        }
        v3 = v1;
    }
    if (v3 > a2) {
        *(v256_u *)local_d8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        for (;;) {
            v74 = (v3 - 1) >> 1;
            v75 = ((char *)(a1)) + v74 * 120;
            v76 = *(uint32_u *)v75;
            if (v76 >= a4->f0x0_32) break;
            v77 = ((char *)(a1)) + v3 * 120;
            *(uint32_u *)v77 = v76;
            *(uint64_u *)(((char *)(v77)) + 16) = *(uint64_u *)(((char *)(v75)) + 16);
            *(uint32_u *)(((char *)(v77)) + 24) = *(uint32_u *)(((char *)(v75)) + 24);
            v78 = v3 == v74;
            if (!v78) {
                v79 = ((char *)(v77)) + 40;
                v80 = *(uint16_u *)v79;
                v81 = ((char *)(v75)) + 40;
                v82 = *(uint16_u *)v81;
                if (__builtin_expect(!!(v80 == v82 || *(uint16_u *)(((char *)(v77)) + 42) == 0), 0)) {
                    v83 = v80;
                    v84 = v82;
                } else {
                    v85 = *(uint64_u *)(((char *)(v77)) + 32);
                    if (v85 == 0) {
                        v83 = v80;
                        v84 = v82;
                    } else {
                        sub_144d9c130(v85);
                        v83 = *(uint16_u *)v79;
                        v84 = *(uint16_u *)v81;
                    }
                }
                if (v83 != v84) {
                    *(uint16_u *)v79 = v84;
                    *(uint16_u *)(((char *)(v77)) + 42) = v84;
                    if (v84 == 0) {
                        *(uint64_u *)(((char *)(v77)) + 32) = 0;
                        goto L_b67;
                    }
                    local_f8 = v3;
                    v86 = (void *)sub_144d9c140(4, (uint32_t)v84 << 2);
                    v87 = *(v256_u *)local_d8;
                    v88 = concat256_128(__clobbered_ymm9h, xmm9);
                    v89 = v_eq32x8(v88, v88);
                    v90 = (uint64_t)v84 + 0x3fffffffffffffff;
                    v91 = v90 & 0x3fffffffffffffff;
                    v92 = v91 - ((uint32_t)v90 & 7) + 8;
                    v93 = or256(v87, v_shuffle64x4(zext256_64(v91), zext256_64(v91), 0, 0, 0, 0));
                    v94 = 0;
                    v95 = 0;
                    do {
                        v96 = ((char *)(v86)) + v94;
                        v94 = v94 + 32;
                        v97 = v_shuffle64x4(zext256_64(v95), zext256_64(v95), 0, 0, 0, 0);
                        v98 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v96 + 24), (uint128_t)((uint64_t)v96 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v96 + 16), (uint128_t)((uint64_t)v96 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v96 + 8), (uint128_t)((uint64_t)v96 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v96, (uint128_t)((uint64_t)v96 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v99 = xor256(v89, v_shuffle64x4(v98, v98, 0, 2, 1, 3));
                        v100 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v87, or256(v97, v256(0x7, 0x6, 0x5, 0x4))), v93)), v_truncsats32to16x8(v_sgt64x4(xor256(v87, or256(v97, v256(0x3, 0x2, 0x1, 0x0))), v93)));
                        v101 = xor256(v89, v_shuffle64x4(v100, v100, 0, 2, 1, 3));
                        v102 = (((uint128_t)v_truncsats32to16x4(extract128_256(v101, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v101))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v99, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v99)));
                        v103 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v102, v102, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v86,   v95,   trunc128_256(v103),   0,   extract128_256(v103, 128),   0);
                        v95 = v95 + 8;
                    } while (v92 != v95);
                    *(ptr_u *)(((char *)(v77)) + 32) = v86;
                    v84 = *(uint16_u *)v79;
                    xmm9 = trunc128_256(v89);
                } else {
                    v86 = *(ptr_u *)(((char *)(v77)) + 32);
                }
                if (v84 != 0) {
                    v104 = *(ptr_u *)(((char *)(v75)) + 32);
                    v105 = (uint32_t)v84 << 2;
                    v106 = 0;
                    do {
                        *(uint32_u *)(((char *)(v86)) + v106) = *(uint32_u *)(((char *)(v104)) + v106);
                        v106 = v106 + 4;
                    } while (v105 != v106);
                }
            }
        L_b67:
            *(uint64_u *)(((char *)(v77)) + 48) = *(uint64_u *)(((char *)(v75)) + 48);
            *(uint32_u *)(((char *)(v77)) + 56) = *(uint32_u *)(((char *)(v75)) + 56);
            *(uint128_u *)(((char *)(v77)) + 60) = *(uint128_u *)(((char *)(v75)) + 60);
            *(uint128_u *)(((char *)(v77)) + 76) = *(uint128_u *)(((char *)(v75)) + 76);
            *(uint32_u *)(((char *)(v77)) + 92) = *(uint32_u *)(((char *)(v75)) + 92);
            *(uint8_t *)(((char *)(v77)) + 96) = *(uint8_t *)(((char *)(v75)) + 96);
            if (v78) goto continue_b72;
            v107 = ((char *)(v77)) + 104;
            if (*(uint16_u *)(((char *)(v77)) + 112) != *(uint16_u *)(((char *)(v75)) + 112)) {
                v108 = *(uint16_u *)(((char *)(v77)) + 114);
                if (v108 != 0) {
                    v109 = *(ptr_u *)v107;
                    sub_140ca7ad0(v109, v108);
                }
            }
            sub_1435f84d0(((struct s_1435f6e90_36 *)(v107)), ((struct s_1435f6e90_36 *)(((char *)(v75)) + 104)));
        continue_b72:
            if (v74 <= a2) goto L_b75;
            v3 = v74;
        }
    }
    v74 = v3;
L_b75:
    v110 = ((char *)(a1)) + v74 * 120;
    *(uint32_u *)v110 = a4->f0x0_32;
    *(uint64_u *)(((char *)(v110)) + 16) = a4->f0x10_64;
    *(uint32_u *)(((char *)(v110)) + 24) = a4->f0x18_32;
    v111 = v110 == a4;
    if (!v111) {
        v112 = ((char *)(v110)) + 40;
        v113 = *(uint16_u *)v112;
        v114 = a4->f0x28_16;
        if (__builtin_expect(!!(v113 == v114 || *(uint16_u *)(((char *)(v110)) + 42) == 0), 0)) {
            v115 = v113;
            v116 = v114;
        } else {
            v117 = *(uint64_u *)(((char *)(v110)) + 32);
            if (v117 == 0) {
                v115 = v113;
                v116 = v114;
            } else {
                sub_144d9c130(v117);
                v115 = *(uint16_u *)v112;
                v116 = a4->f0x28_16;
            }
        }
        if (v115 != v116) {
            *(uint16_u *)v112 = v116;
            *(uint16_u *)(((char *)(v110)) + 42) = v116;
            if (v116 == 0) {
                *(uint64_u *)(((char *)(v110)) + 32) = 0;
                goto L_b91;
            }
            v118 = (void *)sub_144d9c140(4, (uint32_t)v116 << 2);
            v119 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v120 = v_eq32x8(v119, v119);
            v121 = (uint64_t)v116 + 0x3fffffffffffffff;
            v122 = v121 & 0x3fffffffffffffff;
            v123 = v122 - ((uint32_t)v121 & 7) + 8;
            v124 = or256(v_shuffle64x4(zext256_64(v122), zext256_64(v122), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v125 = 0;
            v126 = 0;
            do {
                v127 = ((char *)(v118)) + v125;
                v125 = v125 + 32;
                v128 = v_shuffle64x4(zext256_64(v126), zext256_64(v126), 0, 0, 0, 0);
                v129 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v127 + 24), (uint128_t)((uint64_t)v127 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v127 + 16), (uint128_t)((uint64_t)v127 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v127 + 8), (uint128_t)((uint64_t)v127 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v127, (uint128_t)((uint64_t)v127 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v130 = xor256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), v120);
                v131 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v128, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v124)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v128, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v124)));
                v132 = xor256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), v120);
                v133 = (((uint128_t)v_truncsats32to16x4(extract128_256(v132, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v132))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v130, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v130)));
                v134 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v133, v133, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v118,   v126,   0,   trunc128_256(v134),   0,   extract128_256(v134, 128));
                v126 = v126 + 8;
            } while (v123 != v126);
            *(ptr_u *)(((char *)(v110)) + 32) = v118;
            v116 = *(uint16_u *)v112;
        } else {
            v118 = *(ptr_u *)(((char *)(v110)) + 32);
        }
        if (v116 != 0) {
            v135 = (void *)a4->f0x20_64;
            v136 = (uint32_t)v116 << 2;
            v137 = 0;
            do {
                *(uint32_u *)(((char *)(v118)) + v137) = *(uint32_u *)(((char *)(v135)) + v137);
                v137 = v137 + 4;
            } while (v136 != v137);
        }
    }
L_b91:
    *(uint32_u *)(((char *)(v110)) + 48) = a4->f0x30_32;
    *(uint32_u *)(((char *)(v110)) + 52) = a4->f0x34_32;
    *(uint32_u *)(((char *)(v110)) + 56) = a4->f0x38_32;
    *(uint128_u *)(((char *)(v110)) + 60) = *(uint128_u *)(((char *)((void *)a4)) + 60);
    *(uint128_u *)(((char *)(v110)) + 76) = *(uint128_u *)(((char *)((void *)a4)) + 76);
    *(uint32_u *)(((char *)(v110)) + 92) = a4->f0x5c_32;
    *(uint8_t *)(((char *)(v110)) + 96) = a4->f0x60_8;
    if (v111) {
        return;
    }
    v138 = ((char *)((void *)a4)) + 104;
    v139 = ((char *)(v110)) + 104;
    if (*(uint16_u *)(((char *)(v110)) + 112) != a4->f0x70_16) {
        v140 = *(uint16_u *)(((char *)(v110)) + 114);
        if (v140 != 0) {
            v141 = *(ptr_u *)v139;
            sub_140ca7ad0(v141, v140);
        }
    }
    sub_1435f84d0(((struct s_1435f6e90_36 *)(v139)), ((struct s_1435f6e90_36 *)(v138))); return;
}

void sub_1435f9580(struct s_1435f9580_0 *a1, struct s_1435f9580_1 *a2)
{
    bool v1, v32;
    uint16_t v2, v3, v4, v5, v30, v33, v34, v35, v36, v58, v59;
    uint64_t v6, v10, v11, v12, v14, v15, v25, v26, v37, v41, v42, v43, v45, v46, v56, v57, v60;
    void *v7, *v16, *v24, *v28, *v29, *v31, *v38, *v47, *v55;
    v256_t v8, v9, v13, v17, v18, v19, v20, v21, v23, v39, v40, v44, v48, v49, v50, v51, v52, v54;
    uint128_t v22, v53;
    struct s_1435f9580_32 *v27;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[89];
    uint8_t local_a8[12];

    local_110 = a1->f0x0_32;
    ((struct class_146474e80 *)((struct class_146474e80 *)local_108))->ctor_3(((struct s_1435f8650_1 *)(((char *)((void *)a1)) + 8)));
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    v1 = (void *)a1 == a2;
    if (!v1) {
        v2 = a1->f0x28_16;
        v3 = a2->f0x28_16;
        if (__builtin_expect(!!(v2 == v3 || a1->f0x2a_16 == 0), 0)) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = a1->f0x20_64;
            if (v6 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = a1->f0x28_16;
                v5 = a2->f0x28_16;
            }
        }
        if (v4 != v5) {
            a1->f0x28_16 = v5;
            a1->f0x2a_16 = v5;
            if (v5 == 0) {
                a1->f0x20_64 = 0;
                goto L_b16;
            }
            v7 = (void *)sub_144d9c140(4, (uint32_t)v5 << 2);
            v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v9 = v_eq32x8(v8, v8);
            v10 = (uint64_t)v5 + 0x3fffffffffffffff;
            v11 = v10 & 0x3fffffffffffffff;
            v12 = v11 - ((uint32_t)v10 & 7) + 8;
            v13 = or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = 0;
            v15 = 0;
            do {
                v16 = ((char *)(v7)) + v14;
                v14 = v14 + 32;
                v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)((uint64_t)v16 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v9);
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v9);
                v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
                v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v7,   v15,   0,   trunc128_256(v23),   0,   extract128_256(v23, 128));
                v15 = v15 + 8;
            } while (v12 != v15);
            a1->f0x20_64 = (uint64_t)v7;
            v5 = a1->f0x28_16;
        } else {
            v7 = (void *)a1->f0x20_64;
        }
        if (v5 != 0) {
            v24 = (void *)a2->f0x20_64;
            v25 = (uint32_t)v5 << 2;
            v26 = 0;
            do {
                *(uint32_u *)(((char *)(v7)) + v26) = *(uint32_u *)(((char *)(v24)) + v26);
                v26 = v26 + 4;
            } while (v25 != v26);
        }
    }
L_b16:
    v27 = ((struct s_1435f6e90_36 *)(((char *)((void *)a2)) + 104));
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x38_32 = a2->f0x38_32;
    v28 = ((char *)((void *)a2)) + 60;
    *(uint128_u *)(((char *)((void *)a1)) + 60) = *(uint128_u *)v28;
    v29 = ((char *)((void *)a2)) + 76;
    *(uint128_u *)(((char *)((void *)a1)) + 76) = *(uint128_u *)v29;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_8 = a2->f0x60_8;
    if (!v1) {
        if (a1->f0x70_16 != a2->f0x70_16) {
            v30 = a1->f0x72_16;
            if (v30 != 0) {
                v31 = (void *)a1->f0x68_64;
                sub_140ca7ad0(v31, v30);
            }
        }
        sub_1435f84d0(((struct s_1435f6e90_36 *)(((char *)((void *)a1)) + 104)), v27);
    }
    a2->f0x0_32 = local_110;
    a2->f0x10_64 = *(uint64_u *)&local_108[8];
    a2->f0x18_32 = *(uint32_u *)&local_108[16];
    v32 = (void *)&local_110 == a2;
    if (!v32) {
        v33 = a2->f0x28_16;
        v34 = *(uint16_u *)&local_108[32];
        if (__builtin_expect(!!(v33 == v34 || a2->f0x2a_16 == 0), 0)) {
            v35 = v33;
            v36 = v34;
        } else {
            v37 = a2->f0x20_64;
            if (v37 == 0) {
                v35 = v33;
                v36 = v34;
            } else {
                sub_144d9c130(v37);
                v35 = a2->f0x28_16;
                v36 = *(uint16_u *)&local_108[32];
            }
        }
        if (v35 != v36) {
            a2->f0x28_16 = v36;
            a2->f0x2a_16 = v36;
            if (v36 == 0) {
                a2->f0x20_64 = 0;
                goto L_b37;
            }
            local_120 = (uint64_t)v29;
            local_118 = (uint64_t)v27;
            v38 = (void *)sub_144d9c140(4, (uint32_t)v36 << 2);
            v39 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v40 = v_eq32x8(v39, v39);
            v41 = (uint64_t)v36 + 0x3fffffffffffffff;
            v42 = v41 & 0x3fffffffffffffff;
            v43 = v42 - ((uint32_t)v41 & 7) + 8;
            v44 = or256(v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v45 = 0;
            v46 = 0;
            do {
                v47 = ((char *)(v38)) + v45;
                v45 = v45 + 32;
                v48 = v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0);
                v49 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v47 + 24), (uint128_t)((uint64_t)v47 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v47 + 16), (uint128_t)((uint64_t)v47 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v47 + 8), (uint128_t)((uint64_t)v47 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)((uint64_t)v47 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v40);
                v51 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)));
                v52 = xor256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v40);
                v53 = (((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50)));
                v54 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v53, v53, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v38,   v46,   0,   trunc128_256(v54),   0,   extract128_256(v54, 128));
                v46 = v46 + 8;
            } while (v43 != v46);
            a2->f0x20_64 = (uint64_t)v38;
            v36 = a2->f0x28_16;
            v29 = (void *)local_120;
            v27 = (struct s_1435f9580_32 *)local_118;
        } else {
            v38 = (void *)a2->f0x20_64;
        }
        if (v36 != 0) {
            v55 = *(ptr_u *)&local_108[24];
            v56 = (uint32_t)v36 << 2;
            v57 = 0;
            do {
                *(uint32_u *)(((char *)(v38)) + v57) = *(uint32_u *)(((char *)(v55)) + v57);
                v57 = v57 + 4;
            } while (v56 != v57);
        }
    }
L_b37:
    a2->f0x30_64 = *(uint64_u *)&local_108[40];
    a2->f0x38_32 = *(uint32_u *)&local_108[48];
    *(uint128_u *)v28 = *(uint128_u *)&local_108[52];
    *(uint128_u *)v29 = *(uint128_u *)&local_108[68];
    a2->f0x5c_32 = *(uint32_u *)&local_108[84];
    a2->f0x60_8 = *(uint8_t *)&local_108[88];
    if (!v32) {
        if (a2->f0x70_16 != *(uint16_u *)&local_a8[8]) {
            v58 = a2->f0x72_16;
            if (v58 != 0) {
                sub_140ca7ad0(((void *)(v27->f0x0_64)), v58);
            }
        }
        sub_1435f84d0(v27, ((struct s_1435f6e90_36 *)(local_a8)));
    }
    *(ptr_u *)local_108 = (void *)&g_146474e80;
    v59 = *(uint16_u *)&local_a8[10];
    if (v59 != 0) {
        sub_140ca7ad0(((void *)(*(uint64_u *)local_a8)), v59);
    }
    if (*(uint16_u *)&local_108[34] != 0) {
        v60 = *(uint64_u *)&local_108[24];
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    return;
}

void sub_1435f9b50(void *a1, void *a2)
{
    sub_1435f9b60(((struct s_141d98020_0 *)(((char *)(a1)) + 1272)), a2); return;
}

void sub_1435f9b60(struct s_1435f9b60_0 *a1, void *a2)
{
    uint128_t xmm9;
    struct s_144079490_0 *v1;
    uint64_t v2, v7, v8, v12, v13, v15, v16, v19, v30, v35, v36, v37, v39, v40, v50, v51, v63, v64, v68;
    uint32_t v3;
    void *v4, *v17, *v20, *v21, *v22, *v23, *v24, *v26, *v31, *v41, *v49, *v52, *v53, *v55, *v62, *v65,
        *v67;
    uint16_t v5, v14, v18, v25, v27, v28, v29, v54, v59, v61, v66;
    struct s_1435f9b60_32 *v6, *v9, *v10, *v60;
    struct s_1435f8650_1 *v11;
    v256_t v32, v33, v34, v38, v42, v43, v44, v45, v46, v48;
    uint128_t v47;
    int32_t v56, v58;
    bool v57;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[56];

    v1 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(uint64_u *)&local_d0[8] = 0;
    *(uint32_u *)&local_d0[16] = 0;
    *(uint8_t *)local_d0 = 1;
    if ((uint8_t)sub_145a4dc70(v1, a2, local_d0) != 0) {
        if (*(uint16_u *)&local_d0[16] != 0) {
            local_d8 = (uint64_t)a1;
            *(v256_u *)&local_d0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v2 = (uint64_t)local_d0;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2 + 8);
                a1->f0x0_8 = 0;
                v5 = a1->f0x10_16;
                v6 = (struct s_1435f9b60_32 *)a1->f0x8_64;
                if (v5 != a1->f0x12_16) {
                    v7 = v5;
                } else {
                    local_e0 = v2;
                    v8 = (uint64_t)v5 + 16;
                    local_e8 = v8;
                    v9 = (struct s_1435f9b60_32 *)sub_144d9c140(8, v8 * 120);
                    if (v5 != 0) {
                        v10 = v9;
                        v11 = ((struct s_1435f8650_1 *)(((char *)((void *)v6)) + 8));
                        v12 = (uint64_t)v5 * 120;
                        do {
                            if (v10 != NULL) {
                                v10->f0x0_32 = *(uint32_u *)(((char *)((void *)v11)) - 8);
                                ((struct class_146474e80 *)((struct class_146474e80 *)((uint64_t)v10 + 8)))->ctor_3(v11);
                            }
                            v10 = ((struct s_1435f6700_32 *)(((char *)((void *)v10)) + 120));
                            v11 = ((struct s_1435f8650_1 *)(((char *)((void *)v11)) + 120));
                            v12 = v12 - 120;
                        } while (v12 != 0);
                    }
                    v13 = (uint64_t)v5 * 120 + (uint64_t)v9;
                    if (v9 != NULL) {
                        *(uint32_u *)v13 = 0;
                        ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 8)))->ctor_2();
                    }
                    *(uint32_u *)(v13 + 120) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 128)))->ctor_2();
                    *(uint32_u *)(v13 + 240) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 248)))->ctor_2();
                    *(uint32_u *)(v13 + 360) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 368)))->ctor_2();
                    *(uint32_u *)(v13 + 480) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 488)))->ctor_2();
                    *(uint32_u *)(v13 + 600) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 608)))->ctor_2();
                    *(uint32_u *)(v13 + 720) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 728)))->ctor_2();
                    *(uint32_u *)(v13 + 840) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 848)))->ctor_2();
                    *(uint32_u *)(v13 + 960) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 968)))->ctor_2();
                    *(uint32_u *)(v13 + 1080) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1088)))->ctor_2();
                    *(uint32_u *)(v13 + 1200) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1208)))->ctor_2();
                    *(uint32_u *)(v13 + 1320) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1328)))->ctor_2();
                    *(uint32_u *)(v13 + 1440) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1448)))->ctor_2();
                    *(uint32_u *)(v13 + 1560) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1568)))->ctor_2();
                    *(uint32_u *)(v13 + 1680) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1688)))->ctor_2();
                    *(uint32_u *)(v13 + 1800) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1808)))->ctor_2();
                    a1 = (struct s_1435f9b60_0 *)local_d8;
                    v14 = a1->f0x12_16;
                    if (v14 != 0) {
                        v15 = (uint64_t)v14 * 120;
                        v16 = 0;
                        do {
                            v17 = ((char *)((void *)v6)) + v16;
                            *(ptr_u *)(((char *)(v17)) + 8) = (void *)&g_146474e80;
                            v18 = *(uint16_u *)(((char *)(v17)) + 114);
                            if (v18 != 0) {
                                sub_140ca7ad0(((void *)(*(uint64_u *)(((char *)(v17)) + 104))), v18);
                            }
                            if (*(uint16_u *)(((char *)(v17)) + 42) == 0) goto continue_b15;
                            v19 = *(uint64_u *)(((char *)(v17)) + 32);
                            if (v19 != 0) {
                                sub_144d9c130(v19);
                            }
                        continue_b15:
                            v16 = v16 + 120;
                        } while (v15 != v16);
                    }
                    if (v6 != NULL) {
                        sub_144d9c130(((uint64_t)(v6)));
                    }
                    v2 = local_e0;
                    a1->f0x12_16 = local_e8;
                    a1->f0x8_64 = (uint64_t)v9;
                    v7 = a1->f0x10_16;
                    v6 = v9;
                }
                v20 = ((char *)(v4)) + (uint64_t)v3 * 120;
                a1->f0x10_16 = v7 + 1;
                v21 = ((char *)(v20)) + 32;
                v22 = ((char *)((void *)v6)) + (uint64_t)(uint16_t)v7 * 120;
                v23 = ((char *)(v22)) + 32;
                *(uint32_u *)v22 = *(uint32_u *)v20;
                *(uint64_u *)(((char *)(v22)) + 16) = *(uint64_u *)(((char *)(v20)) + 16);
                *(uint32_u *)(((char *)(v22)) + 24) = *(uint32_u *)(((char *)(v20)) + 24);
                if (v23 != v21) {
                    v24 = ((char *)(v22)) + 40;
                    v25 = *(uint16_u *)v24;
                    v26 = ((char *)(v20)) + 40;
                    v27 = *(uint16_u *)v26;
                    if (__builtin_expect(!!(v25 == v27 || *(uint16_u *)(((char *)(v22)) + 42) == 0), 0)) {
                        v28 = v25;
                        v29 = v27;
                    } else {
                        v30 = *(uint64_u *)v23;
                        if (v30 == 0) {
                            v28 = v25;
                            v29 = v27;
                        } else {
                            sub_144d9c130(v30);
                            v28 = *(uint16_u *)v24;
                            v29 = *(uint16_u *)v26;
                        }
                    }
                    if (v28 != v29) {
                        *(uint16_u *)v24 = v29;
                        *(uint16_u *)(((char *)(v22)) + 42) = v29;
                        if (v29 == 0) {
                            *(uint64_u *)v23 = 0;
                            goto L_b40;
                        }
                        local_e8 = (uint64_t)v21;
                        local_e0 = v2;
                        v31 = (void *)sub_144d9c140(4, (uint32_t)v29 << 2);
                        v32 = *(v256_u *)&local_d0[24];
                        v33 = concat256_128(__clobbered_ymm9h, xmm9);
                        v34 = v_eq32x8(v33, v33);
                        v35 = (uint64_t)v29 + 0x3fffffffffffffff;
                        v36 = v35 & 0x3fffffffffffffff;
                        v37 = v36 - ((uint32_t)v35 & 7) + 8;
                        v38 = or256(v32, v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0));
                        v39 = 0;
                        v40 = 0;
                        do {
                            v41 = ((char *)(v31)) + v39;
                            v39 = v39 + 32;
                            v42 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
                            v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 24), (uint128_t)((uint64_t)v41 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v41 + 16), (uint128_t)((uint64_t)v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 8), (uint128_t)((uint64_t)v41 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)((uint64_t)v41 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v44 = xor256(v34, v_shuffle64x4(v43, v43, 0, 2, 1, 3));
                            v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v32, or256(v42, v256(0x7, 0x6, 0x5, 0x4))), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(v32, or256(v42, v256(0x3, 0x2, 0x1, 0x0))), v38)));
                            v46 = xor256(v34, v_shuffle64x4(v45, v45, 0, 2, 1, 3));
                            v47 = (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)));
                            v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v31,   v40,   trunc128_256(v48),   0,   extract128_256(v48, 128),   0);
                            v40 = v40 + 8;
                        } while (v37 != v40);
                        *(ptr_u *)v23 = v31;
                        v29 = *(uint16_u *)v24;
                        v21 = (void *)local_e8;
                        v2 = local_e0;
                        a1 = (struct s_1435f9b60_0 *)local_d8;
                        xmm9 = trunc128_256(v34);
                    } else {
                        v31 = *(ptr_u *)v23;
                    }
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        v49 = *(ptr_u *)v21;
                        v50 = (uint32_t)v29 << 2;
                        v51 = 0;
                        do {
                            *(uint32_u *)(((char *)(v31)) + v51) = *(uint32_u *)(((char *)(v49)) + v51);
                            v51 = v51 + 4;
                        } while (v50 != v51);
                    }
                }
            L_b40:
                v52 = ((char *)(v20)) + 104;
                v53 = ((char *)(v22)) + 104;
                *(uint32_u *)(((char *)(v22)) + 48) = *(uint32_u *)(((char *)(v20)) + 48);
                *(uint32_u *)(((char *)(v22)) + 52) = *(uint32_u *)(((char *)(v20)) + 52);
                *(uint32_u *)(((char *)(v22)) + 56) = *(uint32_u *)(((char *)(v20)) + 56);
                *(uint128_u *)(((char *)(v22)) + 60) = *(uint128_u *)(((char *)(v20)) + 60);
                *(uint128_u *)(((char *)(v22)) + 76) = *(uint128_u *)(((char *)(v20)) + 76);
                *(uint32_u *)(((char *)(v22)) + 92) = *(uint32_u *)(((char *)(v20)) + 92);
                *(uint8_t *)(((char *)(v22)) + 96) = *(uint8_t *)(((char *)(v20)) + 96);
                if (v53 == v52) goto continue_b45;
                if (*(uint16_u *)(((char *)(v22)) + 112) != *(uint16_u *)(((char *)(v20)) + 112)) {
                    v54 = *(uint16_u *)(((char *)(v22)) + 114);
                    if (v54 != 0) {
                        v55 = *(ptr_u *)v53;
                        sub_140ca7ad0(v55, v54);
                    }
                }
                sub_1435f84d0(((struct s_1435f6e90_36 *)(v53)), ((struct s_1435f6e90_36 *)(v52)));
            continue_b45:
                v56 = v3 + 1;
                v57 = v56 >= *(uint16_u *)(v2 + 16);
                v58 = v57 ? 0 : v56;
                v2 = v57 ? 0 : v2;
                v3 = v58;
            } while (((v2 != 0) | (v3 != 0)) != 0);
        }
        if (a1->f0x0_8 == 0) {
            v59 = a1->f0x10_16;
            if (v59 != 0) {
                v60 = (struct s_1435f9b60_32 *)a1->f0x8_64;
                sub_1435f6e90(v60, ((struct s_1435f6700_32 *)(((char *)((void *)v60)) + (uint64_t)v59 * 120)), v59);
            }
            a1->f0x0_8 = 1;
        }
    }
    v61 = *(uint16_u *)&local_d0[18];
    if (v61 == 0) {
        return;
    }
    v62 = *(ptr_u *)&local_d0[8];
    v63 = (uint64_t)v61 * 120;
    v64 = 0;
    do {
        v65 = ((char *)(v62)) + v64;
        *(ptr_u *)(((char *)(v65)) + 8) = (void *)&g_146474e80;
        v66 = *(uint16_u *)(((char *)(v65)) + 114);
        if (v66 != 0) {
            v67 = *(ptr_u *)(((char *)(v65)) + 104);
            sub_140ca7ad0(v67, v66);
        }
        if (*(uint16_u *)(((char *)(v65)) + 42) == 0) goto continue_b54;
        v68 = *(uint64_u *)(((char *)(v65)) + 32);
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
    continue_b54:
        v64 = v64 + 120;
    } while (v63 != v64);
    if (v62 != NULL) {
        sub_144d9c130(((uint64_t)(v62)));
    }
    return;
}
