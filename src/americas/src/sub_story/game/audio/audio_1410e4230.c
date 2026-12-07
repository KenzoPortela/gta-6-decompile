#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df430.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_140930040.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7e0.h"
#include "americas/src/sub_story/game/system/system_140f29e00.h"
#include "americas/src/sub_story/game/network/network_141a93dd0.h"
#include "americas/src/sub_story/game/audio/audio_141e78570.h"
#include "americas/src/sub_story/game/audio/audio_142b97230.h"
#include "americas/src/sub_story/game/physics/physics_142bc2aa0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/script/script_1454ab5d0.h"
#include "americas/src/sub_story/game/animation/animation_1454afdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145551a40.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b53d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/script/script_14573bbb0.h"

void sub_1410e4230(void)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    *(uint8_t *)&g_149a62ed9 = 1;
    if (__builtin_expect(!!((uint8_t)sub_144dacd70() == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 256;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        v3 = (uint64_t)((v4 & 0x20) >> 5 << 7) + 128;
    }
    *(uint32_u *)&g_149a62ee4 = *(uint32_u *)(g_14a15e080 + v3);
    *(uint8_t *)&g_149a62ed8 = 1;
    sub_1410e42f0(); return;
}

void sub_1410e42f0(void)
{
    sub_1410e5540();
    sub_1410e4340(&g_14983bd10);
    sub_1410e4340(&g_14983bdf8);
    sub_1410e4340(&g_14983bee0);
    sub_1410e4340(&g_14983bfc8);
    sub_1410e4350(); return;
}

void sub_1410e4340(struct s_1410e4340_0 *a1)
{
    sub_144eebcb0(a1, 0, a1->f0x4_32); return;
}

void sub_1410e4350(void)
{
    uint64_t v1;

    sub_1410e4630(&g_14983bd10);
    sub_1410e4630(&g_14983bdf8);
    sub_1410e4630(&g_14983bee0);
    sub_1410e4630(&g_14983bfc8);
    v1 = *(uint64_u *)&g_1485702c0;
    *(v256_u *)&g_149a62e40 = *(v256_u *)&g_149a62e00;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 8))(v1, &g_149a62e00);
    }
    sub_140486740(&g_149a62e78);
    *(uint8_t *)&g_149a62e89 = 0;
    return;
}

void sub_1410e43d0(uint64_t a1, struct s_1410e43e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1410e43e0(a2); return;
}

