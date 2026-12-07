#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f568c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/camera/camera_142f56820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_142f568c0(struct s_142f568c0_0 *a1, struct s_142f568c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_142f568c0_32 *v1;
    bool v2;
    uint32_t v3, v5, v6, v8;
    uint64_t v4, v9, v10, v11;
    uint16_t v7;
    uint8_t local_90[12];
    uint8_t local_80[12];
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x31_8 != 1) {
        return 0;
    }
    v1 = (struct s_142f568c0_32 *)sub_140f371e0(a1->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x2a00_8 != 1) {
        return 0;
    }
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_90[8] = 0;
    *(uint32_u *)&local_80[8] = 0;
    v2 = (uint8_t)(a2->f0xfa_8 - 5) < 2;
    if (*(uint16_u *)a3 != 0xffff) {
        sub_142f411f0(v1, *(uint32_u *)a3, *(uint32_u *)a4, v2, local_90, local_80);
        if (*(uint16_u *)a3 != 0xffff) goto L_b12;
    }
    if (*(uint16_u *)a4 != 0xffff) {
        if ((uint8_t)sub_142f42620(v1, *(uint32_u *)a4, v2) != 0) {
            v3 = *(uint32_u *)a4;
            *(uint32_u *)a3 = v3;
            if ((uint16_t)v3 != 0xffff) {
                v4 = v3;
                v5 = (uint32_t)sub_142f42620(v1, v4, v2);
                goto L_b19;
            }
            v5 = 0;
            goto L_b19;
        }
    }
    v6 = *(uint32_u *)a4;
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, &local_48);
    local_68 = local_48;
    sub_142f42420(v1, &local_68, v6, v2, local_90, local_80);
L_b12:
    if (*(uint16_u *)&local_90[8] == 0) {
        v7 = *(uint16_u *)a3;
    } else {
        sub_142f56aa0(a1, &local_6c, a2, a3, local_90, local_80, a5);
        v8 = local_6c;
        *(uint32_u *)a3 = v8;
        v7 = v8;
    }
    if (v7 == 0xffff) {
        v5 = 0;
    } else {
        v9 = *(uint32_u *)a3;
        v5 = (uint32_t)sub_142f42620(v1, v9, v2);
    }
L_b19:
    if (*(uint16_u *)&local_80[10] != 0) {
        v10 = *(uint64_u *)local_80;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&local_90[10] == 0) {
        return v5;
    }
    v11 = *(uint64_u *)local_90;
    if (v11 == 0) {
        return v5;
    }
    sub_144d9c130(v11);
    return v5;
}