void sub_1410e43e0(struct s_1410e43e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v18, v21, v30;
    uint8_t v2;
    void *v3, *v11, *v19, *v23, *v24, *v26;
    uint128_t v8, v12, v27, v28, v29;
    uint64_t v17, v20, v22, v25;
    uint8_t local_78[64];

    *(uint32_u *)&g_14856e4bc = 0;
    v1 = a1->f0x78_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x60_8;
    v3 = (void *)a1->f0x80_64;
    v4 = v1 - 1;
    v5 = (uint32_t)v2 * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint8_t *)(v11 + (uint64_t)v15 * 24 + 16) == v2) {
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) {
                        return;
                    }
                    v17 = (uint64_t)v3 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                    v18 = *(uint32_u *)(v17 + 28);
                    if (v18 == 0) {
                        return;
                    }
                    v19 = *(ptr_u *)(v17 + 32);
                    v20 = (uint64_t)v18 * 80 + (uint64_t)v19;
                    for (;;) {
                        v21 = *(uint32_u *)&g_14856e4bc;
                        if (__builtin_expect(!!(v21 == *(uint32_u *)&g_14856e4b8), 0)) {
                            sub_14573bbb0((v21 < 2 ? 1 : v21 >> 1) + v21);
                            v22 = *(uint32_u *)&g_14856e4bc;
                        } else {
                            v22 = v21;
                        }
                        v23 = *(ptr_u *)&g_14856e4c0;
                        *(uint32_u *)&g_14856e4bc = v22 + 1;
                        v24 = v23 + (uint64_t)(uint32_t)v22 * 1840;
                        if (v23 != NULL) {
                            sub_1451d17a0(v24);
                        }
                        v25 = *(uint64_u *)&g_14a94d9f0;
                        if (__builtin_expect(!!(v25 == 0), 0)) {
                            v26 = (void *)g_14a94bbb0 + (int64_t)(int32_t)sub_145551a40() * 1840;
                        } else {
                            v26 = (void *)sub_144e3bfa0(v25);
                        }
                        memcpy(v24, v26, 1840);
                        v27 = *(uint128_t *)v19;
                        v28 = *(uint128_t *)(v19 + 48);
                        v29 = *(uint128_u *)(v19 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)local_78 = *(uint128_t *)(v19 + 16);
                        *(uint128_t *)&local_78[32] = v29;
                        *(uint128_t *)&local_78[16] = v28;
                        *(uint128_t *)&local_78[48] = v27;
                        sub_144fa32f0(v24, local_78, 0);
                        sub_1451d15d0(v24, *(uint32_u *)(v19 + 64), *(uint32_u *)(v24 + 1756), *(uint32_u *)(v24 + 1744), *(uint32_u *)(v24 + 1748), 0);
                        v19 = v19 + 80;
                        if ((uint64_t)v19 == v20) {
                            return;
                        }
                    }
                }
                v30 = (v14 - 1) & v14;
                if (v30 == 0) break;
                v14 = v30;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_1410e4630(struct s_1410e4630_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_142b97520_2 *r8;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v26, v57, v58, v59, v60, v61, v63, v64, v67, v68, v69, v70, v71, v72, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v100, v101, v102, v103, v106, v107, v108, v109,
        v111, v112, v115, v116, v117, v118, v119, v122, v123, v124, v159, v160, v161, v166, v167, v168,
        v175, v178, v180, v182, v184, v207, v209, v210, v211, v214, v215, v219, v220, v223, v225, v231,
        v232, v234, v256, v260, v264;
    uint8_t v5, v6, v7, v62, v165, v173, v174, v176, v177, v181, v183, v185, v187, v197, v198, v199, v201,
        v202, v205, v208, v212, v216, v217, v218, v222, v224, v227, v230, v233, v263, v266;
    uint64_t v8, v9, v10, v11, v12, v13, v25, v43, v44, v45, v46, v47, v48, v49, v50, v55, v56, v65, v73,
        v85, v86, v87, v89, v105, v113, v120, v121, v125, v127, v128, v129, v131, v133, v134, v135, v136,
        v137, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v164, v169, v179, v188, v189, v193, v213, v221, v226, v229, v235,
        v236, v237, v240, v241, v242, v255, v257, v261, v262, v268, v269;
    v256_t v14, v15, v19, v20, v21, v23, v24, v28, v29, v30, v51, v52, v53, v88, v92, v93, v94, v95, v96,
        v98, v99, v239, v243, v247, v248, v249, v251, v252;
    void *v16, *v54, *v126, *v130, *v132, *v138, *v162, *v163, *v172, *v191, *v192, *v194, *v200, *v204,
        *v206, *v228, *v244, *v254, *v258, *v265, *v267, *v270, *v272;
    uint128_t v17, v18, v22, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v66, v90, v91,
        v97, v110, v114, v186, v245, v246, v250, v253;
    bool v27, v104, v203;
    struct s_142b97520_2 *v170, *v190;
    struct s_1410e4630_32 *v171;
    struct s_1410e4630_33 *v195;
    struct s_1410e4630_34 *v196;
    struct s_1410e4630_35 *v238;
    struct s_1410e4630_36 *v259;
    struct s_1410e4630_37 *v271;
    uint8_t local_178[96];
    uint8_t local_118[32];
    uint8_t local_f8[96];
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_149251cd0 & 0xfffffffe;
    if ((*(uint8_t *)&g_149a62ed8 & 1) != 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&g_149251cc4;
    }
    if (v2 == 2) {
        v4 = 0;
    } else {
        v4 = v3;
    }
    *(ptr_u *)&local_f8[72] = a1;
    v5 = a1->f0x51_8;
    if (v5 == 1) {
        v6 = *(uint8_t *)&g_149251cc0;
        v7 = v6;
        if (v6 != 0 || *(uint8_t *)&g_149251cc1 == 1) {
            v8 = (uint64_t)v1 << 2;
            *(uint32_u *)&local_f8[88] = v1;
            *(uint64_u *)&local_118[24] = v8;
            v9 = (v8 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v10 = (uint64_t)local_178 - v9;
            v11 = (uint64_t)v1 + 0x3fffffffffffffff;
            v12 = v11 & 0x3fffffffffffffff;
            v13 = v12 - ((uint32_t)v11 & 7) + 8;
            v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v15 = or256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = NULL;
            v17 = u128(0x300000002, 0x100000000);
            v18 = u128(0x700000006, 0x500000004);
            do {
                v19 = v_shuffle64x4(zext256_64((uint64_t)v16), zext256_64((uint64_t)v16), 0, 0, 0, 0);
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v14, v14));
                v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
                v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   v10,   v17,   trunc128_256(v23),   v18,   extract128_256(v23, 128));
                v16 = v16 + 8;
                v24 = v_add32x8(concat256_128(v18, v17), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v17 = trunc128_256(v24);
                v18 = extract128_256(v24, 128);
            } while (v13 != (uint64_t)v16);
            v25 = *(uint64_u *)&local_f8[72];
            *(v256_u *)&local_178[64] = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
            *(v256_u *)&local_178[32] = v15;
            *(v256_u *)local_178 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            *(uint64_u *)&local_f8[64] = v13;
            *(uint64_u *)local_f8 = v25;
            *(uint32_u *)&local_f8[8] = v4;
            *(uint64_u *)&local_f8[80] = v10;
            sub_1454afdf0(v10, v10 + v8, v1, local_f8);
            v26 = *(uint32_u *)&g_149251c90;
            *(uint128_t *)&local_f8[32] = 0;
            v27 = v26 == 0;
            if (v27) {
                __chkstk();
                v28 = *(v256_u *)local_178;
                v29 = *(v256_u *)&local_178[32];
                v30 = *(v256_u *)&local_178[64];
                *(uint64_u *)&local_f8[40] = v10;
                *(uint32_u *)&local_f8[32] = 0;
                v31 = __clobbered_xmm1;
                v32 = __clobbered_ymm1h;
                v33 = u128(0x1, 0x0);
                v34 = u128(0x3, 0x2);
                v35 = u128(0x5, 0x4);
                v36 = u128(0x7, 0x6);
                v37 = trunc128_256(v28);
                v38 = extract128_256(v28, 128);
                v39 = trunc128_256(v29);
                v40 = extract128_256(v29, 128);
                v41 = trunc128_256(v30);
                v42 = extract128_256(v30, 128);
                v43 = 0;
                r13 = v10;
            } else {
                if (v26 < 13) {
                    v43 = 1;
                } else {
                    v44 = mulhi_u64((uint64_t)v26 * 100 + 74, 0x369d0369d0369d1) - 1;
                    v45 = (v44 >> 1) | v44;
                    v46 = (v45 >> 2) | v45;
                    v47 = (v46 >> 4) | v46;
                    v48 = (v47 >> 8) | v47;
                    v49 = (v48 >> 16) | v48;
                    v43 = (((v49 >> 32) | v49) + 1) >> 4;
                }
                v50 = (v43 << 4) + (v43 << 6);
                __chkstk();
                v10 = v10 - v50;
                v51 = *(v256_u *)local_178;
                v52 = *(v256_u *)&local_178[32];
                v53 = *(v256_u *)&local_178[64];
                v54 = *(ptr_u *)&local_f8[80];
                *(uint64_u *)&local_f8[40] = v10;
                *(uint32_u *)&local_f8[32] = v43;
                v55 = 0;
                do {
                    *(uint64_u *)(v10 + v55) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v10 + v55) + 8) = 0x8080808080808080;
                    v55 = v55 + 80;
                } while (v50 != v55);
                if (v27) {
                    v31 = __clobbered_xmm1;
                    v32 = __clobbered_ymm1h;
                    v33 = u128(0x1, 0x0);
                    v34 = u128(0x3, 0x2);
                    v35 = u128(0x5, 0x4);
                    v36 = u128(0x7, 0x6);
                    v37 = trunc128_256(v51);
                    v38 = extract128_256(v51, 128);
                    v39 = trunc128_256(v52);
                    v40 = extract128_256(v52, 128);
                    v41 = trunc128_256(v53);
                    v42 = extract128_256(v53, 128);
                    r13 = v10;
                } else {
                    v56 = 0;
                    for (;;) {
                        v57 = *(uint32_u *)(v54 + (v56 << 2));
                        v58 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                        v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                        v60 = (v59 >> 16) ^ v59;
                        v61 = v60 >> 7;
                        v62 = (uint8_t)v60 & 0x7f;
                        if ((uint32_t)v43 == 0) {
                            __trap("bp");
                        }
                        r13 = *(uint64_u *)&local_f8[40];
                        v63 = v43 - 1;
                        v64 = v61 & v63;
                        for (;;) {
                            v65 = r13 + (uint64_t)v64 * 80;
                            v66 = *(uint128_t *)v65;
                            v31 = v_eq8x16(v66, v_shuffle8x16((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
                            v67 = movemask8x16(v31);
                            if (__builtin_expect(!!(v67 != 0), 1)) {
                                v68 = (uint16_t)v67;
                                for (;;) {
                                    v69 = ctz32(v68);
                                    if (*(uint32_u *)(v65 + ((uint64_t)v69 << 2) + 16) == v57) {
                                        v70 = (uint32_t)v43 << 4;
                                        v71 = v69 | (v64 << 4);
                                        if (v71 == v70) goto break_b34;
                                        v72 = v70 - 1;
                                        v73 = v71;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v73 & 0xf) + ((uint64_t)((uint32_t)v73 >> 4) * 80 + r13)))) goto break_b34;
                                            if (v72 == (uint32_t)v73) goto break_b34;
                                            v73 = (uint32_t)(v73 + 1);
                                        }
                                    }
                                    v74 = (v68 - 1) & v68;
                                    if (v74 == 0) break;
                                    v68 = v74;
                                }
                            }
                            v75 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                            if (v75 == 0) goto continue_1410e494b;
                            v76 = *(uint32_u *)&local_f8[36];
                            if (__builtin_expect(!!(v76 == (uint32_t)v43 * 1392 / 100), 1)) {
                                __trap("bp");
                            }
                            v77 = ctz32(v75);
                            *(uint8_t *)(v65 + v77) = v62;
                            *(uint32_u *)&local_f8[36] = v76 + 1;
                            v78 = (v64 << 4) | v77;
                            v79 = (uint32_t)v43 << 4;
                            if (__builtin_expect(!!(v78 == v79), 1)) {
                                v80 = v79;
                                *(uint32_u *)((uint64_t)(v80 >> 4) * 80 + r13 + ((uint64_t)(v80 & 0xf) << 2) + 16) = v57;
                                break;
                            }
                            v81 = v78;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)((v81 & 0xf) + ((uint64_t)(v81 >> 4) * 80 + r13)))) goto continue_1410e4a0d;
                                v82 = v81;
                                *(uint32_u *)((uint64_t)(v82 >> 4) * 80 + r13 + ((uint64_t)(v82 & 0xf) << 2) + 16) = v57;
                                goto break_b34;
                            continue_1410e4a0d:
                                v83 = v81 + 1;
                                v81 = v83;
                            } while (v79 != v81);
                            v84 = v79;
                            *(uint32_u *)((uint64_t)(v84 >> 4) * 80 + r13 + ((uint64_t)(v84 & 0xf) << 2) + 16) = v57;
                            break;
                        continue_1410e494b:
                            v64 = (v64 + 1) & v63;
                        }
                    break_b34:
                        v56 = v56 + 1;
                        if (v56 >= v1) {
                            v32 = 0;
                            v33 = u128(0x1, 0x0);
                            v34 = u128(0x3, 0x2);
                            v35 = u128(0x5, 0x4);
                            v36 = u128(0x7, 0x6);
                            v37 = trunc128_256(v51);
                            v38 = extract128_256(v51, 128);
                            v39 = trunc128_256(v52);
                            v40 = extract128_256(v52, 128);
                            v41 = trunc128_256(v53);
                            v42 = extract128_256(v53, 128);
                            break;
                        }
                        if (v56 >= *(uint32_u *)&g_149251c90) {
                            v32 = 0;
                            v33 = u128(0x1, 0x0);
                            v34 = u128(0x3, 0x2);
                            v35 = u128(0x5, 0x4);
                            v36 = u128(0x7, 0x6);
                            v37 = trunc128_256(v51);
                            v38 = extract128_256(v51, 128);
                            v39 = trunc128_256(v52);
                            v40 = extract128_256(v52, 128);
                            v41 = trunc128_256(v53);
                            v42 = extract128_256(v53, 128);
                            break;
                        }
                    }
                }
            }
            v85 = (*(uint64_u *)&local_118[24] + 15) & 0xfffffffffffffff0;
            __chkstk();
            v86 = v10 - v85;
            v87 = *(uint64_u *)&local_f8[64];
            v88 = concat256_128(v32, v31);
            v89 = 0;
            v90 = u128(0x300000002, 0x100000000);
            v91 = u128(0x700000006, 0x500000004);
            do {
                v92 = v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0);
                v93 = concat256_128(v38, v37);
                v94 = concat256_128(v40, v39);
                v95 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v93, or256(v92, concat256_128(v36, v35))), v94)), v_truncsats32to16x8(v_sgt64x4(xor256(v93, or256(v92, concat256_128(v34, v33))), v94)));
                v96 = xor256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), v_eq32x8(v88, v88));
                v97 = ((uint128_t)v_truncsats32to16x4(extract128_256(v96, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v96));
                v98 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v97, v97, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v89,   v86,   v90,   trunc128_256(v98),   v91,   extract128_256(v98, 128));
                v89 = v89 + 8;
                v99 = v_add32x8(concat256_128(v42, v41), concat256_128(v91, v90));
                v90 = trunc128_256(v99);
                v91 = extract128_256(v99, 128);
            } while (v87 != v89);
            v100 = v43 - 1;
            v101 = *(uint32_u *)&local_f8[88];
            v102 = 0;
            v103 = v101;
            for (;;) {
                v104 = (uint32_t)v43 == 0;
                if (!v104) {
                    for (;;) {
                        v105 = v86 + ((uint64_t)v102 << 2);
                        v106 = *(uint32_u *)v105;
                        v107 = ((v106 >> 16) ^ v106) * 0x85ebca6b;
                        v108 = ((v107 >> 13) ^ v107) * 0xc2b2ae35;
                        v109 = (v108 >> 16) ^ v108;
                        v110 = (uint8_t)v109 & 0x7f;
                        v111 = v109 >> 7;
                        for (;;) {
                            v112 = v111 & v100;
                            v113 = r13 + (uint64_t)v112 * 80;
                            v114 = *(uint128_t *)v113;
                            v115 = movemask8x16(v_eq8x16(v114, v_shuffle8x16(v110, v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v115 != 0) {
                                v116 = (uint16_t)v115;
                                for (;;) {
                                    v117 = ctz32(v116);
                                    if (__builtin_expect(!!(*(uint32_u *)(v113 + ((uint64_t)v117 << 2) + 16) == v106), 1)) {
                                        if ((v117 | (v112 << 4)) != -1) goto continue_1410e4c10;
                                        goto break_1410e4c02;
                                    }
                                    v118 = (v116 - 1) & v116;
                                    if (v118 == 0) break;
                                    v116 = v118;
                                }
                            }
                            if (movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0)) != 0) break;
                            v111 = v112 + 1;
                        }
                    break_1410e4c02:
                        v119 = v102 + 1;
                        if (v119 >= v101) goto L_b60;
                        v102 = v119;
                    }
                }
                v103 = *(uint32_u *)&local_f8[88];
            L_b60:
                v120 = v103;
                v121 = v120 << 2;
                rsi = v86 + v121;
                *(uint64_u *)local_f8 = *(uint64_u *)&local_f8[72];
                *(uint32_u *)&local_f8[8] = v4;
                sub_1454ab5d0(v86, rsi, v120, local_f8);
                v122 = *(uint32_u *)&local_f8[88];
                v123 = *(uint32_u *)&g_149251c90;
                v124 = v123 < v122 ? v123 : v122;
                if (v123 == 0) {
                    v125 = v123;
                } else {
                    v126 = *(ptr_u *)&local_f8[80];
                    v127 = (uint64_t)v124 << 2;
                    if (v124 + v103 > v122) {
                        if (v103 != 0) {
                            *(uint64_u *)&local_f8[88] = v124;
                            *(uint64_u *)&local_f8[64] = v127;
                            memcpy(0, v86, v121);
                            v128 = *(uint64_u *)&local_f8[88];
                            v127 = *(uint64_u *)&local_f8[64];
                            goto L_b64;
                        }
                    } else if (v103 != 0) {
                        v128 = v124;
                        goto L_b64;
                    }
                    v129 = rsi;
                    ((uint64_t (*)(FD_ANYARGS))memcpy)(rsi, v126, v127,   &v125);
                    rsi = v129;
                    goto L_b67;
                L_b64:
                    if (v103 < (uint32_t)v128) {
                        *(uint64_u *)&local_f8[64] = v121;
                        memcpy(rsi + (v128 << 2) - v121, v86, v121);
                        v130 = *(ptr_u *)&local_f8[80];
                        v131 = *(uint64_u *)&local_f8[64];
                        *(ptr_u *)&local_f8[88] = v130 + v131;
                        memcpy(v86, v130, v131);
                        v132 = *(ptr_u *)&local_f8[88];
                        v133 = (v128 - v120) << 2;
                        v134 = rsi;
                        ((uint64_t (*)(FD_ANYARGS))memcpy)(rsi, v132, v133,   &v125);
                        rsi = v134;
                    } else {
                        v135 = rsi - v127;
                        memcpy(rsi, v135, v127);
                        v136 = v135 - v86;
                        memmove(rsi - v136, v86, v136);
                        v137 = v86;
                        v138 = *(ptr_u *)&local_f8[80];
                        rsi = v127;
                        ((uint64_t (*)(FD_ANYARGS))memcpy)(v137, v138, v127,   &v125);
                    }
                }
            L_b67:
                a1 = *(ptr_u *)&local_f8[72];
                if (!v104) {
                    v139 = (uint32_t)v43;
                    v125 = (v139 << 4) + (v139 << 6);
                    v140 = 0;
                    do {
                        v141 = r13 + v140;
                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                            *(uint8_t *)v141 = 128;
                        }
                        v142 = v141 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                            *(uint8_t *)v142 = 128;
                        }
                        v143 = v141 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                            *(uint8_t *)v143 = 128;
                        }
                        v144 = v141 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                            *(uint8_t *)v144 = 128;
                        }
                        v145 = v141 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                            *(uint8_t *)v145 = 128;
                        }
                        v146 = v141 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                            *(uint8_t *)v146 = 128;
                        }
                        v147 = v141 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                            *(uint8_t *)v147 = 128;
                        }
                        v148 = v141 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                            *(uint8_t *)v148 = 128;
                        }
                        v149 = v141 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                            *(uint8_t *)v149 = 128;
                        }
                        v150 = v141 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                            *(uint8_t *)v150 = 128;
                        }
                        v151 = v141 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                            *(uint8_t *)v151 = 128;
                        }
                        v152 = v141 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                            *(uint8_t *)v152 = 128;
                        }
                        v153 = v141 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                            *(uint8_t *)v153 = 128;
                        }
                        v154 = v141 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                            *(uint8_t *)v154 = 128;
                        }
                        v155 = v141 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                            *(uint8_t *)v155 = 128;
                        }
                        v156 = v141 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                            *(uint8_t *)v156 = 128;
                        }
                        v140 = v140 + 80;
                    } while (v125 != v140);
                }
                v7 = *(uint8_t *)&g_149251cc0;
                r8 = (struct s_142b97520_2 *)__clobbered_r8;
                v157 = v86;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
                break;
            continue_1410e4c10:
                v158 = v105 + 4;
                memmove(v105, v158, v86 + ((uint64_t)v103 << 2) - v158);
                v159 = *(uint32_u *)&local_f8[88];
                v160 = v103 - 1;
                v161 = v159 < v160 ? v159 : v160;
                if (v102 >= v161) {
                    v103 = v160;
                    goto L_b60;
                }
                v101 = v161;
                v103 = v160;
            }
        } else {
            v86 = (uint64_t)local_178;
            v157 = 0;
        }
        if ((v7 & 1) != 0) {
            *(uint128_t *)local_f8 = *(uint128_t *)&g_149251c90;
            *(uint32_u *)&local_f8[16] = 0xffffffff;
            v162 = (void *)sub_144fc99c0(0, 0);
            v163 = *(ptr_u *)v162;
            v164 = VTCALL(v163, 14)(v162, v163, r8, a1);
            a1 = *(ptr_u *)&local_f8[72];
            if (a1->f0x48_32 == 0) {
                v165 = 0;
            } else {
                v165 = (*(uint8_t *)&g_149a62ed8 ^ 1) & (v164 > 0x2000000);
            }
            v166 = *(uint32_u *)&g_149251cb8;
            r13 = 0;
            v167 = 0;
            v168 = 0;
            do {
                v169 = (uint64_t)*(uint32_u *)(v157 + (r13 << 2)) * 224;
                v170 = (struct s_142b97520_2 *)(a1->f0x8_64 + v169);
                v171 = *(ptr_u *)((void *)v170 + 208);
                if (v171 == NULL || (v171->f0xcb_8 & 1) != 0 || v171->f0x40_64 == 0) goto continue_b125;
                v172 = (void *)v170 + 120;
                v173 = *(uint8_t *)v172;
                v174 = v173;
                if (v167 >= v166) {
                    v175 = *(uint32_u *)&local_f8[16];
                    for (;;) {
                        v176 = v174 + 1;
                        v177 = v176;
                        if (v174 != 4) goto continue_1410e4f0a;
                        if (v175 != 0) break;
                        *(uint32_u *)((void *)v170 + 128) = 0;
                    continue_1410e4f0a:
                        *(uint8_t *)v172 = v176;
                        v174 = v177;
                    }
                    v178 = v175;
                    v174 = 4;
                    v179 = 4;
                } else {
                    v180 = *(uint32_u *)(local_f8 + ((uint64_t)v173 << 2));
                    if (v180 != 0) {
                        v178 = v180;
                        v179 = v173;
                    } else {
                        do {
                            v181 = v174 + 1;
                            v174 = v181;
                            v182 = *(uint32_u *)(local_f8 + ((uint64_t)v181 << 2));
                        } while (v182 == 0);
                        *(uint32_u *)((void *)v170 + 128) = 0;
                        *(uint8_t *)v172 = v181;
                        v178 = v182;
                        v179 = v181;
                    }
                }
                v167 = v167 + (v174 < 4);
                *(uint32_u *)(local_f8 + (v179 << 2)) = v178 - 1;
                if (v165 != 0) {
                    v183 = *(uint8_t *)((void *)v170 + 121);
                    v184 = v168 + (v174 != v183);
                    if (v184 <= a1->f0x48_32) {
                        v168 = v184;
                    } else {
                        *(uint8_t *)v172 = v183;
                        v168 = v184;
                    }
                }
                v185 = a1->f0x50_8;
                if (v185 == 1) {
                    sub_142b97520(v185, a1->f0x53_8, v170);
                    a1 = *(ptr_u *)&local_f8[72];
                }
            continue_b125:
                r13 = r13 + 1;
            } while (r13 != v1);
            rsi = v166;
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
        if (*(uint8_t *)&g_149251cc1 == 1) {
            v186 = *(uint128_u *)&g_149251ca4;
            v187 = *(uint8_t *)&g_149a62e89;
            *(uint128_t *)local_f8 = v186;
            *(uint128_t *)&local_f8[32] = v186;
            *(uint32_u *)&local_f8[16] = 0xffffffff;
            *(uint32_u *)&local_f8[64] = *(uint32_u *)&g_149251cbc;
            *(uint32_u *)&local_f8[48] = 0xffffffff;
            v188 = ((uint64_t)v1 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v189 = v86 - v188;
            v190 = (struct s_142b97520_2 *)a1->f0x8_64;
            v191 = (void *)v190 + 135;
            v192 = NULL;
            do {
                *(uint8_t *)(v192 + v189) = *(uint8_t *)v191;
                v192 = v192 + 1;
                v191 = v191 + 224;
            } while (v1 != (uint64_t)v192);
            *(uint32_u *)&local_f8[88] = 0;
            v193 = 0;
            do {
                v194 = (void *)v190 + (uint64_t)*(uint32_u *)(v157 + (v193 << 2)) * 224;
                v195 = *(ptr_u *)(v194 + 208);
                if (v195 == NULL) goto continue_b167;
                if ((v195->f0xcb_8 & 1) != 0 || v195->f0x40_64 == 0) goto continue_b167;
                v196 = *(ptr_u *)&local_f8[72];
                *(uint8_t *)&local_f8[80] = v187;
                v197 = *(uint8_t *)(v194 + 120);
                v198 = *(uint8_t *)(v194 + 194);
                *(uint16_u *)(v194 + 192) = v193;
                v199 = v196->f0x4f_8;
                if (v197 >= v199) {
                    v200 = v194 + 132;
                    v201 = *(uint8_t *)v200;
                    *(uint8_t *)v200 = v199 > v201 ? (uint32_t)v199 : (uint32_t)v201;
                } else {
                    v202 = *(uint8_t *)(v194 + 203);
                    r13 = (r13 & 0xffffffffffffff00) | v202;
                    v203 = (v202 & 2) != 0;
                    if (v203 || (*(uint8_t *)(v194 + 200) & 9) != 0) {
                        v204 = v194 + 132;
                        v205 = *(uint8_t *)v204;
                        v206 = v194 + 200;
                        v207 = *(uint32_u *)&local_f8[88];
                        v208 = v199 - 1;
                        v209 = v208 < v205 ? (uint32_t)v208 : (uint32_t)v205;
                        v210 = (uint32_t)v199 - 1;
                        *(uint8_t *)v204 = v209;
                        if (v207 >= *(uint32_u *)&local_f8[64]) {
                            v211 = v210;
                            v212 = 1;
                            v187 = v209;
                            goto L_b150;
                        }
                        v187 = v209;
                        for (;;) {
                            if (!v203 && (*(uint8_t *)v206 & 0xfb) == 0) goto L_b162;
                            v213 = v187;
                            if (v210 == v187) {
                                *(uint32_u *)&local_f8[88] = *(uint32_u *)&local_f8[88] + (v187 < 4);
                                goto L_b162;
                            }
                            v214 = *(uint32_u *)(local_f8 + (v213 << 2));
                            if (v214 == 0) goto continue_1410e50c4;
                            v215 = v214;
                            *(uint32_u *)(local_f8 + (v213 << 2)) = v215 - 1;
                            *(uint32_u *)&local_f8[88] = *(uint32_u *)&local_f8[88] + (v187 < 4);
                            goto L_b162;
                        continue_1410e50c4:
                            v216 = v187 + 1;
                            *(uint8_t *)v204 = v216;
                            v187 = v216;
                        }
                    }
                }
                v206 = v194 + 200;
                v204 = v194 + 132;
                if (*(uint32_u *)&local_f8[88] < *(uint32_u *)&local_f8[64]) {
                    v217 = *(uint8_t *)(v194 + 203);
                    v187 = v217;
                    for (;;) {
                        if ((v217 & 2) == 0 && (*(uint8_t *)v206 & 0xfb) == 0) goto L_b162;
                        v218 = *(uint8_t *)v204;
                        v219 = *(uint32_u *)(local_f8 + ((uint64_t)v218 << 2));
                        if (v219 == 0) goto continue_1410e511c;
                        v220 = v219;
                        v221 = v218;
                        v187 = v218;
                        *(uint32_u *)(local_f8 + (v221 << 2)) = v220 - 1;
                        *(uint32_u *)&local_f8[88] = *(uint32_u *)&local_f8[88] + (v187 < 4);
                        goto L_b162;
                    continue_1410e511c:
                        *(uint8_t *)v204 = v218 + 1;
                    }
                }
                v211 = (uint32_t)v199 - 1;
                v212 = 0;
                r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(v194 + 203);
            L_b150:
                v222 = (v211 == 4) & v212;
                v223 = *(uint32_u *)&local_f8[16];
                while (((uint8_t)r13 & 2) != 0 || (*(uint8_t *)v206 & 0xfb) != 0) {
                    v224 = *(uint8_t *)v204;
                    if (v224 != 4) goto continue_1410e5159;
                    if (__builtin_expect(!!(v222 != 0), 1)) {
                        v187 = 4;
                        *(uint32_u *)&local_f8[88] = *(uint32_u *)&local_f8[88] + (v187 < 4);
                        break;
                    }
                    if (v223 == 0) goto continue_1410e5159;
                    v225 = v223;
                    v226 = 4;
                    v187 = 4;
                    *(uint32_u *)(local_f8 + (v226 << 2)) = v225 - 1;
                    *(uint32_u *)&local_f8[88] = *(uint32_u *)&local_f8[88] + (v187 < 4);
                    break;
                continue_1410e5159:
                    v227 = v224 + 1;
                    *(uint8_t *)v204 = v227;
                    v187 = v227;
                }
            L_b162:
                v228 = v194 + 135;
                v229 = *(uint8_t *)v228;
                v230 = *(uint8_t *)&local_f8[80];
                v231 = *(uint32_u *)(local_f8 + (v229 << 2) + 32);
                if (v231 != 0) {
                    v232 = v231;
                } else {
                    do {
                        v233 = (uint8_t)v229 + 1;
                        v234 = *(uint32_u *)(local_f8 + ((uint64_t)v233 << 2) + 32);
                        v229 = (v229 & 0xffffffffffffff00) | v233;
                    } while (v234 == 0);
                    *(uint8_t *)v228 = v233;
                    v232 = v234;
                    v229 = v233;
                }
                *(uint32_u *)(local_f8 + (v229 << 2) + 32) = v232 - 1;
                v187 = v230 | (v198 >> 5);
            continue_b167:
                v193 = v193 + 1;
            } while (v193 != v1);
            if ((v187 & 1) != 0) {
                v235 = (uint64_t)v1 << 2;
                v236 = (v235 + 15) & 0xfffffffffffffff0;
                __chkstk();
                v237 = v189 - v236;
                v238 = *(ptr_u *)&local_f8[72];
                v239 = concat256_128(ymm5h, xmm5);
                v240 = (uint64_t)v1 + 0x3fffffffffffffff;
                v241 = v240 & 0x3fffffffffffffff;
                v242 = v241 - ((uint32_t)v240 & 7) + 8;
                v243 = or256(v_shuffle64x4(zext256_64(v241), zext256_64(v241), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v244 = NULL;
                v245 = u128(0x300000002, 0x100000000);
                v246 = u128(0x700000006, 0x500000004);
                do {
                    v247 = v_shuffle64x4(zext256_64((uint64_t)v244), zext256_64((uint64_t)v244), 0, 0, 0, 0);
                    v248 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v247, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v243)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v247, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v243)));
                    v249 = xor256(v_shuffle64x4(v248, v248, 0, 2, 1, 3), v_eq32x8(v239, v239));
                    v250 = ((uint128_t)v_truncsats32to16x4(extract128_256(v249, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v249));
                    v251 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v250, v250, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v244,   v237,   v245,   trunc128_256(v251),   v246,   extract128_256(v251, 128));
                    v244 = v244 + 8;
                    v252 = v_add32x8(concat256_128(v246, v245), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v245 = trunc128_256(v252);
                    v246 = extract128_256(v252, 128);
                } while (v242 != (uint64_t)v244);
                *(ptr_u *)local_118 = v238;
                *(uint32_u *)&local_118[8] = v4;
                sub_141a93dd0(v237, v237 + v235, v1, local_118);
                v253 = *(uint128_u *)&g_149251ca4;
                *(uint128_t *)local_118 = v_umin32x4(v_add32x4(v_lshr32x4(v253, (uint64_t)(*(uint32_u *)&g_149251cd0 == 2)), *(uint128_u *)&local_f8[32]), v253);
                *(uint32_u *)&local_118[16] = 0xffffffff;
                v254 = (void *)v238->f0x8_64;
                v255 = 0;
                v256 = 0;
                do {
                    v257 = *(uint32_u *)(v237 + (v255 << 2));
                    v258 = v254 + v257 * 224;
                    v259 = *(ptr_u *)(v258 + 208);
                    if (v259 == NULL || (v259->f0xcb_8 & 1) != 0 || v259->f0x40_64 == 0) goto continue_b181;
                    if (v256 >= *(uint32_u *)&local_f8[64]) {
                        v260 = *(uint32_u *)&local_118[16];
                        v261 = (v257 & 0xffffffffffffff00) | 4;
                        v262 = 4;
                    } else {
                        v263 = *(uint8_t *)(v189 + v257);
                        do {
                            v261 = v263;
                            v264 = *(uint32_u *)(local_f8 + (v261 << 2) - 32);
                            v263 = v263 + 1;
                        } while (v264 == 0);
                        v260 = v264;
                        v262 = v261;
                    }
                    v265 = v258 + 135;
                    v266 = *(uint8_t *)v265;
                    *(uint32_u *)(local_f8 + (v262 << 2) - 32) = v260 - 1;
                    *(uint8_t *)v265 = (uint8_t)v261 < v266 ? (uint32_t)(uint8_t)v261 : (uint32_t)v266;
                    v256 = v256 + ((uint8_t)v261 < 4);
                continue_b181:
                    v255 = v255 + 1;
                } while (v255 != v1);
            }
            a1 = *(ptr_u *)&local_f8[72];
        }
    }
    v267 = (void *)a1 + 68;
    v268 = 0;
    v269 = v1;
    do {
        v270 = (void *)(a1->f0x8_64 + v268);
        v271 = *(ptr_u *)(v270 + 208);
        if (v271 == NULL || (v271->f0xcb_8 & 1) != 0) goto continue_b192;
        if (v271->f0x40_64 == 0) goto continue_b192;
        if (__builtin_expect(!!(*(uint8_t *)(v270 + 120) != v271->f0x78_8), 0)) {
            v272 = v270 + 201;
            *(uint8_t *)v272 = *(uint8_t *)v272 | 2;
        }
        sub_1455b53d0(v270, v267, v271);
        a1 = *(ptr_u *)&local_f8[72];
        if (a1->f0x4c_8 == 1 && (*(uint8_t *)(v270 + 201) & 2) != 0) {
            sub_1405df430(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(v270 + 64) + 156), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_149a62ed9);
            a1 = *(ptr_u *)&local_f8[72];
        }
    continue_b192:
        v268 = v268 + 224;
        v269 = v269 - 1;
    } while (v269 != 0);
    return;
}

void sub_1410e5540(void)
{
    uint64_t rbp;
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v97, v98, v101, v109, v113, v129, v133;
    uint8_t v7, v103, v119, v125, v139, v142;
    float v42, v80;
    uint64_t v81, v83, v100, v120, v124, v140;
    void *v82, *v108, *v112, *v115, *v123, *v132, *v135;
    uint32_t v95, v96, v102, v104, v105, v106, v107, v110, v111, v114, v116, v117, v118, v121, v122, v126,
        v127, v128, v130, v131, v134, v136, v137, v138, v141;
    v256_t v99;
    uint8_t local_190[24];
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (*(uint8_t *)&g_149a62ee8 != 0 || *(uint8_t *)&g_149a62ee9 == 1) {
        sub_142bc2dc0();
    }
    if (*(uint8_t *)&g_149a62ed9 == 1) {
        sub_142bc2d60(*(uint32_u *)&g_14983bd14, *(uint64_u *)&g_14983bd18);
        sub_142bc2d60(*(uint32_u *)&g_14983bdfc, *(uint64_u *)&g_14983be00);
        sub_142bc2d60(*(uint32_u *)&g_14983bee4, *(uint64_u *)&g_14983bee8);
        sub_142bc2d60(*(uint32_u *)&g_14983bfcc, *(uint64_u *)&g_14983bfd0);
    }
    v1 = v_fsub32x4(*(uint128_t *)&g_149a62e00, *(uint128_u *)&g_149a62e40);
    *(uint128_t *)&g_149a62e90 = v1;
    v2 = *(uint128_t *)&g_149a62e50;
    v3 = *(uint128_t *)&g_149a62e10;
    v4 = v_fmul32x4(v3, v2);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), 0), v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
    *(uint128_t *)&g_149a62e50 = v6;
    v7 = *(uint8_t *)&g_149a62ed8;
    if (v7 == 0) {
        v8 = (uint32_t)v3;
        v9 = *(uint32_u *)&g_14abbef54;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
        v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = v_shuffle32x4(v12, v11, 4, 1, 2, 7);
        v14 = v_shuffle32x4(v12, v11, 0, 5, 2, 7);
        *(uint128_t *)&local_190[8] = v_fmul32x4(v10, v1);
        v15 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 0, 7, 6), v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v11, v12, 1, 2), v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v11, v_shuffle32x4(v3, v3, 3, 3, 7, 7)))));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v22 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
        v23 = rsqrtps(v22);
        v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
        v25 = v_fmul32x4(v20, v20);
        v26 = v_fmuladd32x4(v_fmul32x4(v25, v25), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v27 = v_select32x4(v20, v_fmuladd32x4(v_fneg32x4(v26), v24, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v26));
        v28 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v27), v27, v_fadd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v27)), v27), v10);
        v29 = v_fmul32x4(v28, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v31 = v_ftosi_rtz32x4(v_fadd32x4(v30, v29));
        v32 = v_sitof32x4(v31);
        v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v28));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v37 = v31 & u128(0x100000001, 0x100000001);
        v38 = v_select32x4(v_eq32x4(v37, 0), v36, v35);
        v39 = v_select32x4(v_sub32x4(0, v37), v36, v35);
        v40 = *(uint128_t *)&local_190[8];
        v41 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v18), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v15);
    } else {
        v15 = u128(0x3f80000000000000, 0x0);
        v40 = 0;
        v41 = u128(0x3f80000000000000, 0x0);
    }
    v42 = *(float_u *)&g_14abbef4c;
    *(uint128_t *)&g_149a62ea0 = v40;
    *(uint128_t *)&g_149a62eb0 = v41;
    v43 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v45 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44);
    v46 = v_fmul32x4(v43, v43);
    v47 = v_fmuladd32x4(v_fmul32x4(v46, v46), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v48 = rsqrtps(v45);
    v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v45);
    v50 = v_select32x4(v43, v_fmuladd32x4(v_fneg32x4(v47), v49, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v49, v47));
    v51 = (uint128_t)as_u32(0.20000002f / v42);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fmul32x4(v52, v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v50), v50, v_fadd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v50)), v50));
    v54 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v53);
    v55 = v_ftosi_rtz32x4(v_fadd32x4(v54, (v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v56 = v_sitof32x4(v55);
    v57 = v_fmuladd32x4(v56, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v53));
    v58 = v_fmul32x4(v57, v57);
    v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
    v61 = v55 & u128(0x100000001, 0x100000001);
    v62 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
    v63 = v_select32x4(v_sub32x4(0, v61), v60, v59);
    v64 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v66), v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v15)), v_select32x4(v_eq32x4(v_sub32x4(v55, v_eq32x4(v41, v41)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v15);
    v69 = v_fmul32x4(v68, v68);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = rsqrtps(v71);
    v73 = v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72));
    v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
    *(uint128_t *)&g_149a62ec0 = *(uint128_t *)&g_149a62e20;
    v75 = *(uint128_t *)&g_149a62ec0;
    v76 = v_fneg32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7));
    v77 = v_fmuladd32x4(v76, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v74, v_shuffle32x4(v75, v75, 2, 0, 5, 7)));
    v78 = v_fadd32x4(v77, v77);
    *(uint128_t *)&g_149a62ec0 = v_fadd32x4(v_fmuladd32x4(v78, v_shuffle32x4(v73, v73, 3, 3, 7, 7), v75), v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v74)));
    v79 = sub_142bc2aa0();
    v80 = *(float_u *)&g_149a62ed0;
    *(float_u *)&g_149a62ed0 = (as_f32((uint32_t)v79) - v80) * v42 / (v42 + 0.26525822f) + v80;
    *(uint8_t *)&g_149a62e88 = 0;
    if (v7 == 0) {
        if (*(uint32_u *)&g_14983c0b4 != 0) {
            v81 = 0;
            do {
                v82 = *(ptr_u *)&g_14983c0b8;
                *(uint8_t *)local_128 = 0;
                *(uint8_t *)local_190 = 0;
                *(uint8_t *)&local_128[16] = 0;
                *(uint8_t *)&local_190[4] = 0;
                v83 = ((fn_t)*(uint64_u *)(v82 + (v81 << 3)))(&local_178, local_128, local_190);
                if ((uint8_t)v83 == 0) goto continue_b18;
                if (*(uint8_t *)local_128 == 0) {
                    v84 = *(uint128_t *)&g_149a62e10;
                    v85 = *(uint32_u *)&g_149a62e1c;
                    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                    v87 = v_fadd32x4(v84, v84);
                    v88 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                    v89 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
                    v90 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
                    v91 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
                    v92 = v_fmuladd32x4(v89, v87, v_fmul32x4(v90, v86));
                    v93 = v_fmuladd32x4(v_fneg32x4(v86), v91, v_fmul32x4(v88, v87));
                    v94 = v_fmuladd32x4(v_fneg32x4(v91), v89, v_fneg32x4(v_fmuladd32x4(v88, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_168 = v_shuffle32x4(v93, v_shuffle32x4(v94, v92, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&local_168[16] = v_shuffle32x4(v92, v_shuffle32x4(v93, v94, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&local_168[32] = v_shuffle32x4(v94, v_shuffle32x4(v92, v93, 0, 5, 2, 3), 4, 5, 2, 3);
                    sub_142bc2eb0(local_128, local_168);
                    v83 = (uint32_t)v83;
                }
                if (*(uint8_t *)local_190 != 1) {
                    v95 = *(uint32_u *)&g_149a62e30;
                    v96 = ((uint32_t)rbp & 0xffffff00) + 1;
                    *(uint32_u *)local_190 = v96;
                    *(uint32_u *)&local_190[4] = v95;
                    v97 = v95;
                    rbp = v96;
                } else {
                    v97 = *(uint32_u *)&local_190[4];
                }
                v98 = local_178;
                v99 = *(v256_u *)&local_128[32];
                *(uint128_t *)local_168 = *(uint128_t *)&local_128[16];
                *(v256_u *)&local_168[16] = v99;
                *(uint128_t *)&local_168[48] = v98;
                sub_141e78570(local_168, v97, (uint8_t)v83, 0);
            continue_b18:
                v81 = v81 + 1;
            } while (v81 < *(uint32_u *)&g_14983c0b4);
        }
        v100 = *(uint64_u *)&g_14983c0c0;
        if (v100 != 0) {
            v101 = *(uint32_u *)&g_149251c8c;
            *(uint32_u *)&g_149a62e6c = 0;
            *(uint8_t *)&g_149a62e60 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v100))(&g_149a62e78, &g_149a62e88, &g_149a62e68, v101);
        }
    }
    *(uint8_t *)&g_149a62e89 = 0;
    v102 = *(uint32_u *)&g_149a62e78;
    if (v102 == 0) {
        return;
    }
    v103 = *(uint8_t *)&g_149a62e60;
    v104 = v102 - 1;
    v105 = (uint32_t)v103 * 0x85ebca6b;
    v106 = ((v105 >> 13) ^ v105) * 0xc2b2ae35;
    v107 = (v106 >> 16) ^ v106;
    v108 = *(ptr_u *)&g_149a62e80;
    v109 = (uint8_t)v107 & 0x7f;
    v110 = v107 >> 7;
    for (;;) {
        v111 = v110 & v104;
        v112 = v108 + (uint64_t)v111 * 400;
        v113 = *(uint128_t *)v112;
        v114 = movemask8x16(v_eq8x16(v113, v_shuffle8x16(v109, v109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v114 != 0), 0)) {
            v115 = v112 + 16;
            v116 = (uint16_t)v114;
            for (;;) {
                v117 = ctz32(v116);
                if (*(uint8_t *)(v115 + (uint64_t)v117 * 24) == v103) {
                    v118 = (v111 << 4) | v117;
                    if (v118 == -1) {
                        v119 = 0;
                        goto break_b33;
                    }
                    v120 = (uint64_t)(v118 >> 4) * 400 + (uint64_t)v108;
                    v119 = *(uint32_u *)(v120 + (uint64_t)(v117 & 0xf) * 24 + 28) != 0;
                    goto break_b33;
                }
                v121 = (v116 - 1) & v116;
                if (v121 == 0) break;
                v116 = v121;
            }
        }
        if (movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0)) != 0) {
            v119 = 0;
            break;
        }
        v110 = v111 + 1;
    }
break_b33:
    *(uint8_t *)&g_149a62e89 = v119;
    v122 = *(uint32_u *)&g_149a62e6c;
    if (v122 == 0) {
        return;
    }
    v123 = *(ptr_u *)&g_149a62e70;
    v124 = v122 + (uint64_t)v123;
    do {
        v125 = *(uint8_t *)v123;
        v126 = (uint32_t)v125 * 0x85ebca6b;
        v127 = ((v126 >> 13) ^ v126) * 0xc2b2ae35;
        v128 = (v127 >> 16) ^ v127;
        v129 = (uint8_t)v128 & 0x7f;
        v130 = v128 >> 7;
        for (;;) {
            v131 = v130 & v104;
            v132 = v108 + (uint64_t)v131 * 400;
            v133 = *(uint128_t *)v132;
            v134 = movemask8x16(v_eq8x16(v133, v_shuffle8x16(v129, v129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v134 != 0), 0)) {
                v135 = v132 + 16;
                v136 = (uint16_t)v134;
                for (;;) {
                    v137 = ctz32(v136);
                    if (*(uint8_t *)(v135 + (uint64_t)v137 * 24) == v125) {
                        v138 = (v131 << 4) | v137;
                        if (v138 == -1) {
                            v139 = 0;
                            goto break_b46;
                        }
                        v140 = (uint64_t)(v138 >> 4) * 400 + (uint64_t)v108;
                        v139 = *(uint32_u *)(v140 + (uint64_t)(v137 & 0xf) * 24 + 28) != 0;
                        goto break_b46;
                    }
                    v141 = (v136 - 1) & v136;
                    if (v141 == 0) break;
                    v136 = v141;
                }
            }
            if (movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0)) != 0) {
                v139 = 0;
                break;
            }
            v130 = v131 + 1;
        }
    break_b46:
        v142 = v119 | v139;
        v123 = v123 + 1;
        *(uint8_t *)&g_149a62e89 = v142;
        v119 = v142;
    } while ((uint64_t)v123 != v124);
    return;
}