void sub_142f56aa0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1, *v7, *v14, *v25, *v37, *v67, *v71, *v81, *v90, *v101, *v104, *v115, *v116, *v121, *v129,
        *v153, *v155, *v157, *v169, *v180, *v182, *v192, *v194, *v196, *v204, *v205, *v224, *v225, *v230,
        *v231, *v234, *v237, *v252;
    struct s_142f56aa0_32 *v2;
    uint64_t v3, v5, v6, v11, v12, v24, v38, v41, v47, v53, v65, v66, v68, v70, v83, v99, v100, v102,
        v103, v114, v117, v120, v123, v137, v141, v151, v152, v154, v156, v167, v168, v179, v181, v186,
        v193, v195, v198, v221, v222, v223, v229, v233, v236, v244, v246, v258;
    uint16_t v4, v86, v125, v184, v188, v200, v220, v248, v257;
    float v8, v35, v84, v98, v119, v133, v134, v235, v238, v239, v240, v241, v242, v243, v255, v256;
    uint128_t v9, v10, v18, v19, v20, v21, v29, v30, v31, v32, v45, v57, v59, v60, v63, v64, v69, v75,
        v76, v77, v78, v91, v92, v93, v94, v95, v96, v97, v108, v109, v110, v111, v130, v131, v132, v145,
        v147, v148, v161, v162, v163, v164, v173, v174, v175, v176, v183, v206, v207, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v226, v227, v228, v253, v254;
    uint32_t v13, v82, v87, v118, v122, v126, v185, v189, v197, v201, v245, v249;
    v256_t v15, v16, v17, v22, v23, v26, v27, v28, v33, v34, v36, v39, v40, v42, v43, v44, v46, v48, v49,
        v50, v51, v52, v54, v55, v56, v58, v61, v62, v72, v73, v74, v79, v80, v105, v106, v107, v112,
        v113, v135, v136, v138, v139, v140, v142, v143, v144, v146, v149, v150, v158, v159, v160, v165,
        v166, v170, v171, v172, v177, v178;
    struct s_142f56aa0_33 *v85;
    int8_t v88, v89, v127, v128, v191, v202, v203, v232, v250, v251;
    struct s_142f56aa0_35 *v124;
    struct s_142f56aa0_37 *v187;
    bool v190;
    struct s_142f56aa0_38 *v199;
    struct s_142f56aa0_39 *v208;
    struct s_142f56aa0_40 *v219;
    struct s_142f56aa0_43 *v247;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[8];
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[80];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_208 = (uint64_t)a1;
    v1 = (void *)a7;
    v2 = (struct s_142f56aa0_32 *)a6;
    v3 = a5;
    *(uint8_t *)v1 = 0;
    *(uint32_u *)a2 = 0xffffffff;
    *(ptr_u *)&local_1b8[64] = v1;
    *(ptr_u *)&local_1b8[72] = a2;
    v4 = v2->f0x8_16;
    if (v4 == 0) {
        return;
    }
    local_1f8 = (uint64_t)a4;
    local_218 = v3;
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    v8 = 0.0f;
    v9 = 0x7f7fffff;
    v10 = 0;
    do {
        v11 = (uint16_t)v5;
        v12 = v6 << 2;
        v13 = *(uint32_u *)(v2->f0x0_64 + v12);
        if (v13 == 0) {
            if (__builtin_expect(!!(v6 != v11), 1)) {
                v14 = v7;
            } else {
                v14 = (void *)sub_144d9c140(4, (v11 << 2) + 64);
                if (__builtin_expect(!!((uint16_t)v6 != 0), 1)) {
                    if ((uint16_t)v6 != 16) {
                        if ((uint16_t)v6 != 32) {
                            memcpy(v14, v7, v12);
                            goto L_b9;
                        }
                        v15 = *(v256_u *)(v7 + 64);
                        v16 = *(v256_u *)v7;
                        v17 = *(v256_u *)(v7 + 32);
                        *(v256_u *)(v14 + 96) = *(v256_u *)(v7 + 96);
                        *(v256_u *)(v14 + 64) = v15;
                        v18 = trunc128_256(v17);
                        v19 = extract128_256(v17, 128);
                        v20 = trunc128_256(v16);
                        v21 = extract128_256(v16, 128);
                    } else {
                        v22 = *(v256_u *)v7;
                        v23 = *(v256_u *)(v7 + 32);
                        v18 = trunc128_256(v23);
                        v19 = extract128_256(v23, 128);
                        v20 = trunc128_256(v22);
                        v21 = extract128_256(v22, 128);
                    }
                    *(v256_u *)(v14 + 32) = concat256_128(v19, v18);
                    *(v256_u *)v14 = concat256_128(v21, v20);
                    sub_144d9c130(v7);
                    v7 = v14;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    xmm4 = __clobbered_xmm4;
                    v10 = __clobbered_ymm6h;
                    ymm4h = __clobbered_ymm4h;
                    goto L_b29;
                }
            L_b9:
                if (v7 == NULL) {
                    v7 = v14;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    xmm4 = __clobbered_xmm4;
                    v10 = __clobbered_ymm6h;
                    ymm4h = __clobbered_ymm4h;
                } else {
                    sub_144d9c130(v7);
                    v7 = v14;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    xmm4 = __clobbered_xmm4;
                    v10 = __clobbered_ymm6h;
                    ymm4h = __clobbered_ymm4h;
                }
            }
        L_b29:
            *(uint32_u *)(v7 + v12) = 0x43160000;
            v7 = v14;
            v8 = 150.0f;
        } else {
            v24 = sub_144dc06d0(v13, *(uint32_u *)&g_14abbef40);
            if (__builtin_expect(!!(v6 == v11), 1)) {
                v25 = (void *)sub_144d9c140(4, (v11 << 2) + 64);
                if ((uint16_t)v6 != 0) {
                    if ((uint16_t)v6 != 16) {
                        if ((uint16_t)v6 != 32) {
                            memcpy(v25, v7, v12);
                            goto L_b5;
                        }
                        v26 = *(v256_u *)(v7 + 64);
                        v27 = *(v256_u *)v7;
                        v28 = *(v256_u *)(v7 + 32);
                        *(v256_u *)(v25 + 96) = *(v256_u *)(v7 + 96);
                        *(v256_u *)(v25 + 64) = v26;
                        v29 = trunc128_256(v28);
                        v30 = extract128_256(v28, 128);
                        v31 = trunc128_256(v27);
                        v32 = extract128_256(v27, 128);
                    } else {
                        v33 = *(v256_u *)v7;
                        v34 = *(v256_u *)(v7 + 32);
                        v29 = trunc128_256(v34);
                        v30 = extract128_256(v34, 128);
                        v31 = trunc128_256(v33);
                        v32 = extract128_256(v33, 128);
                    }
                    *(v256_u *)(v25 + 32) = concat256_128(v30, v29);
                    *(v256_u *)v25 = concat256_128(v32, v31);
                    sub_144d9c130(v7);
                    v7 = v25;
                    xmm4 = __clobbered_xmm4;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    ymm4h = __clobbered_ymm4h;
                    goto L_b22;
                }
            L_b5:
                if (v7 == NULL) {
                    v7 = v25;
                    xmm4 = __clobbered_xmm4;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    ymm4h = __clobbered_ymm4h;
                } else {
                    sub_144d9c130(v7);
                    v7 = v25;
                    xmm4 = __clobbered_xmm4;
                    v5 = (uint32_t)(uint16_t)v5 + 16;
                    ymm4h = __clobbered_ymm4h;
                }
            }
        L_b22:
            v35 = f32_min_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v24, 150.0f);
            v9 = insert128(0x3a83126f, as_u32(f32_min_x86(v35, as_f32((uint32_t)v9))), 0, 32);
            *(float_u *)(v7 + v12) = v35;
            if (!(v35 > v8)) {
                v10 = 0;
            } else {
                v8 = v35;
                v10 = 0;
            }
        }
        v6 = v6 + 1;
    } while (v6 != v4);
    if (as_f32((uint32_t)v9) >= v8) {
        local_1f0 = v5;
        v36 = concat256_128(ymm4h, xmm4);
        v37 = (void *)local_218;
        v38 = (uint32_t)((uint64_t)v4 + 7) & 0xfffffff8;
        v39 = zext256_64((uint64_t)v4 - 1);
        v40 = xor256(v_shuffle64x4(v39, v39, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v41 = 0;
        do {
            v42 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
            v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
            v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v_eq32x8(v36, v36));
            v45 = ((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44));
            v46 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v45, v45, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v41,   v7,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v46),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v46, 128));
            v41 = v41 + 8;
        } while (v38 != v41);
    } else {
        local_1f0 = v5;
        v37 = (void *)local_218;
        v47 = (uint32_t)((uint64_t)v4 + 7) & 0xfffffff8;
        v48 = zext256_64((uint64_t)v4 - 1);
        v49 = zext256_32((uint32_t)v9);
        v50 = concat256_128(v10, v9);
        v51 = xor256(v_shuffle64x4(v48, v48, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v52 = zext256_32(as_u32(1.0f / (v8 - as_f32((uint32_t)v9))));
        v53 = 0;
        do {
            v54 = v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0);
            v55 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v54, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v54, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)));
            v56 = xor256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v_eq32x8(v50, v50));
            v57 = ((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56));
            v58 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v57, v57, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v53,   v7,   trunc128_256(v58),   extract128_256(v58, 128),   &v59,   &v60);
            v61 = v_fmin_x86_32x8(v_fmul32x8(v_fsub32x8(concat256_128(v59, v60), v_shuffle32x8(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0)), v_shuffle32x8(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v62 = v_fmul32x8(v61, v61);
            __unknown("unlifted vmaskmovps mem=rw",   v53,   v7,   trunc128_256(v58),   trunc128_256(v62),   extract128_256(v58, 128),   extract128_256(v62, 128));
            v53 = v53 + 8;
        } while (v47 != v53);
    }
    v63 = *(uint128_t *)(a3 + 112);
    v64 = *(uint128_t *)(a3 + 80);
    *(ptr_u *)&local_1b8[48] = a3;
    local_f8 = v63;
    sub_144dc3790(&local_f8, &local_168);
    v65 = 0;
    v66 = 0;
    v67 = NULL;
    v68 = 0;
    v69 = 0;
    do {
        v70 = (uint16_t)v65;
        if (__builtin_expect(!!(v66 == v70), 1)) {
            v71 = (void *)sub_144d9c140(4, (v70 << 2) + 64);
            if ((uint16_t)v66 != 0) {
                if ((uint16_t)v66 != 16) {
                    if (__builtin_expect(!!((uint16_t)v66 != 32), 0)) {
                        memcpy(v71, v67, v68);
                        v37 = (void *)local_218;
                        goto L_b42;
                    }
                    v72 = *(v256_u *)(v67 + 64);
                    v73 = *(v256_u *)v67;
                    v74 = *(v256_u *)(v67 + 32);
                    *(v256_u *)(v71 + 96) = *(v256_u *)(v67 + 96);
                    *(v256_u *)(v71 + 64) = v72;
                    v75 = trunc128_256(v74);
                    v76 = extract128_256(v74, 128);
                    v77 = trunc128_256(v73);
                    v78 = extract128_256(v73, 128);
                } else {
                    v79 = *(v256_u *)v67;
                    v80 = *(v256_u *)(v67 + 32);
                    v75 = trunc128_256(v80);
                    v76 = extract128_256(v80, 128);
                    v77 = trunc128_256(v79);
                    v78 = extract128_256(v79, 128);
                }
                *(v256_u *)(v71 + 32) = concat256_128(v76, v75);
                *(v256_u *)v71 = concat256_128(v78, v77);
                sub_144d9c130(v67);
                v37 = (void *)local_218;
                v67 = v71;
                v65 = (uint32_t)(uint16_t)v65 + 16;
                v69 = __clobbered_ymm8h;
                goto L_b51;
            }
        L_b42:
            if (v67 == NULL) {
                v67 = v71;
                v65 = (uint32_t)(uint16_t)v65 + 16;
                v69 = __clobbered_ymm8h;
            } else {
                sub_144d9c130(v67);
                v37 = (void *)local_218;
                v67 = v71;
                v65 = (uint32_t)(uint16_t)v65 + 16;
                v69 = __clobbered_ymm8h;
            }
        }
    L_b51:
        v81 = v67 + v68;
        *(uint32_u *)v81 = 0xbf800000;
        v82 = *(uint32_u *)(*(uint64_u *)v37 + v68);
        v83 = (uint64_t)v82 & 0xffff;
        if (v83 == 0xffff || (uint32_t)v83 > 4799) {
            v84 = -1.0f;
        } else {
            v85 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v83 << 3) + 3120);
            if (v85 == NULL) {
                v84 = -1.0f;
            } else {
                v86 = v85->f0x8_16;
                v87 = v82 >> 16;
                v88 = v86 != 0;
                v89 = v85->f0x48_16 != 0;
                if (v87 >= v86) {
                    v84 = -1.0f;
                } else if ((v88 | v89) == 0) {
                    v84 = -1.0f;
                } else {
                    v90 = (void *)v85->f0x0_64;
                    if (v90 == NULL) {
                        v84 = -1.0f;
                    } else {
                        v91 = v_fsub32x4(*(uint128_u *)(v90 + (uint64_t)v87 * 52), local_168);
                        v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = rsqrtps(v94);
                        v96 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91);
                        v97 = v_shuffle32x4(v96, v96, 1, 1, 7, 7);
                        v84 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3)), as_f32((uint32_t)v97), as_f32((uint32_t)v64) * as_f32((uint32_t)v96));
                        if (!(0.0f > v84)) {
                            v98 = v84;
                            goto continue_b59;
                        }
                    }
                }
            }
        }
        v98 = 4.0f * v84;
    continue_b59:
        *(float_u *)v81 = v98;
        v66 = v66 + 1;
        v68 = v68 + 4;
    } while (v4 != v66);
    local_1e0 = (uint64_t)v7;
    local_210 = (uint64_t)v67;
    v99 = 0;
    v100 = 0;
    v101 = NULL;
    v102 = 0;
    do {
        v103 = (uint16_t)v99;
        if (v100 != v103) goto continue_b73;
        v104 = (void *)sub_144d9c140(4, (v103 << 2) + 64);
        if (__builtin_expect(!!((uint16_t)v100 != 0), 0)) {
            if ((uint16_t)v100 != 16) {
                if ((uint16_t)v100 != 32) {
                    memcpy(v104, v101, v102);
                    v37 = (void *)local_218;
                    goto L_b64;
                }
                v105 = *(v256_u *)(v101 + 64);
                v106 = *(v256_u *)v101;
                v107 = *(v256_u *)(v101 + 32);
                *(v256_u *)(v104 + 96) = *(v256_u *)(v101 + 96);
                *(v256_u *)(v104 + 64) = v105;
                v108 = trunc128_256(v107);
                v109 = extract128_256(v107, 128);
                v110 = trunc128_256(v106);
                v111 = extract128_256(v106, 128);
            } else {
                v112 = *(v256_u *)v101;
                v113 = *(v256_u *)(v101 + 32);
                v108 = trunc128_256(v113);
                v109 = extract128_256(v113, 128);
                v110 = trunc128_256(v112);
                v111 = extract128_256(v112, 128);
            }
            *(v256_u *)(v104 + 32) = concat256_128(v109, v108);
            *(v256_u *)v104 = concat256_128(v111, v110);
            sub_144d9c130(v101);
            v37 = (void *)local_218;
            v101 = v104;
            v99 = (uint32_t)(uint16_t)v99 + 16;
            v69 = __clobbered_ymm8h;
            goto continue_b73;
        }
    L_b64:
        if (v101 == NULL) {
            v101 = v104;
            v99 = (uint32_t)(uint16_t)v99 + 16;
            v69 = __clobbered_ymm8h;
        } else {
            sub_144d9c130(v101);
            v37 = (void *)local_218;
            v101 = v104;
            v99 = (uint32_t)(uint16_t)v99 + 16;
            v69 = __clobbered_ymm8h;
        }
    continue_b73:
        *(uint32_u *)(v101 + v102) = 0;
        v100 = v100 + 1;
        v102 = v102 + 4;
    } while (v4 != v100);
    v114 = sub_142f57bb0(*(uint32_u *)(local_208 + 32));
    if (v114 != 0) {
        local_108 = *(uint128_t *)(v114 + 112);
        sub_144dc3790(&local_108, local_1b8);
        v116 = *(ptr_u *)v37;
        v115 = *(ptr_u *)&g_14a9e88c0;
        v117 = 0;
        v118 = 0x7f7fffff;
        v119 = 0.0f;
        do {
            v120 = v117 << 2;
            v121 = v101 + v120;
            *(uint32_u *)v121 = 0xbf800000;
            v122 = *(uint32_u *)(v116 + v120);
            v123 = (uint64_t)v122 & 0xffff;
            if (v123 == 0xffff || (uint32_t)v123 > 4799) goto continue_b84;
            v124 = *(ptr_u *)(v115 + (v123 << 3) + 3120);
            if (v124 == NULL) goto continue_b84;
            v125 = v124->f0x8_16;
            v126 = v122 >> 16;
            v127 = v125 != 0;
            v128 = v124->f0x48_16 != 0;
            if (v126 >= v125 || (v127 | v128) == 0) goto continue_b84;
            v129 = (void *)v124->f0x0_64;
            if (v129 != NULL) {
                v130 = v_fsub32x4(*(uint128_u *)(v129 + (uint64_t)v126 * 52), *(uint128_u *)local_1b8);
                v131 = v_fmul32x4(v130, v130);
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = as_f32(rsqrtss((uint32_t)v132));
                v64 = insert128(v132, as_u32(f32_fma(f32_fma(-0.5f, v133 * v133 * as_f32((uint32_t)v132), 0.5f), v133, v133) * as_f32((uint32_t)v132)), 0, 32);
                v134 = as_f32((uint32_t)(v64 & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v132)), 0, 32)));
                *(float_u *)v121 = v134;
                v118 = as_u32(f32_min_x86(v134, as_f32(v118)));
                v119 = f32_max_x86(v134, v119);
                v69 = 0;
            }
        continue_b84:
            v117 = v117 + 1;
        } while (v4 != v117);
        if (__builtin_expect(!!(v119 > as_f32(v118)), 1)) {
            v135 = zext256_32(v118);
            v136 = concat256_128(v69, v64);
            v137 = (uint32_t)((uint64_t)v4 + 7) & 0xfffffff8;
            v138 = zext256_64((uint64_t)v4 - 1);
            v139 = xor256(v_shuffle64x4(v138, v138, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v140 = zext256_32(as_u32(1.0f / (v119 - as_f32(v118))));
            v141 = 0;
            do {
                v142 = v_shuffle64x4(zext256_64(v141), zext256_64(v141), 0, 0, 0, 0);
                v143 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v142, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v139)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v142, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v139)));
                v144 = xor256(v_shuffle64x4(v143, v143, 0, 2, 1, 3), v_eq32x8(v136, v136));
                v145 = ((uint128_t)v_truncsats32to16x4(extract128_256(v144, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v144));
                v146 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v145, v145, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v141,   v101,   trunc128_256(v146),   extract128_256(v146, 128),   &v147,   &v148);
                v149 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x8(v_fmul32x8(v_fsub32x8(concat256_128(v147, v148), v_shuffle32x8(v135, v135, 0, 0, 0, 0, 0, 0, 0, 0)), v_shuffle32x8(v140, v140, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
                v150 = v_fmul32x8(v149, v149);
                __unknown("unlifted vmaskmovps mem=rw",   v141,   v101,   trunc128_256(v146),   trunc128_256(v150),   extract128_256(v146, 128),   extract128_256(v150, 128));
                v141 = v141 + 8;
            } while (v137 != v141);
        }
    }
    *(uint64_u *)&local_1b8[32] = v99;
    *(uint64_u *)&local_1b8[40] = v65;
    v151 = 0;
    v152 = 0;
    v153 = NULL;
    v154 = 0;
    v155 = NULL;
    do {
        v156 = (uint16_t)v151;
        if (v152 == v156) {
            v157 = (void *)sub_144d9c140(4, (v156 << 2) + 64);
            if (__builtin_expect(!!((uint16_t)v152 != 0), 0)) {
                if ((uint16_t)v152 != 16) {
                    if ((uint16_t)v152 != 32) {
                        memcpy(v157, v153, v152 << 2);
                        goto L_b91;
                    }
                    v158 = *(v256_u *)(v153 + 64);
                    v159 = *(v256_u *)v153;
                    v160 = *(v256_u *)(v153 + 32);
                    *(v256_u *)(v157 + 96) = *(v256_u *)(v153 + 96);
                    *(v256_u *)(v157 + 64) = v158;
                    v161 = trunc128_256(v160);
                    v162 = extract128_256(v160, 128);
                    v163 = trunc128_256(v159);
                    v164 = extract128_256(v159, 128);
                } else {
                    v165 = *(v256_u *)v153;
                    v166 = *(v256_u *)(v153 + 32);
                    v161 = trunc128_256(v166);
                    v162 = extract128_256(v166, 128);
                    v163 = trunc128_256(v165);
                    v164 = extract128_256(v165, 128);
                }
                *(v256_u *)(v157 + 32) = concat256_128(v162, v161);
                *(v256_u *)v157 = concat256_128(v164, v163);
                sub_144d9c130(v153);
                v153 = v157;
                v151 = (uint32_t)(uint16_t)v151 + 16;
                goto L_b100;
            }
        L_b91:
            if (__builtin_expect(!!(v153 == NULL), 1)) {
                v153 = v157;
                v151 = (uint32_t)(uint16_t)v151 + 16;
            } else {
                sub_144d9c130(v153);
                v153 = v157;
                v151 = (uint32_t)(uint16_t)v151 + 16;
            }
        }
    L_b100:
        v167 = (uint16_t)v154;
        v168 = v152 << 2;
        *(uint32_u *)(v153 + v168) = 0;
        if (v152 != v167) goto continue_b111;
        v169 = (void *)sub_144d9c140(4, (v167 << 2) + 64);
        if ((uint16_t)v152 != 0) {
            if (__builtin_expect(!!((uint16_t)v152 != 16), 0)) {
                if (__builtin_expect(!!((uint16_t)v152 != 32), 1)) {
                    *(uint64_u *)local_200 = v151;
                    memcpy(v169, v155, v168);
                    v151 = *(uint64_u *)local_200;
                    goto L_b102;
                }
                v170 = *(v256_u *)(v155 + 64);
                v171 = *(v256_u *)v155;
                v172 = *(v256_u *)(v155 + 32);
                *(v256_u *)(v169 + 96) = *(v256_u *)(v155 + 96);
                *(v256_u *)(v169 + 64) = v170;
                v173 = trunc128_256(v172);
                v174 = extract128_256(v172, 128);
                v175 = trunc128_256(v171);
                v176 = extract128_256(v171, 128);
            } else {
                v177 = *(v256_u *)v155;
                v178 = *(v256_u *)(v155 + 32);
                v173 = trunc128_256(v178);
                v174 = extract128_256(v178, 128);
                v175 = trunc128_256(v177);
                v176 = extract128_256(v177, 128);
            }
            *(v256_u *)(v169 + 32) = concat256_128(v174, v173);
            *(v256_u *)v169 = concat256_128(v176, v175);
            sub_144d9c130(v155);
            v155 = v169;
            v154 = (uint32_t)(uint16_t)v154 + 16;
            goto continue_b111;
        }
    L_b102:
        if (v155 == NULL) {
            v155 = v169;
            v154 = (uint32_t)(uint16_t)v154 + 16;
        } else {
            sub_144d9c130(v155);
            v155 = v169;
            v154 = (uint32_t)(uint16_t)v154 + 16;
        }
    continue_b111:
        *(uint32_u *)(v155 + v168) = 0;
        v152 = v152 + 1;
    } while (v152 != v4);
    *(uint64_u *)&local_1b8[24] = v154;
    *(uint64_u *)local_200 = v151;
    v179 = sub_142f57c30(local_208, local_1b8);
    v180 = (void *)local_218;
    if ((uint8_t)v179 != 0) {
        v181 = sub_142f57bb0(*(uint32_u *)(local_208 + 32));
        if (v181 != 0) {
            local_118 = *(uint128_t *)(v181 + 112);
            sub_144dc3790(&local_118, local_1d8);
            v182 = (void *)local_1f8;
            v183 = local_168;
            v184 = *(uint16_u *)v182;
            local_1e8 = *(uint64_u *)&g_14a9e88c0;
            if (v184 != 0xffff) {
                v185 = *(uint32_u *)v182;
                v186 = (uint64_t)v185 & 0xffff;
                if (v186 != 0xffff && (uint32_t)v186 <= 4799) {
                    v187 = *(ptr_u *)(local_1e8 + (v186 << 3) + 3120);
                    if (v187 != NULL) {
                        v188 = v187->f0x8_16;
                        v189 = v185 >> 16;
                        v190 = v188 != 0;
                        v191 = v187->f0x48_16 != 0;
                        if (v189 < v188 && (v190 | v191) != 0) {
                            v192 = (void *)v187->f0x0_64;
                            if (v192 != NULL) {
                                v183 = *(uint128_u *)(v192 + (uint64_t)v189 * 52);
                            }
                        }
                    }
                }
            }
            *(uint64_u *)&local_1b8[56] = *(uint64_u *)v180;
            v193 = 0;
            do {
                v194 = *(ptr_u *)&local_1b8[56];
                v195 = v193 << 2;
                v196 = v153 + v195;
                *(uint32_u *)v196 = 0xbf800000;
                v197 = *(uint32_u *)(v194 + v195);
                v198 = (uint64_t)v197 & 0xffff;
                if (v198 == 0xffff || (uint32_t)v198 > 4799) goto continue_b140;
                v199 = *(ptr_u *)(local_1e8 + (v198 << 3) + 3120);
                if (v199 == NULL) goto continue_b140;
                v200 = v199->f0x8_16;
                v201 = v197 >> 16;
                v202 = v200 != 0;
                v203 = v199->f0x48_16 != 0;
                if (v201 >= v200) goto continue_b140;
                if ((v202 | v203) == 0) goto continue_b140;
                v204 = (void *)v199->f0x0_64;
                if (v204 == NULL) goto continue_b140;
                v205 = v204 + (uint64_t)v201 * 52;
                v206 = *(uint128_u *)v205;
                local_1f8 = (uint64_t)v205;
                v207 = v_fsub32x4(v206, *(uint128_u *)local_1d8);
                v208 = (struct s_142f56aa0_39 *)local_208;
                v209 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
                v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                v212 = rsqrtps(v211);
                v213 = v_fsub32x4(*(uint128_t *)local_1b8, v206);
                v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
                v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                v217 = rsqrtps(v216);
                v218 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v216) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217), v213), v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v211) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), v207));
                *(uint32_u *)v196 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                v219 = (struct s_142f56aa0_40 *)sub_142f56820(v208->f0x20_32);
                if (v219 == NULL) goto continue_b140;
                v220 = v219->f0x2a10_16;
                if (v220 == 0) goto continue_b140;
                v221 = (uint32_t)v220 << 5;
                v222 = v219->f0x2a08_64 + 16;
                v223 = 0;
                do {
                    v224 = (void *)(v222 + v223);
                    v225 = *(ptr_u *)(v224 - 16);
                    if (v225 == NULL) {
                        *(uint128_t *)local_1c8 = *(uint128_t *)v224;
                    } else {
                        local_128 = *(uint128_t *)(v225 + 112);
                        sub_144dc3790(&local_128, local_1c8);
                    }
                    v226 = *(uint32_u *)local_1c8;
                    v227 = *(uint32_u *)&local_1c8[4];
                    v228 = *(uint64_u *)local_1d8;
                    v229 = *(uint128_u *)local_1f8;
                    local_148 = v183;
                    local_138 = v228;
                    if ((uint8_t)sub_142f57d70(&local_138, v226, v227, &local_148, (uint32_t)v229, (uint32_t)(v229 >> 32)) != 0) {
                        *(uint32_u *)(v155 + v195) = 0x3f800000;
                    }
                    v223 = v223 + 32;
                } while (v221 != v223);
            continue_b140:
                v193 = v193 + 1;
            } while (v193 != v4);
            v180 = (void *)local_218;
        }
    }
    v230 = *(ptr_u *)v180;
    v231 = *(ptr_u *)&g_14a9e88c0;
    v232 = *(uint8_t *)(*(uint64_u *)&local_1b8[48] + 250) - 5;
    v233 = 0;
    v234 = (void *)local_210;
    v235 = -3.4028235e38f;
    do {
        v236 = v233 << 2;
        v237 = v155 + v236;
        v238 = *(float_u *)v237;
        v239 = *(float_u *)(v153 + v236);
        v240 = 5.0f * *(float_u *)(local_1e0 + v236);
        v241 = v238 + v238;
        v242 = *(float_u *)(v101 + v236);
        if (v232 > 1) {
            v243 = f32_fma(1.5f, *(float_u *)(v234 + v236), f32_fma(v242, 1.25f, f32_fma(v239, 2.5f, v240) + v241));
        } else {
            v243 = f32_fma(v242, 2.25f, f32_fma(v239, 1.5f, v240) + v241);
            v244 = sub_142f57bb0(*(uint32_u *)(local_208 + 32));
            if (v244 == 0) {
                v234 = (void *)local_210;
            } else {
                local_158 = *(uint128_t *)(v244 + 112);
                sub_144dc3790(&local_158, local_1d8);
                v245 = *(uint32_u *)(v230 + v236);
                v246 = (uint64_t)v245 & 0xffff;
                if (__builtin_expect(!!(v246 != 0xffff), 0)) {
                    v234 = (void *)local_210;
                    if ((uint32_t)v246 <= 4799) {
                        v247 = *(ptr_u *)(v231 + (v246 << 3) + 3120);
                        if (v247 != NULL) {
                            v248 = v247->f0x8_16;
                            v249 = v245 >> 16;
                            v250 = v248 != 0;
                            v251 = v247->f0x48_16 != 0;
                            if (v249 < v248) {
                                if ((v250 | v251) != 0) {
                                    v252 = (void *)v247->f0x0_64;
                                    if (v252 != NULL) {
                                        v253 = v_fsub32x4(*(uint128_u *)(v252 + (uint64_t)v249 * 52), *(uint128_u *)local_1d8);
                                        v254 = v_fmul32x4(v253, v253);
                                        v255 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7)));
                                        v256 = as_f32(rsqrtss(as_u32(v255)));
                                        v243 = as_f32((uint32_t)~(int32_t)-(int32_t)(200.0f < as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v255) & as_u32(f32_fma(f32_fma(v256 * v256 * v255, -0.5f, 0.5f), v256, v256) * v255))) & as_u32(v243));
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v234 = (void *)local_210;
                }
            }
        }
        if (v243 > v235) {
            *(uint32_u *)*(uint64_u *)&local_1b8[72] = *(uint32_u *)(v230 + v236);
            *(uint8_t *)*(uint64_u *)&local_1b8[64] = *(float_u *)v237 > 0.0f;
            v235 = v243;
        }
        v233 = v233 + 1;
    } while (v4 != v233);
    if (*(uint16_u *)&local_1b8[24] != 0) {
        sub_144d9c130(v155);
        v234 = (void *)local_210;
    }
    if (*(uint16_u *)local_200 != 0) {
        sub_144d9c130(v153);
        v234 = (void *)local_210;
    }
    v257 = local_1f0;
    if (*(uint16_u *)&local_1b8[32] != 0) {
        sub_144d9c130(v101);
        v234 = (void *)local_210;
    }
    if (((v234 == NULL) | (*(uint16_u *)&local_1b8[40] == 0)) == 0) {
        sub_144d9c130(v234);
    }
    v258 = local_1e0;
    if (v257 != 0) {
        sub_144d9c130(v258); return;
    }
    return;
}

uint64_t sub_142f57bb0(uint32_t a1)
{
    struct s_142f57bb0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_142f57bb0_33 *v4;

    v1 = (struct s_142f57bb0_32 *)sub_142f56820(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x2a78_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

int8_t sub_142f57c30(struct s_142f57c30_0 *a1, void *a2)
{
    struct s_142f57c30_32 *v1;
    uint8_t v2;
    int16_t v3;
    uint32_t v4, v5, v6, v7, v9, v13;
    int32_t v8, v12;
    uint64_t v10, v11, v14;
    void *v15;
    uint128_t local_58;
    uint128_t local_48;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_142f57c30_32 *)sub_142f56820(a1->f0x20_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0x2a10_16;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = a1->f0x24_32;
            if (v4 != 0) {
                v5 = a1->f0x28_32;
                if (v5 < v3) {
                    v6 = *(uint32_u *)&g_14abbef40;
                    if ((uint32_t)sub_144dc06d0(v4, v6) < 0x2bf21) {
                        v7 = v5;
                        goto L_b9;
                    }
                    v8 = (int32_t)(v5 + 1) % v3;
                    a1->f0x28_32 = v8;
                    v9 = v6;
                    v7 = v8;
                    a1->f0x24_32 = v9;
                    goto L_b9;
                }
            }
            v10 = *(uint64_u *)&g_146df5b88;
            v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
            *(uint64_u *)&g_146df5b88 = v11;
            v12 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff));
            a1->f0x28_32 = v12;
            v13 = *(uint32_u *)&g_14abbef40;
            v7 = v12;
            a1->f0x24_32 = v13;
        L_b9:
            v14 = v1->f0x2a08_64 + ((uint64_t)v7 << 5);
            v15 = *(ptr_u *)v14;
            if (v15 == NULL) {
                local_58 = *(uint128_t *)(v14 + 16);
            } else {
                local_48 = *(uint128_t *)(v15 + 112);
                sub_144dc3790(&local_48, &local_58);
                v14 = (uint64_t)&local_48;
            }
            *(uint128_t *)a2 = local_58;
            v2 = 1;
        }
    }
    return (v1 != NULL) & v2;
}

int8_t sub_142f57d70(void *a1, uint128_t a2, uint128_t a3, struct s_142f57d70_3 *a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    float v9;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a1;
    v3 = a4->f0x4_32;
    v4 = v_shuffle32x4(v1, v2, 0, 4, -1, -1);
    v5 = v_fsub32x4(v4, v_shuffle32x4((uint128_t)a5, a2, 0, 4, 2, 3));
    v6 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2, 0, 5, 2, 3);
    v7 = v_fsub32x4(v_shuffle32x4((uint128_t)a6, a3, 0, 4, 2, 3), v6);
    v8 = v_fmul32x4(v7, v_shuffle32x4(v5, v5, 1, 0, 6, 7));
    v9 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (v9 == 0.0f) {
        return 0;
    }
    v10 = v_fmuladd32x4(v5, v6, v_fmul32x4(v7, v4));
    v11 = v_shuffle32x4(v7, v5, 0, 5, 2, 3);
    v12 = (uint128_t)as_u32(1.0f / v9);
    v13 = v_fmul32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 1, 0, 6, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 6, 7), v_shuffle32x4(v5, v7, 0, 5, 2, 3)))), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    v14 = v_fsub32x4(v13, v2);
    v15 = v_fmul32x4(v14, v_shuffle32x4(v7, v5, 5, 1, -1, -1));
    if (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) > as_f32((uint32_t)v15)) {
        v16 = v_fmul32x4(v14, v14);
        v17 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v5, v5, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 5, 2, 3);
        v18 = v_shuffle64x2(v17, v17, 0, 0);
        v19 = v_fmul32x4(v18, v18);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            v20 = v_fsub32x4(v13, v1);
            v21 = v_fmul32x4(v20, v_shuffle32x4(v5, v7, 0, 4, -1, -1));
            if (as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3)) > as_f32((uint32_t)v21)) {
                v22 = v_fmul32x4(v20, v20);
                v23 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 0, 4, 4);
                v24 = v_shuffle32x4(v23, v23, 0, 2, 5, 7);
                v25 = v_fmul32x4(v24, v24);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
