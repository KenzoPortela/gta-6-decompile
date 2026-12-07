#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404731b0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de820.h"
#include "americas/src/sub_story/game/vfx/vfx_14086ec80.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/camera/camera_140f60f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141086c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/audio/audio_1414890f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade240.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/physics/physics_1424e8870.h"
#include "americas/src/sub_story/game/physics/physics_1424e8960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea95d0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9f9e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14519e990.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bff00.h"
#include "americas/src/sub_story/game/peds/peds_1454bffd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_1457143c0.h"
#include "americas/src/sub_story/game/control/control_145714400.h"
#include "americas/src/sub_story/game/control/control_145714420.h"
#include "americas/src/sub_story/game/control/control_145714440.h"
#include "americas/src/sub_story/game/control/control_145714460.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"

void sub_140d95330(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v13, v17, v18, v19, v21, v22, v23, v24, v28;
    bool v7, v25;
    uint64_t v9, v15, v16, v20, v26, v27, v29, v30;
    struct s_140d95330_32 *v10;
    struct s_140d95330_33 *v12;
    struct s_1457143c0_0 *v14;
    uint8_t local_160[8];
    uint8_t local_158[48];
    uint8_t local_128[24];
    uint8_t local_110[15];
    uint8_t local_101[89];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->ctor();
    if (__builtin_expect(!!(*(uint32_u *)&g_14763b9a4 == *(uint32_u *)&g_14763b9a8), 1)) {
        ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
        return;
    }
    for (;;) {
    continue_b3:
        v1 = *(uint32_u *)&g_14763b9a0;
        v2 = v1 - 1;
        do {
            v3 = *(uint32_u *)&g_14763b9a4;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&g_14763b9a4, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (v3 != v6) continue;
            v9 = v8 & v2;
            sub_140d95900(((struct s_14002eb40_36 *)(local_160)), ((void *)(v9 * 56 + *(uint64_u *)&g_14763b9b8)));
            *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + (v9 << 2)) = v3 + v1;
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(local_158))) == 0) {
                v10 = ((struct s_140d95330_32 *)(*(ptr_u *)&local_158[32]));
                v11 = v10->f0x0_32;
                if (v11 != 0x1ffff) {
                    v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
                    if ((~v13 & v12->f0x30_32) == 0) {
                        if ((v13 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                            if (v12->f0x0_64 != 0) {
                                if (__builtin_expect(!!((uint8_t)sub_140d95960(v10) != 0), 0)) {
                                    v14 = ((struct s_1457143c0_0 *)(*(ptr_u *)&local_158[32]));
                                    *(uint128_t *)local_128 = 0;
                                    *(uint64_u *)&local_128[16] = 0;
                                    sub_1457143c0(v14, ((struct s_140001830_35 *)(local_128)));
                                    v15 = (uint64_t)local_99 & 0xfffffffffffffff0;
                                    if (v15 != 0) {
                                        v16 = *(uint64_u *)&local_158[40];
                                        *(uint64_u *)(v15 + 16) = *(uint64_u *)&local_128[16];
                                        *(uint128_u *)v15 = *(uint128_t *)local_128;
                                        *(uint64_u *)(v15 + 24) = v16;
                                    }
                                    *(ptr_u *)&local_99[73] = (void *)sub_1403a85f0;
                                    *(ptr_u *)&local_99[65] = (void *)sub_1424e8960;
                                    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
                                    sub_140d96ff0(((struct s_140d95680_0 *)(local_158)), ((struct s_14006be10_32 *)(local_a8)));
                                    ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
                                    return;
                                }
                                v17 = *(uint32_u *)&g_14763b9a0;
                                if (*(uint32_u *)&g_14763b9a8 - *(uint32_u *)&g_14763b9a4 >= v17) {
                                    ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
                                    return;
                                }
                                v18 = v17;
                                do {
                                    v19 = v18 - 1;
                                    v20 = *(uint32_u *)&g_14763b9a8;
                                    for (;;) {
                                        v21 = *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + ((uint64_t)((uint32_t)v20 & v19) << 2));
                                        if (v21 != (uint32_t)v20) {
                                            v22 = *(uint32_u *)&g_14763b9a8;
                                            if (v21 < (uint32_t)v20) break;
                                            v20 = v22;
                                        } else {
                                            v23 = v20 + 1;
                                            v24 = atomic_cas32((uint64_t)&g_14763b9a8, (uint32_t)v20, v23);
                                            v25 = (uint32_t)v20 == v24;
                                            v26 = v25 ? (uint64_t)(uint32_t)v20 : (uint64_t)v24;
                                            if ((uint32_t)v20 == v24) {
                                                v27 = (uint32_t)v26 & v19;
                                                sub_140d95900(((struct s_14002eb40_36 *)(v27 * 56 + *(uint64_u *)&g_14763b9b8)), local_160);
                                                *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + (v27 << 2)) = v23;
                                                ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
                                                return;
                                            }
                                            v20 = v26;
                                        }
                                    }
                                    v28 = *(uint32_u *)&g_14763b9a0;
                                    v18 = v28;
                                } while (v22 - *(uint32_u *)&g_14763b9a4 < v18);
                                ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
                                return;
                            }
                        }
                    }
                }
                v29 = (uint64_t)local_101 & 0xfffffffffffffff0;
                if (v29 != 0) {
                    v30 = *(uint64_u *)&local_158[40];
                    *(uint64_u *)v29 = 0xbf800000bf800000;
                    *(uint64_u *)(((char *)((void *)v29)) + 8) = 0xbf800000bf800000;
                    *(uint64_u *)(v29 + 16) = 0xbf800000bf800000;
                    *(uint64_u *)(v29 + 24) = v30;
                }
                *(ptr_u *)&local_101[65] = (void *)sub_1424e8960;
                *(ptr_u *)&local_101[73] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_101[81] = (void *)sub_140004380;
                sub_140d96ff0(((struct s_140d95680_0 *)(local_158)), ((struct s_14006be10_32 *)(local_110)));
            }
            if (*(uint32_u *)&g_14763b9a4 == *(uint32_u *)&g_14763b9a8) {
                ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
                return;
            }
            goto continue_b3;
        } while (v4 <= v5);
        if (*(uint32_u *)&g_14763b9a4 == *(uint32_u *)&g_14763b9a8) break;
    }
    ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_160))->dtor();
    return;
}

struct class_1461f7bf8 *class_1461f7bf8::ctor()
{
    this->vt = ((struct class_1461f7bf8_vtbl *)((void *)&g_1461f7bf8));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}

void class_1461f7bf8::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461f7bf8_vtbl *)((void *)&g_1461f7bf8));
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 140);
    }
    sub_140d95680(((struct s_140d95680_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_140d95680(struct s_140d95680_0 *a1)
{
    int16_t v1, v8, v11;
    void *v2, *v5, *v7, *v12;
    uint64_t v3, v13, v19;
    uint32_t v4, v6, v9, v10, v14, v15, v16, v17;
    int32_t v18;

    if (__builtin_expect(!!(a1->f0x1a_16 != 0), 0)) {
        v1 = a1->f0x18_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x10_64;
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(((char *)(v2)) + (v3 << 2));
                if (v4 != 0) break;
                v3 = v3 + 1;
                if (v1 == v3) goto L_b1;
            }
            v5 = *(ptr_u *)&g_14aad4518;
            v6 = ((uint32_t)(uint16_t)v3 << 5) | ctz32(v4);
            for (;;) {
                do {
                    v7 = ((char *)(v5)) + ((uint64_t)v6 << 1);
                    v8 = *(uint16_u *)v7;
                    v9 = (uint64_t)v8 - 1;
                    v10 = v9 & 0x7fff;
                    v11 = atomic_cas16((uint64_t)v7, v8, (uint16_t)(v10 != 0 ? v9 : v10));
                } while (v8 != v11);
                v12 = (void *)a1->f0x10_64;
                v13 = (uint32_t)((int32_t)v6 / 32);
                v14 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v6 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v12)) + (v13 << 2));
                if (v14 != 0) {
                    v15 = v14;
                    goto continue_b13;
                }
                v16 = (uint32_t)a1->f0x18_16 - 1;
                do {
                    if (v16 == (uint32_t)v13) goto L_b1;
                    v13 = (uint32_t)v13 + 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + (v13 << 2));
                } while (v17 == 0);
                v15 = v17;
            continue_b13:
                v18 = ((uint32_t)v13 << 5) | ctz32(v15);
                if (((v18 < a1->f0x1a_16) & (v18 != -1)) == 0) break;
                v6 = v18;
            }
        }
    }
L_b1:
    sub_140d957a0(a1);
    v19 = a1->f0x10_64;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        sub_144d9c130(v19);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

void sub_140d957a0(struct s_140d957a0_0 *a1)
{
    uint32_t v1, v4;
    struct s_140d957a0_33 *v2;
    uint64_t v3, v6;
    void *v5, *v7, *v8, *v9;
    uint32_t local_2c;

    sub_1454bfed0(&local_2c, a1->f0x0_32);
    v1 = local_2c;
    if (v1 != 0) {
        v2 = (struct s_140d957a0_33 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = ((uint64_t)(((char *)(sub_144f61f30(local_2c))) + 836));
                if (*(uint8_t *)v3 != 4 && *(uint8_t *)v3 != 5) {
                    if (*(uint8_t *)v3 != 6) {
                        return;
                    }
                }
            }
        }
    }
    v4 = a1->f0x4_32;
    if (v4 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 5208;
    v7 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v6 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v7)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(ptr_u *)(*(uint64_u *)v8 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v9)) + 5512)), v4, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v6 << 3)) + 129) & 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v7))); return;
}

struct s_140d95900_0 *sub_140d95900(struct s_140d95900_0 *a1, void *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 8;
    v2 = ((char *)(a2)) + 8;
    sub_140d957a0(((struct s_140d95680_0 *)(v1)));
    sub_14192d780(((struct s_140d95680_0 *)(v1)), ((struct s_140d95680_0 *)(v2)));
    v3 = a1->f0x28_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 140);
    }
    v4 = ((char *)(a2)) + 40;
    *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)v4;
    *(uint128_u *)v4 = 0;
    return a1;
}

int32_t sub_140d95960(struct s_140d95960_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v237, v239, v246, v248, v287, v288;
    uint64_t v2, v18, v107, v108, v110, v113, v133, v164, v165, v224, v245, v255, v277, v282;
    uint32_t v3, v5, v6, v9, v12, v22, v23, v24, v25, v26, v27, v29, v32, v33, v36, v37, v38, v39, v41,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v58, v59, v60, v61, v63, v66, v67, v70, v71, v72,
        v73, v75, v76, v79, v80, v81, v82, v83, v84, v85, v86, v89, v90, v91, v92, v94, v97, v98, v99,
        v100, v101, v102, v114, v115, v118, v122, v124, v125, v126, v127, v130, v134, v135, v136, v137,
        v138, v140, v143, v144, v147, v148, v149, v150, v152, v154, v155, v156, v157, v158, v159, v160,
        v162, v163, v166, v167, v168, v169, v170, v173, v174, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v187, v188, v191, v192, v193, v194, v195, v197, v198, v199, v200, v201, v204, v205,
        v208, v209, v210, v211, v214, v216, v217, v218, v219, v222, v223, v226, v227, v228, v229, v232,
        v240, v241, v242, v249, v250, v251, v254, v259, v278, v280;
    struct s_140d95960_32 *v4;
    void *v7, *v19, *v28, *v34, *v40, *v42, *v62, *v68, *v74, *v77, *v87, *v93, *v95, *v111, *v139, *v145,
        *v151, *v171, *v175, *v189, *v202, *v206, *v220, *v279, *v281;
    struct s_140d99730_0 *v8;
    struct s_140d95960_33 *v10;
    struct s_140d95960_60 *v11;
    uint128_t v13, v14, v30, v31, v35, v43, v53, v56, v57, v64, v65, v69, v78, v88, v96, v106, v141, v142,
        v146, v153, v172, v176, v186, v190, v203, v207, v221, v225, v231, v236, v238, v284, v285, v286,
        v289;
    struct s_140d95960_34 *v15;
    struct s_140d95960_35 *v16;
    struct s_140d95960_36 *v17;
    bool v20, v131, v247, v260, v266;
    float v21, v55, v104, v105, v116, v117, v123, v128, v132, v212, v215, v233, v234, v235, v256, v257,
        v261, v262, v263, v264, v265, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276;
    struct s_140d95960_38 *v54;
    struct s_140d95960_41 *v103;
    struct s_1404731b0_0 *v109;
    struct s_140d95960_42 *v112;
    struct s_140d95960_43 *v119;
    struct s_140d95960_45 *v120;
    struct s_1404731b0_1 *v121;
    struct s_140d95960_46 *v129;
    struct s_140d95960_51 *v161;
    struct s_140d95960_56 *v196;
    struct s_140d95960_58 *v213;
    struct s_140d95960_59 *v230;
    struct s_140d976e0_2 *v243;
    struct s_140d976e0_3 *v244;
    struct s_140d976e0_2 *v252;
    struct s_140d976e0_3 *v253;
    int32_t v258;
    struct s_140d95960_62 *v283;
    uint32_t local_258;
    uint32_t local_250;
    uint32_t local_248;
    uint32_t local_240;
    uint32_t local_238;
    uint64_t local_228;
    uint64_t local_220;
    uint32_t local_214;
    uint64_t local_210;
    uint32_t local_204;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[24];
    uint8_t local_140[28];
    uint8_t local_124[48];

    v1 = a1->f0x58_8;
    if ((v1 & 4) != 0) {
        v2 = (rbp & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x0_32;
    if (v3 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (void *)v4->f0x0_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32));
    v9 = *(uint32_u *)(((char *)((void *)v8)) + 156);
    v10 = (struct s_140d95960_33 *)sub_144fe37f0(v9);
    local_220 = (uint64_t)a1;
    local_228 = (uint64_t)v10;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        sub_1414890f0(((struct s_140007de0_32 *)(local_158)));
        if ((uint8_t)sub_1424e8870(((struct s_14000b830_32 *)(*(uint64_u *)(((char *)((void *)v8)) + 32))), ((struct s_140007de0_32 *)(local_158))) != 0) {
            v11 = (struct s_140d95960_60 *)local_220;
            v12 = v11->f0x4_32;
            v13 = v12 == 0;
            v14 = v_shl32x4(v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
            *(uint128_u *)(((char *)((void *)v11)) + 32) = v_select32x4(v14, *(uint128_u *)local_158, *(uint128_u *)&local_140[4]);
            v11->f0x30_64 = v_select32x4(v14, (uint128_t)*(uint64_u *)&local_158[16], (uint128_t)*(uint64_u *)&local_140[20]);
            v11->f0x38_32 = *(uint32_u *)(v12 != 0 ? (uint64_t)local_124 : (uint64_t)local_140);
            v11->f0x1c_32 = *(uint32_u *)&local_124[44];
        }
        a1 = (struct s_140d95960_0 *)local_220;
        v10 = (struct s_140d95960_33 *)local_228;
        v2 = v9;
    } else {
        local_210 = ((uint64_t)(sub_145056860(v9)));
        local_1f8 = ((uint64_t)(sub_1450572a0(v9)));
        v15 = (struct s_140d95960_34 *)sub_14515d910(v9);
        v16 = (struct s_140d95960_35 *)sub_144db7a10(v9);
        v17 = (struct s_140d95960_36 *)sub_144e258f0(v8);
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v18 = v17->f0x1a8_64;
        }
        v19 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)((void *)v8)) + 32))), ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)((void *)v8)) + 56))));
        v20 = v15 == NULL;
        if (v20) {
            v2 = 0;
        } else {
            v2 = v15->f0x94_32;
        }
        local_200 = (uint64_t)v15;
        if (!v20 && v19 != NULL && v18 != 0 && v16 != NULL && v10 != NULL && local_210 != 0 && local_1f8 != 0) {
            if ((int32_t)v2 >= 1) {
                v21 = *(float_u *)(g_14615d608 + ((uint64_t)((*(uint8_t *)(((char *)((void *)v8)) + 250) & 0xfd) == 0) << 2));
                v22 = v10->f0x30_32;
                if (v22 != 0) {
                    v23 = v22 - 1;
                    v24 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                    v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                    v27 = (v26 >> 16) ^ v26;
                    v29 = v27 >> 7;
                    v28 = (void *)v10->f0x38_64;
                    v30 = (uint8_t)v27 & 0x7f;
                    v31 = v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v32 = v29;
                    for (;;) {
                        v33 = v32 & v23;
                        v34 = ((char *)(v28)) + (uint64_t)v33 * 144;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_eq8x16(v35, v31));
                        if (v36 != 0) {
                            v37 = (uint16_t)v36;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 3) + 16) != v24) goto continue_140d95bce;
                                v39 = (v33 << 4) | v38;
                                if (v39 == -1) goto break_b25;
                                v40 = (void *)v10->f0x28_64;
                                if (*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)(((char *)(v28)) + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 20) << 3)) == 0) goto break_b25;
                                for (;;) {
                                    v41 = v29 & v23;
                                    v42 = ((char *)(v28)) + (uint64_t)v41 * 144;
                                    v43 = *(uint128_t *)v42;
                                    v44 = movemask8x16(v_eq8x16(v43, v31));
                                    if (__builtin_expect(!!(v44 != 0), 0)) {
                                        v45 = (uint16_t)v44;
                                        do {
                                            v46 = ctz32(v45);
                                            if (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v46 << 3) + 16) == v24) {
                                                v47 = v46 | (v41 << 4);
                                                goto break_b35;
                                            }
                                            v48 = (v45 - 1) & v45;
                                            v45 = v48;
                                        } while (v45 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                                        v47 = 0xffffffff;
                                        break;
                                    }
                                    v29 = v41 + 1;
                                }
                            break_b35:
                                v49 = *(uint32_u *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)(((char *)(v28)) + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v47 & 0xf) << 3) + 20) << 3)) + 8);
                                local_214 = v49;
                                v50 = v22;
                                v51 = v24;
                                goto L_b36;
                            continue_140d95bce:
                                v52 = (v37 - 1) & v37;
                                v37 = v52;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                        v32 = v33 + 1;
                    }
                }
            break_b25:
                v53 = VCALL(v19, 6)(v19);
                v54 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146dc9dc8));
                v50 = v10->f0x30_32;
                local_214 = v53;
                v51 = v54->f0x68_32;
            L_b36:
                v55 = v21 * v16->f0x440_f32;
                if (v50 == 0) {
                    v56 = 0;
                    v57 = 0;
                } else {
                    v58 = v50 - 1;
                    v59 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                    v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                    v61 = (v60 >> 16) ^ v60;
                    v62 = (void *)v10->f0x38_64;
                    v63 = v61 >> 7;
                    v64 = (uint8_t)v61 & 0x7f;
                    v65 = v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v66 = v63;
                    for (;;) {
                        v67 = v66 & v58;
                        v68 = ((char *)(v62)) + (uint64_t)v67 * 144;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_eq8x16(v69, v65));
                        if (v70 != 0) {
                            v71 = (uint16_t)v70;
                            do {
                                v72 = ctz32(v71);
                                if (*(uint32_u *)(((char *)(v68)) + ((uint64_t)v72 << 3) + 16) != v51) goto continue_140d95d4a;
                                v73 = (v67 << 4) | v72;
                                if (v73 == -1) {
                                    v57 = 0;
                                    goto break_b55;
                                }
                                v74 = (void *)v10->f0x28_64;
                                if (*(uint64_u *)(((char *)(v74)) + ((uint64_t)*(uint32_u *)(((char *)(v62)) + (uint64_t)(v73 >> 4) * 144 + ((uint64_t)(v72 & 0xf) << 3) + 20) << 3)) == 0) {
                                    v57 = 0;
                                    goto break_b55;
                                }
                                v75 = v63;
                                for (;;) {
                                    v76 = v75 & v58;
                                    v77 = ((char *)(v62)) + (uint64_t)v76 * 144;
                                    v78 = *(uint128_t *)v77;
                                    v79 = movemask8x16(v_eq8x16(v78, v65));
                                    if (v79 != 0) {
                                        v80 = (uint16_t)v79;
                                        do {
                                            v81 = ctz32(v80);
                                            if (*(uint32_u *)(((char *)(v77)) + ((uint64_t)v81 << 3) + 16) == v51) {
                                                v82 = v81 | (v76 << 4);
                                                goto break_b54;
                                            }
                                            v83 = (v80 - 1) & v80;
                                            v80 = v83;
                                        } while (v80 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) {
                                        v82 = 0xffffffff;
                                        break;
                                    }
                                    v75 = v76 + 1;
                                }
                            break_b54:
                                v57 = *(uint128_t *)(*(uint64_u *)(((char *)(v74)) + ((uint64_t)*(uint32_u *)(((char *)(v62)) + (uint64_t)(v82 >> 4) * 144 + ((uint64_t)(v82 & 0xf) << 3) + 20) << 3)) + 80);
                                goto break_b55;
                            continue_140d95d4a:
                                v84 = (v71 - 1) & v71;
                                v71 = v84;
                            } while (v71 != 0);
                        }
                        if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) {
                            v57 = 0;
                            break;
                        }
                        v66 = v67 + 1;
                    }
                break_b55:
                    v85 = v63;
                    for (;;) {
                        v86 = v85 & v58;
                        v87 = ((char *)(v62)) + (uint64_t)v86 * 144;
                        v88 = *(uint128_t *)v87;
                        v89 = movemask8x16(v_eq8x16(v88, v65));
                        if (v89 != 0) {
                            v90 = (uint16_t)v89;
                            do {
                                v91 = ctz32(v90);
                                if (*(uint32_u *)(((char *)(v87)) + ((uint64_t)v91 << 3) + 16) != v51) goto continue_140d95e53;
                                v92 = (v86 << 4) | v91;
                                if (v92 == -1) {
                                    v56 = 0;
                                    goto break_b72;
                                }
                                v93 = (void *)v10->f0x28_64;
                                if (*(uint64_u *)(((char *)(v93)) + ((uint64_t)*(uint32_u *)(((char *)(v62)) + (uint64_t)(v92 >> 4) * 144 + ((uint64_t)(v91 & 0xf) << 3) + 20) << 3)) == 0) {
                                    v56 = 0;
                                    goto break_b72;
                                }
                                for (;;) {
                                    v94 = v63 & v58;
                                    v95 = ((char *)(v62)) + (uint64_t)v94 * 144;
                                    v96 = *(uint128_t *)v95;
                                    v97 = movemask8x16(v_eq8x16(v96, v65));
                                    if (__builtin_expect(!!(v97 != 0), 0)) {
                                        v98 = (uint16_t)v97;
                                        do {
                                            v99 = ctz32(v98);
                                            if (*(uint32_u *)(((char *)(v95)) + ((uint64_t)v99 << 3) + 16) == v51) {
                                                v100 = v99 | (v94 << 4);
                                                goto break_b71;
                                            }
                                            v101 = (v98 - 1) & v98;
                                            v98 = v101;
                                        } while (v98 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0)) != 0) {
                                        v100 = 0xffffffff;
                                        break;
                                    }
                                    v63 = v94 + 1;
                                }
                            break_b71:
                                v56 = *(uint128_t *)(*(uint64_u *)(((char *)(v93)) + ((uint64_t)*(uint32_u *)(((char *)(v62)) + (uint64_t)(v100 >> 4) * 144 + ((uint64_t)(v100 & 0xf) << 3) + 20) << 3)) + 96);
                                goto break_b72;
                            continue_140d95e53:
                                v102 = (v90 - 1) & v90;
                                v90 = v102;
                            } while (v90 != 0);
                        }
                        if (movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0)) != 0) {
                            v56 = 0;
                            break;
                        }
                        v85 = v86 + 1;
                    }
                }
            break_b72:
                v103 = ((struct s_1402c47a0_36 *)(*(ptr_u *)(local_1f8 + 240)));
                v104 = v103->f0x70_f32;
                v105 = v103->f0x74_f32;
                v106 = sub_140d96e50(a1->f0x0_32);
                v107 = (uint32_t)v2;
                v108 = v107 * 272;
                v109 = (struct s_1404731b0_0 *)sub_144d9c140(16, v108);
                *(ptr_u *)&local_1d8[8] = v109;
                *(uint32_u *)local_1d8 = v2;
                v110 = 0;
                do {
                    v111 = ((char *)((void *)v109)) + v110;
                    if (v111 != NULL) {
                        sub_140d96dd0(((struct s_140d96dd0_0 *)(v111)));
                    }
                    v110 = v110 + 272;
                } while (v108 != v110);
                v112 = (struct s_140d95960_42 *)local_200;
                local_1e0 = (uint64_t)v8;
                local_1f0 = v2;
                *(uint32_u *)&local_1d8[4] = v2;
                *(uint128_t *)&local_1d8[16] = v56;
                local_1e8 = (uint64_t)v109;
                local_204 = as_u32(v105 * 9.549296f);
                v113 = 0;
                v114 = 0;
                v115 = 0;
                v116 = 3.4028235e38f;
                v117 = -3.4028235e38f;
                v118 = 0;
                do {
                    v119 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v112->f0x98_64 + (v113 << 3))));
                    memcpy(v109, ((char *)((void *)v119)) + 2784, 272);
                    v120 = ((struct s_140d95960_45 *)(*(ptr_u *)&g_14a9b33c0));
                    v121 = (struct s_1404731b0_1 *)sub_140d96d90(v120->f0x3bc_32, ((void *)(v120->f0x3c0_64)), *(uint32_u *)(local_220 + 4) == 0 ? (uint32_t)0x33cc3801 : 0x4ff09a83);
                    sub_1404731b0(v109, v121, 0.0f, v119->f0x1178_64, 0);
                    sub_144f527c0(v119, ((struct s_14001c6c0_32 *)(local_158)), 0, 0.0, 0);
                    v122 = v119->f0x1198_64;
                    v123 = *(float_u *)local_124;
                    v124 = v122 & 4;
                    v125 = v114 + (v124 >> 2);
                    v126 = v115 + ((v124 == 0) & (v122 >> 5));
                    v116 = f32_min_x86(v123, v116);
                    v117 = f32_max_x86(v123, v117);
                    v127 = v118 + ((v122 >> 4) & 1);
                    v113 = v113 + 1;
                    v109 = ((struct s_1404731b0_0 *)(((char *)((void *)v109)) + 272));
                    v114 = v125;
                    v115 = v126;
                    v118 = v127;
                } while (v107 != v113);
                v128 = v117 - v116;
                if (!(v128 > 0.0f)) {
                    sub_144d9c130(local_1e8);
                    a1 = (struct s_140d95960_0 *)local_220;
                    v10 = (struct s_140d95960_33 *)local_228;
                    v8 = (struct s_140d99730_0 *)local_1e0;
                    v2 = v107;
                } else {
                    v129 = (struct s_140d95960_46 *)local_228;
                    a1 = (struct s_140d95960_0 *)local_220;
                    v130 = v129->f0x30_32;
                    v131 = v130 == 0;
                    if (v131) {
                        v132 = 0.0f;
                        v133 = v127;
                    } else {
                        v134 = v130 - 1;
                        v135 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                        v136 = ((v135 >> 16) ^ v135) * 0x85ebca6b;
                        v137 = ((v136 >> 13) ^ v136) * 0xc2b2ae35;
                        v138 = (v137 >> 16) ^ v137;
                        v139 = (void *)v129->f0x38_64;
                        v140 = v138 >> 7;
                        v141 = (uint8_t)v138 & 0x7f;
                        v142 = v_shuffle8x16(v141, v141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v143 = v140;
                        for (;;) {
                            v144 = v143 & v134;
                            v145 = ((char *)(v139)) + (uint64_t)v144 * 144;
                            v146 = *(uint128_t *)v145;
                            v147 = movemask8x16(v_eq8x16(v146, v142));
                            if (v147 == 0) {
                                v133 = v147;
                            } else {
                                v148 = (uint16_t)v147;
                                do {
                                    v149 = ctz32(v148);
                                    if (*(uint32_u *)(((char *)(v145)) + ((uint64_t)v149 << 3) + 16) != v135) goto continue_140d9617b;
                                    v150 = (v144 << 4) | v149;
                                    if (v150 == -1) {
                                        v132 = 0.0f;
                                        v133 = v149;
                                        goto break_b97;
                                    }
                                    v133 = v149 & 0xf;
                                    v151 = (void *)v129->f0x28_64;
                                    if (*(uint64_u *)(((char *)(v151)) + ((uint64_t)*(uint32_u *)(((char *)(v139)) + (uint64_t)(v150 >> 4) * 144 + (v133 << 3) + 20) << 3)) == 0) {
                                        v132 = 0.0f;
                                        goto break_b97;
                                    }
                                    for (;;) {
                                        v152 = v140 & v134;
                                        v133 = (uint64_t)v139 + (uint64_t)v152 * 144;
                                        v153 = *(uint128_t *)v133;
                                        v154 = movemask8x16(v_eq8x16(v153, v142));
                                        if (v154 != 0) {
                                            v155 = (uint16_t)v154;
                                            do {
                                                v156 = ctz32(v155);
                                                if (*(uint32_u *)(v133 + ((uint64_t)v156 << 3) + 16) == v135) {
                                                    v157 = v156 | (v152 << 4);
                                                    goto break_b96;
                                                }
                                                v158 = (v155 - 1) & v155;
                                                v155 = v158;
                                            } while (v155 != 0);
                                        }
                                        v159 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                                        if (v159 != 0) {
                                            v157 = 0xffffffff;
                                            v133 = v159;
                                            break;
                                        }
                                        v140 = v152 + 1;
                                    }
                                break_b96:
                                    v132 = *(float_u *)(*(uint64_u *)(((char *)(v151)) + ((uint64_t)*(uint32_u *)(((char *)(v139)) + (uint64_t)(v157 >> 4) * 144 + ((uint64_t)(v157 & 0xf) << 3) + 20) << 3)) + 36);
                                    goto break_b97;
                                continue_140d9617b:
                                    v160 = (v148 - 1) & v148;
                                    v148 = v160;
                                } while (v148 != 0);
                                v133 = v149;
                            }
                            if (movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0)) != 0) {
                                v132 = 0.0f;
                                break;
                            }
                            v143 = v144 + 1;
                        }
                    }
                break_b97:
                    v161 = ((struct s_1402c61c0_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(local_200 + 152) + 4456)));
                    v162 = v161->f0x20_32;
                    if (v162 == 0) {
                        v161 = ((struct s_1402c61c0_0 *)(*(ptr_u *)&g_146c3e460));
                        v163 = v161->f0x68_32;
                        v164 = 0;
                        v165 = 0;
                    } else {
                        v166 = v162 - 1;
                        v167 = *(uint32_u *)(*(uint64_u *)&g_146c3a2a0 + 104);
                        v168 = ((v167 >> 16) ^ v167) * 0x85ebca6b;
                        v169 = ((v168 >> 13) ^ v168) * 0xc2b2ae35;
                        v170 = (v169 >> 16) ^ v169;
                        v171 = (void *)v161->f0x28_64;
                        v172 = (uint8_t)v170 & 0x7f;
                        v173 = v170 >> 7;
                        for (;;) {
                            v174 = v173 & v166;
                            v175 = ((char *)(v171)) + (uint64_t)v174 * 144;
                            v176 = *(uint128_t *)v175;
                            v177 = movemask8x16(v_eq8x16(v176, v_shuffle8x16(v172, v172, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v177 != 0) {
                                v178 = (uint16_t)v177;
                                do {
                                    v179 = ctz32(v178);
                                    if (*(uint32_u *)(((char *)(v175)) + ((uint64_t)v179 << 3) + 16) != v167) goto continue_140d962eb;
                                    v180 = (v174 << 4) | v179;
                                    if (v180 == -1) {
                                        v164 = 0;
                                        goto break_b107;
                                    }
                                    v164 = *(uint64_u *)(v161->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v171)) + (uint64_t)(v180 >> 4) * 144 + ((uint64_t)(v179 & 0xf) << 3) + 20) << 3));
                                    goto break_b107;
                                continue_140d962eb:
                                    v181 = (v178 - 1) & v178;
                                    v178 = v181;
                                } while (v178 != 0);
                            }
                            if (movemask8x16(v_select8x16(v176, v_neg8x16(v176), v176) & v_ne8x16(v176, 0)) != 0) {
                                v164 = 0;
                                break;
                            }
                            v173 = v174 + 1;
                        }
                    break_b107:
                        v182 = *(uint32_u *)(*(uint64_u *)&g_146c3e460 + 104);
                        v183 = ((v182 >> 16) ^ v182) * 0x85ebca6b;
                        v184 = ((v183 >> 13) ^ v183) * 0xc2b2ae35;
                        v185 = (v184 >> 16) ^ v184;
                        v186 = (uint8_t)v185 & 0x7f;
                        v187 = v185 >> 7;
                        for (;;) {
                            v188 = v187 & v166;
                            v189 = ((char *)(v171)) + (uint64_t)v188 * 144;
                            v190 = *(uint128_t *)v189;
                            v191 = movemask8x16(v_eq8x16(v190, v_shuffle8x16(v186, v186, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v191 == 0) {
                                v133 = v191;
                            } else {
                                v192 = (uint16_t)v191;
                                do {
                                    v193 = ctz32(v192);
                                    if (*(uint32_u *)(((char *)(v189)) + ((uint64_t)v193 << 3) + 16) != v182) goto continue_140d963ab;
                                    v194 = (v188 << 4) | v193;
                                    if (v194 == -1) {
                                        v163 = v182;
                                        v133 = v193;
                                        v165 = 0;
                                        goto break_b116;
                                    }
                                    v133 = v193 & 0xf;
                                    v161 = (struct s_140d95960_51 *)v161->f0x18_64;
                                    v163 = v182;
                                    v165 = *(uint64_u *)(((char *)((void *)v161)) + ((uint64_t)*(uint32_u *)(((char *)(v171)) + (uint64_t)(v194 >> 4) * 144 + (v133 << 3) + 20) << 3));
                                    goto break_b116;
                                continue_140d963ab:
                                    v195 = (v192 - 1) & v192;
                                    v192 = v195;
                                } while (v192 != 0);
                                v133 = v193;
                            }
                            if (movemask8x16(v_select8x16(v190, v_neg8x16(v190), v190) & v_ne8x16(v190, 0)) != 0) {
                                v163 = v182;
                                v165 = 0;
                                break;
                            }
                            v187 = v188 + 1;
                        }
                    }
                break_b116:
                    if (v131) {
                        v196 = (struct s_140d95960_56 *)local_228;
                        v2 = 0;
                    } else {
                        v197 = v130 - 1;
                        v198 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
                        v199 = ((v198 >> 16) ^ v198) * 0x85ebca6b;
                        v200 = ((v199 >> 13) ^ v199) * 0xc2b2ae35;
                        v201 = (v200 >> 16) ^ v200;
                        v202 = *(ptr_u *)(local_228 + 56);
                        v203 = (uint8_t)v201 & 0x7f;
                        v204 = v201 >> 7;
                        for (;;) {
                            v205 = v204 & v197;
                            v206 = ((char *)(v202)) + (uint64_t)v205 * 144;
                            v207 = *(uint128_t *)v206;
                            v208 = movemask8x16(v_eq8x16(v207, v_shuffle8x16(v203, v203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v208 != 0) {
                                v133 = (uint16_t)v208;
                                for (;;) {
                                    v209 = ctz32((uint32_t)v133);
                                    if (*(uint32_u *)(((char *)(v206)) + ((uint64_t)v209 << 3) + 16) != v198) goto continue_140d96485;
                                    v210 = (v205 << 4) | v209;
                                    if (v210 == -1) {
                                        v161 = (struct s_140d95960_51 *)(uint64_t)v210;
                                        v196 = (struct s_140d95960_56 *)local_228;
                                        v2 = 0;
                                        goto L_b126;
                                    }
                                    v196 = (struct s_140d95960_56 *)local_228;
                                    v161 = (struct s_140d95960_51 *)v196->f0x28_64;
                                    v2 = *(uint64_u *)(((char *)((void *)v161)) + ((uint64_t)*(uint32_u *)(((char *)(v202)) + (uint64_t)(v210 >> 4) * 144 + ((uint64_t)(v209 & 0xf) << 3) + 20) << 3));
                                    goto L_b126;
                                continue_140d96485:
                                    v211 = ((uint32_t)v133 - 1) & (uint32_t)v133;
                                    if (v211 != 0) {
                                        v133 = v211;
                                    } else {
                                        v133 = v211;
                                        break;
                                    }
                                }
                            }
                            if (movemask8x16(v_select8x16(v207, v_neg8x16(v207), v207) & v_ne8x16(v207, 0)) != 0) break;
                            v204 = v205 + 1;
                        }
                        v196 = (struct s_140d95960_56 *)local_228;
                        v161 = (struct s_140d95960_51 *)(uint64_t)v205;
                        v2 = 0;
                    }
                L_b126:
                    v212 = *(float_u *)(local_210 + 136);
                    v213 = (struct s_140d95960_58 *)v196->f0x58_64;
                    v214 = v213->f0x20_32;
                    if (v214 == 0) {
                        v215 = v212;
                    } else {
                        v216 = v214 - 1;
                        v217 = ((v163 >> 16) ^ v163) * 0x85ebca6b;
                        v161 = (struct s_140d95960_51 *)(local_210 + 16);
                        v218 = ((v217 >> 13) ^ v217) * 0xc2b2ae35;
                        v219 = (v218 >> 16) ^ v218;
                        v220 = (void *)v213->f0x28_64;
                        v221 = (uint8_t)v219 & 0x7f;
                        v222 = v219 >> 7;
                        for (;;) {
                            v223 = v222 & v216;
                            v133 = (uint64_t)v223 * 144;
                            v224 = (uint64_t)v220 + v133;
                            v225 = *(uint128_t *)v224;
                            v226 = movemask8x16(v_eq8x16(v225, v_shuffle8x16(v221, v221, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v226 != 0) {
                                v227 = (uint16_t)v226;
                                do {
                                    v228 = ctz32(v227);
                                    if (*(uint32_u *)(v224 + ((uint64_t)v228 << 3) + 16) != v163) goto continue_140d96593;
                                    a1 = (struct s_140d95960_0 *)local_220;
                                    v229 = (v223 << 4) | v228;
                                    if (v229 == -1) {
                                        v215 = v212;
                                        v133 = v224;
                                        goto L_b137;
                                    }
                                    v230 = ((struct s_140d95960_59 *)(*(ptr_u *)(v213->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v220)) + (uint64_t)(v229 >> 4) * 144 + ((uint64_t)(v228 & 0xf) << 3) + 20) << 3))));
                                    if (v230 == NULL) {
                                        v215 = v212;
                                        v133 = v224;
                                        goto L_b137;
                                    }
                                    sub_140f61f40(v161, v230->f0x9c_32, v230->f0xd8_32,   ((uint128_t)(&v231)));
                                    v161 = (struct s_140d95960_51 *)__clobbered_rcx;
                                    v215 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v231)), v231, (uint128_t)as_u32(v212)));
                                    v133 = v224;
                                    goto L_b137;
                                continue_140d96593:
                                    v232 = (v227 - 1) & v227;
                                    v227 = v232;
                                } while (v227 != 0);
                                v133 = v224;
                            }
                            a1 = (struct s_140d95960_0 *)local_220;
                            if (movemask8x16(v_select8x16(v225, v_neg8x16(v225), v225) & v_ne8x16(v225, 0)) != 0) break;
                            v222 = v223 + 1;
                        }
                        v215 = v212;
                    }
                L_b137:
                    v233 = v104 * 9.549296f;
                    v234 = v117 - v132;
                    v235 = v132 - v116;
                    v236 = *(uint128_t *)&local_1d8[16];
                    v237 = a1->f0x88_8;
                    v238 = v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0);
                    if ((v237 & 0x20) != 0) {
                        v239 = v237;
                    } else {
                        v240 = local_204;
                        v241 = local_214;
                        local_238 = as_u32(v212);
                        local_240 = as_u32(v235);
                        local_248 = as_u32(v234);
                        local_250 = v127;
                        local_258 = v125;
                        local_168 = v238;
                        v242 = local_1f0;
                        local_188 = v57;
                        v243 = (struct s_140d976e0_2 *)local_210;
                        v244 = (struct s_140d976e0_3 *)local_1f8;
                        local_178 = v236;
                        v245 = sub_140d976e0(a1, ((struct s_140d976e0_1 *)(((char *)((void *)a1)) + 32)), v243, v244, local_200, local_228, v164, v165, v2, v242, v241, ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), ((uint64_t)(&local_168)), v240, v233, (uint32_t)v106, ((uint64_t)(local_1d8)), v128, v126, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8));
                        v246 = (a1->f0x88_8 & 0xdf) | ((uint8_t)v245 << 5);
                        a1->f0x88_8 = v246;
                        v239 = v246;
                    }
                    if ((v239 & 0x20) != 0) {
                        v247 = f32_unordered(v215, v212);
                        v248 = 1;
                        if (f32_lessgreater(v215, v212) || v247) {
                            v249 = local_204;
                            v250 = local_214;
                            local_250 = v127;
                            local_258 = v125;
                            local_238 = as_u32(v215);
                            local_240 = as_u32(v235);
                            local_248 = as_u32(v234);
                            local_198 = v238;
                            v251 = local_1f0;
                            local_1b8 = v57;
                            v252 = (struct s_140d976e0_2 *)local_210;
                            v253 = (struct s_140d976e0_3 *)local_1f8;
                            local_1a8 = v236;
                            if ((uint8_t)sub_140d976e0(a1, ((struct s_140d976e0_1 *)(((char *)((void *)a1)) + 60)), v252, v253, local_200, local_228, v164, v165, v2, v251, v250, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198)), v249, v233, (uint32_t)v106, ((uint64_t)(local_1d8)), v128, v126, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8)) == 0) {
                                a1 = (struct s_140d95960_0 *)local_220;
                                v248 = 0;
                                v2 = (v2 & 0xffffffffffffff00) | ((a1->f0x58_8 & 4) >> 2);
                            } else {
                                a1 = (struct s_140d95960_0 *)local_220;
                                v254 = a1->f0x48_32;
                                a1->f0x24_32 = a1->f0x40_32;
                                a1->f0x2c_32 = v254;
                            }
                        }
                    } else {
                        v248 = 0;
                        v2 = (v2 & 0xffffffffffffff00) | ((a1->f0x58_8 & 4) >> 2);
                    }
                    v255 = local_1e8;
                    v8 = (struct s_140d99730_0 *)local_1e0;
                    v10 = (struct s_140d95960_33 *)local_228;
                    if (v255 != 0) {
                        sub_144d9c130(v255);
                    }
                    if (v248 == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
            }
        }
    }
    v256 = a1->f0x2c_f32;
    v257 = 1.0f / v256;
    v258 = as_u32(v256) & 0x7fffffff;
    v259 = v258 + -8388608;
    v260 = (int32_t)as_u32(v256) < 0;
    if (v260) {
        v261 = 0.0f;
    } else {
        v261 = v257;
    }
    if (v259 >= 0x7f000000) {
        v261 = v257;
    }
    if (v258 > 2139095039) {
        v261 = 0.0f;
    }
    if (v260) {
        v262 = 0.0f;
    } else {
        v262 = v261;
    }
    if ((uint32_t)(v258 - 1) >= 0x7fffff) {
        v262 = v261;
    }
    if (v258 == 0) {
        v262 = 0.0f;
    }
    v263 = a1->f0x20_f32;
    v264 = a1->f0x24_f32;
    v265 = a1->f0x30_f32;
    v266 = a1->f0x4_32 != 0;
    if (v266) {
        v267 = 1285.0f / (as_f32((uint32_t)as_u128(powf(1.077f, 43.0f - v263))) + 1.0f) + -47.0f;
        v268 = as_f32((uint32_t)as_u128(powf(1.069f, 26.0f - v264)));
        v269 = 1185.0f;
        v270 = 15.0f;
        v271 = 1620.0f;
        v272 = -234.0f;
        v273 = 1350.0f;
    } else {
        v267 = 1280.0f / (as_f32((uint32_t)as_u128(powf(1.05f, 56.0f - v263))) + 1.0f) + -67.0f;
        v268 = as_f32((uint32_t)as_u128(powf(1.047f, 57.0f - v264)));
        v269 = 1050.0f;
        v270 = 12.0f;
        v271 = 1600.0f;
        v272 = -100.0f;
        v273 = 1450.0f;
    }
    v274 = v262 * v269;
    v275 = v271 / (v268 + 1.0f) + v272;
    v276 = as_f32((uint32_t)as_u128(powf(0.82f, v270 - v265))) + 1.0f;
    a1->f0xc_f32 = v267;
    a1->f0x10_f32 = v275;
    a1->f0x14_f32 = v273 / v276;
    a1->f0x18_f32 = v274;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        v277 = __clobbered_rax;
    } else {
        v278 = v10->f0x30_32;
        v279 = (void *)v10->f0x38_64;
        v280 = *(uint32_u *)(*(uint64_u *)&g_146c50230 + 104);
        v277 = sub_14519e820(v278, v279, v280);
        if ((uint32_t)v277 != -1) {
            v281 = (void *)v10->f0x28_64;
            v277 = *(uint32_u *)(((char *)(v279)) + (uint64_t)((uint32_t)v277 >> 4) * 144 + ((uint64_t)((uint32_t)v277 & 0xf) << 3) + 20);
            if (*(uint64_u *)(((char *)(v281)) + (v277 << 3)) == 0) {
                v2 = v280;
            } else {
                v277 = sub_14519e820(v278, v279, v280);
                if ((uint32_t)v277 == -1) {
                    v2 = v280;
                } else {
                    v277 = *(uint64_u *)(((char *)(v281)) + ((uint64_t)*(uint32_u *)(((char *)(v279)) + (uint64_t)((uint32_t)v277 >> 4) * 144 + ((uint64_t)((uint32_t)v277 & 0xf) << 3) + 20) << 3));
                    if (v277 == 0) {
                        v2 = v280;
                    } else {
                        v277 = v266 ? v277 + 48 : v277 + 8;
                        v282 = local_220 + 12;
                        *(uint128_u *)v282 = v_fmuladd32x4(*(uint128_u *)(v277 + 8), *(uint128_u *)v282, *(uint128_u *)(v277 + 24));
                        v2 = v280;
                    }
                }
            }
        } else {
            v2 = v280;
        }
    }
    v283 = (struct s_140d95960_62 *)local_220;
    v284 = *(uint128_u *)(((char *)((void *)v283)) + 12);
    v285 = v_fmul32x4(v284, u128(0x3c23d70a3ecccccd, 0x3ec28f5c3e570a3d));
    v286 = v_fadd32x4(v285, v_shuffle64x2(v285, v285, 1, 2));
    v283->f0x18_f32 = f32_max_x86(v283->f0x18_f32, 10.0f);
    *(uint128_u *)(((char *)((void *)v283)) + 8) = v_fmax_x86_32x4(v_shuffle32x4(insert128(v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7)), (uint64_t)v284, 64, 64), v284, 0, 2, 5, 6), u128(0x4120000041200000, 0x4120000041200000));
    v287 = v283->f0x58_8;
    if (__builtin_expect(!!((v287 & 1) != 0), 0)) {
        v288 = v287;
    } else {
        v289 = sub_140d99730(v8);
        v283->f0x1c_32 = v289;
        v288 = v283->f0x58_8;
    }
    v283->f0x58_8 = v288 | 4;
    v2 = (v2 & 0xffffffffffffff00) | 1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_140d96d90(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a1 == 0) {
        return a2;
    }
    if (*(uint32_u *)a2 == a3) {
        return a2;
    }
    v1 = a1;
    v2 = v1 - 1;
    v3 = 0;
    v4 = a2;
    do {
        if (v2 == v3) {
            return a2;
        }
        v4 = ((char *)(v4)) + 92;
        v3 = v3 + 1;
    } while (*(uint32_u *)v4 != a3);
    a2 = v3 < v1 ? v4 : a2;
    return a2;
}

struct s_140d96dd0_0 *sub_140d96dd0(struct s_140d96dd0_0 *a1)
{
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f8000003f800000;
    a1->f0xd0_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0xdc_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 236) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 244) = 0x41c8000041c80000;
    a1->f0xfc_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0x41f00000;
    return a1;
}

float sub_140d96e50(uint32_t a1)
{
    struct s_140d96e50_33 *v1;
    uint32_t v2, v3, v8, v11;
    void *v4;
    struct s_140d96e50_34 *v5;
    int64_t v6;
    int32_t v7;
    float v9;
    struct s_140d96e50_35 *v10;
    struct s_140d96e50_37 *v12;

    if (a1 == 0x1ffff) {
        return 0.0f;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0.0f;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0.0f;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0.0f;
    }
    v5 = (struct s_140d96e50_34 *)sub_14515d910(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
    if (v5 == NULL) {
        return 0.0f;
    }
    if ((int32_t)v5->f0x94_32 < 1) {
        return 0.0f;
    }
    v6 = 0;
    v7 = *(uint32_u *)&g_14a01fe48;
    v8 = 0;
    v9 = 0.0f;
    do {
        v10 = ((struct s_140d96e50_35 *)(*(ptr_u *)(v5->f0x98_64 + (v6 << 3))));
        if (v7 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v11 = *(uint32_u *)&g_14a01fe48;
            if (v11 != -1) {
                v7 = v11;
            } else {
                sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v7 = *(uint32_u *)&g_14a01fe48;
            }
        }
        v12 = (struct s_140d96e50_37 *)v10->f0x1188_64;
        if (v12 == NULL) {
            v12 = ((struct s_1400044d0_16 *)(*(ptr_u *)&g_14a01fe40));
        }
        if (v12->f0x8_f32 > 0.0f) {
            v8 = as_u32(as_f32(v8) + v10->f0x1290_f32);
            v9 = v9 + 1.0f;
        }
        v6 = v6 + 1;
    } while (v6 < (int32_t)v5->f0x94_32);
    if (__builtin_expect(!!(v9 > 0.0f), 0)) {
        v8 = as_u32(as_f32(v8) / v9);
    }
    return as_f32(v8);
}

void sub_140d96ff0(struct s_140d96ff0_0 *a1, struct s_140d96ff0_1 *a2)
{
    uint32_t v1, v11, v16, v23, v25, v26, v27, v28, v29, v30, v32, v38, v39, v40, v42, v43, v44, v45,
        v50;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v18, v33, v37, v41, v47, v48, v49, v51;
    void *v12, *v14, *v15, *v17, *v19, *v20, *v21, *v22;
    struct s_140d96ff0_35 *v24;
    bool v31, v46;
    struct s_140d96ff0_36 *v34;
    uint128_t v35;
    struct s_140d96ff0_37 *v36;
    uint8_t local_50[8];
    uint64_t local_48;

    if ((uint8_t)sub_1413a4ce0(a1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0), 0)) {
            v1 = a1->f0x4_32;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (__builtin_expect(!!((int32_t)v1 <= -1), 1)) {
                v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
                v3 = *(uint64_u *)v2 + ((v1 & 0xf) << 6);
                v4 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
                if (__builtin_expect(!!(v4 != 0), 1)) {
                    if ((*(uint8_t *)(v4 + 19) & 0x10) != 0) goto L_b3;
                    *(uint8_t *)(v4 + 18) = 5;
                    local_48 = v4;
                    v5 = *(uint64_u *)&g_14abce178;
                    if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
                        v6 = *(uint64_u *)&g_14abce1e8;
                        v7 = (uint64_t)&local_48 - v6;
                        if (__builtin_expect(!!(((v7 > 0xffffff) | ((uint64_t)&local_48 < v6)) == 0), 1)) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                            v5 = *(uint64_u *)&g_14abce178;
                            v4 = local_48;
                        }
                    }
                    v8 = a2->f0x50_64;
                    *(uint64_u *)local_50 = v4;
                    if (__builtin_expect(!!(((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1), 1)) {
                        v9 = *(uint64_u *)&g_14abce1e8;
                        v10 = (uint64_t)local_50 - v9;
                        if (((v10 > 0xffffff) | ((uint64_t)local_50 < v9)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                        }
                    }
                    ((fn_t)v8)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_50);
                    v11 = a1->f0x4_32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v12 = (void *)*(uint64_t __seg_gs *)0x58;
                    v13 = *(uint64_u *)v12 + 5208;
                    v14 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v13 << 3)) + 136);
                    sub_140004b40(((struct s_140004b40_0 *)(v14)));
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v15 = *(ptr_u *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v15 = *(ptr_u *)v2;
                    }
                    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v15)) + 5512)), v11, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v13 << 3)) + 129) & 1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(v14)));
                    goto L_b19;
                }
            }
            v16 = a1->f0x4_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint64_u *)v17 + 5208;
            v19 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v18 << 3)) + 136);
            sub_140004b40(((struct s_140004b40_0 *)(v19)));
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v20 = (void *)*(uint64_t __seg_gs *)0x58;
                v21 = *(ptr_u *)(*(uint64_u *)v20 + 5232);
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v21 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
            }
            sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v21)) + 5512)), v16, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v18 << 3)) + 129) & 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(v19)));
            v22 = ((char *)((void *)a1)) + 4;
            goto L_b20;
        }
    L_b3:
        sub_1454bfed0(local_50, a1->f0x0_32);
        v23 = *(uint32_u *)local_50;
        if (v23 != 0) {
            v24 = (struct s_140d96ff0_35 *)sub_144f61f30(v23);
            if (v24 != NULL && v24->f0x344_8 != 7) {
                for (;;) {
                    if (*(uint32_u *)&g_14aad4524 == *(uint32_u *)&g_14aad4528) break;
                    v25 = *(uint32_u *)&g_14aad4520;
                    v26 = v25 - 1;
                    do {
                        v27 = *(uint32_u *)&g_14aad4524;
                        v28 = v27 + 1;
                        v29 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)(v27 & v26) << 2));
                        if (v29 != v28) continue;
                        v30 = atomic_cas32((uint64_t)&g_14aad4524, v27, v28);
                        v31 = v27 == v30;
                        v32 = v31 ? (uint64_t)v27 : (uint64_t)v30;
                        if (v27 != v30) continue;
                        v33 = v32 & v26;
                        v34 = ((struct s_140671f60_34 *)(*(ptr_u *)(*(uint64_u *)&g_14aad4538 + (v33 << 3))));
                        *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v33 << 2)) = v27 + v25;
                        sub_140d97560(v34);
                        v35 = a1->f0x0_64;
                        v34->f0x18_64 = v_shuffle32x4(v35, v35, 1, 0, 6, 7);
                        v34->f0x20_16 = 261;
                        v36 = (struct s_140d96ff0_37 *)sub_144f97130(104);
                        v36->f0x60_64 = 0;
                        *(uint128_u *)&v36->f0x50_64 = 0;
                        v34->f0x10_64 = (uint64_t)v36;
                        if ((void *)v36 != a2) {
                            v37 = a2->f0x58_64;
                            if (v37 != 0) {
                                ((fn_t)v37)(((uint64_t)v36 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
                            }
                            v36->f0x50_64 = a2->f0x50_64;
                            v36->f0x58_64 = v37;
                            v36->f0x60_64 = a2->f0x60_64;
                        }
                        v38 = *(uint32_u *)&g_14aad4540;
                        if (*(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544 >= v38) goto L_b19;
                        v39 = v38;
                        do {
                            v40 = v39 - 1;
                            v41 = *(uint32_u *)&g_14aad4548;
                            for (;;) {
                                v42 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v41 & v40) << 2));
                                if (v42 != (uint32_t)v41) {
                                    v43 = *(uint32_u *)&g_14aad4548;
                                    if (v42 < (uint32_t)v41) break;
                                    v41 = v43;
                                } else {
                                    v44 = v41 + 1;
                                    v45 = atomic_cas32((uint64_t)&g_14aad4548, (uint32_t)v41, v44);
                                    v46 = (uint32_t)v41 == v45;
                                    v47 = v46 ? v41 : (uint64_t)v45;
                                    if ((uint32_t)v41 == v45) {
                                        v48 = (uint32_t)v47 & v40;
                                        *(ptr_u *)(*(uint64_u *)&g_14aad4558 + (v48 << 3)) = v34;
                                        v49 = *(uint64_u *)&g_14aad4550 + (v48 << 2);
                                        (void)(atomic_xchg32(v49, v44));
                                        goto L_b19;
                                    }
                                    v41 = v47;
                                }
                            }
                            v50 = *(uint32_u *)&g_14aad4540;
                            v39 = v50;
                        } while (v43 - *(uint32_u *)&g_14aad4544 < v39);
                        goto L_b19;
                    } while (v28 <= v29);
                }
                __trap("bp");
            }
        }
    L_b19:
        v22 = ((char *)((void *)a1)) + 4;
    L_b20:
        *(uint32_u *)v22 = 0;
    }
    v51 = a2->f0x60_64;
    if (v51 != 0) {
        ((fn_t)v51)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_140d97560(struct s_140d97560_0 *a1)
{
    struct s_140d97560_33 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4, *v6, *v7, *v8;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_140d97560_33 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    a1->f0x10_64 = 0;
    v3 = a1->f0x18_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 5208;
        v6 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v5 << 3)) + 136);
        sub_140004b40(((struct s_140004b40_0 *)(v6)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(ptr_u *)(*(uint64_u *)v7 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v8)) + 5512)), v3, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v5 << 3)) + 129) & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
        a1->f0x18_32 = 0;
    }
    a1->f0x1c_32 = 0;
    a1->f0x20_16 = 0;
    return;
}

int8_t sub_140d976e0(struct s_140d976e0_0 *a1, struct s_140d976e0_1 *a2, struct s_140d976e0_2 *a3, struct s_140d976e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint64_t a18, uint32_t a19, uint32_t a20, uint32_t a21, uint32_t a22, uint32_t a23, uint32_t a24, uint32_t a25)
{
    uint64_t rax;
    float v1, v3, v17, v18, v19, v24, v28, v29, v30, v32, v37, v38, v39, v40, v41, v43, v44, v45, v46,
        v47, v50, v53, v55, v62, v63, v66, v70, v72, v73, v74, v76, v77, v78, v79, v83, v85, v86, v88,
        v105, v109, v110, v116, v117, v118, v119, v121, v131, v134, v135, v136, v137, v138, v139, v142,
        v143, v144, v145, v154, v160, v165, v171, v172, v175, v179, v180, v182, v184, v188, v189, v190,
        v191, v192, v195, v200, v201, v205, v206, v210, v211, v212, v214, v215, v216, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v232, v233, v234, v236, v237, v239, v240, v241,
        v242, v248, v250, v251, v256, v260, v261, v263, v264, v267, v268, v269, v271, v272, v273, v274,
        v275, v277, v283, v284;
    struct s_140d976e0_33 *v2;
    uint128_t v4, v42, v52, v54, v56, v64, v67, v69, v71, v75, v87, v89, v91, v92, v93, v94, v95, v96,
        v97, v99, v100, v101, v102, v103, v104, v133, v152, v153, v164, v166, v167, v168, v174, v176,
        v183, v185, v186, v187, v197, v198, v199, v213, v238, v247, v254, v257, v258, v259, v262;
    uint64_t v5, v6, v12, v33, v57, v81, v106, v111, v112, v113, v114, v120, v127, v130, v141, v151, v159,
        v161, v178, v194, v203, v235, v243, v244, v246, v266, v278, v279;
    uint32_t v7, v9, v11, v15, v16, v21, v27, v31, v35, v48, v49, v65, v90, v147, v155, v208, v218, v255;
    int32_t v8, v23, v26, v34, v124, v126, v146, v149, v169, v170, v173, v253, v281, v282;
    struct s_140d976e0_34 *v10;
    bool v13, v51, v280;
    uint8_t v14, v22, v25, v84, v123, v140, v150, v163, v177, v181, v193, v196, v202, v204, v209, v265,
        v270, v276;
    void *v20, *v59, *v60, *v80, *v82, *v107, *v108, *v125, *v128, *v129, *v132, *v156, *v162, *v230,
        *v231, *v245, *v249, *v252;
    struct s_140d976e0_35 *v36;
    int64_t v58;
    struct s_140d976e0_37 *v61;
    struct s_140d976e0_38 *v68;
    struct s_144ea9e50_16 *v98, *v115;
    struct s_140d976e0_43 *v122;
    uint16_t v148;
    struct s_140d976e0_47 *v157;
    struct s_140d976e0_48 *v158;
    struct s_140d976e0_51 *v207;
    struct s_140d976e0_52 *v217;
    uint32_t local_3bc;
    uint8_t local_3b5;
    uint8_t local_3b4[4];
    uint64_t local_3b0;
    uint8_t local_3a8[4];
    uint32_t local_3a4;
    uint64_t local_3a0;
    uint32_t local_398;
    uint32_t local_394;
    uint32_t local_390;
    uint32_t local_38c;
    uint32_t local_388;
    uint32_t local_384;
    uint64_t local_380;
    uint8_t local_378[4];
    uint32_t local_374;
    uint64_t local_370;
    uint8_t local_368[16];
    uint64_t local_358;
    uint8_t local_350[8];
    uint64_t local_348;
    uint32_t local_340;
    uint32_t local_33c;
    uint8_t local_338[16];
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint128_t local_2c8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[48];
    uint8_t local_214[140];
    uint8_t local_188[32];
    uint8_t local_168[24];

    v1 = as_f32(a19);
    *(uint128_t *)local_278 = 0;
    if (__builtin_expect(!!(0.0f >= v1), 1)) {
        return 1;
    }
    v2 = (struct s_140d976e0_33 *)a9;
    local_2c8 = 0;
    *(uint128_t *)local_288 = 0;
    if (v2 != NULL) {
        v3 = v2->f0x58_f32;
        if (v3 > 0.0f) {
            v4 = (uint128_t)as_u32(v3 * v2->f0x5c_f32);
            v5 = 100;
            v6 = 104;
        } else {
            v4 = (uint128_t)as_u32(v2->f0x80_f32 * v2->f0x78_f32);
            v5 = 140;
            v6 = 144;
        }
        local_2c8 = v4;
        *(uint128_t *)local_278 = *(uint32_u *)(((char *)((void *)v2)) + v5);
        *(uint128_t *)local_288 = *(uint32_u *)(((char *)((void *)v2)) + v6);
    }
    v7 = a1->f0x84_32;
    if (v7 > -1) {
        v8 = v7 + 1;
    } else {
        v8 = a3->f0xf8_32;
    }
    v9 = a3->f0xe8_32;
    v10 = (struct s_140d976e0_34 *)a8;
    v11 = (int32_t)v8 < v9 ? v8 : (uint32_t)v9;
    if (__builtin_expect(!!((a1->f0x58_8 & 2) != 0), 0)) {
        v12 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)local_278) | (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)local_288);
    } else {
        v12 = 0;
    }
    local_394 = a15;
    v13 = v10 == NULL;
    if (!v13) {
        v14 = v10->f0xb5_8;
        local_394 = 0;
        if (v14 == 0) {
            local_394 = a15;
        }
    }
    if (v9 < (int32_t)v8) {
        v15 = v11;
        v16 = v9;
    } else {
        v17 = as_f32((uint32_t)local_2c8);
        v18 = as_f32(a16);
        v19 = as_f32(a25);
        v20 = (void *)a3->f0x38_64;
        v21 = a3->f0xe8_32;
        v22 = (uint8_t)v12 & 1;
        v23 = (v12 & 0xffffffffffffff00) | v22;
        local_308 = v11;
        local_320 = (uint64_t)a3;
        local_3b5 = v17 > 0.0f;
        if (!v13 && (int32_t)v8 < v21) {
            v18 = v18 * v10->f0x5c_f32;
        }
        v24 = v19 * *(float_u *)(((char *)(v20)) + ((uint64_t)v8 << 2));
        v25 = a1->f0x88_8;
        local_398 = v8;
        v26 = v22 == 0 ? 0 : (v8 != (uint32_t)v21 ? (uint32_t)0 : 20);
        a1->f0x88_8 = (v25 & 0xf0) | 2;
        a1->f0x5c_32 = 0;
        local_340 = as_u32(v24);
        v27 = f32_to_i32_trunc(f32_round_ceil((v18 - as_f32(local_394)) * 0.005f));
        if ((int32_t)(v26 + v27) >= 0) {
            v28 = as_f32(a24);
            v29 = as_f32(a11);
            v30 = as_f32(a23);
            v31 = a10;
            v32 = (float)(int32_t)a22;
            v33 = a6;
            local_3b5 = local_3b5 & v22;
            v34 = (uint32_t)v27 + (uint64_t)v26 + 1;
            local_370 = (uint64_t)a1;
            local_3a0 = (uint64_t)a2;
            local_2a8 = (uint64_t)a4;
            *(uint32_u *)local_3a8 = v23;
            local_2b0 = (uint32_t)v27;
            local_2e8 = v34;
            local_260 = v33 + 16;
            v35 = local_398;
            local_268 = (int64_t)v31 << 4;
            v36 = (struct s_140d976e0_35 *)local_320;
            local_2a0 = (int64_t)v31 << 2;
            local_310 = (uint32_t)v31;
            v37 = 1.0f / v1;
            v38 = (float)(int32_t)a21;
            v39 = (float)(int32_t)a20;
            *(uint32_u *)local_378 = ((uint64_t)v34 & 0xffffffffffffff00) | (uint8_t)(v35 > (int32_t)v36->f0xf8_32);
            local_380 = (uint64_t)(uint32_t)v31 << 2;
            v40 = v37 * (v29 * v30 * 9.8f);
            local_304 = as_u32(v37);
            v41 = v37 * (v29 * v28 * 9.8f);
            v42 = (uint128_t)as_u32(as_f32(a15) * 0.10471967f);
            local_2f4 = as_u32(v40);
            local_33c = as_u32(v41);
            v43 = 1.0f / v38;
            v44 = 1.0f / v39;
            v45 = as_f32(a16);
            *(uint128_t *)&local_188[16] = v42;
            local_388 = as_u32(v44);
            local_384 = as_u32(v43);
            v46 = 1.0f / as_f32(a17);
            local_2fc = as_u32(v30 * (1.0f / (v38 * v1)));
            local_2d8 = as_u32(1.0f / v32);
            local_300 = as_u32(v28 * (1.0f / (v39 * v1)));
            local_2f0 = as_u32(v41 * v44);
            local_2dc = as_u32(1.0f / (float)v31);
            local_2d4 = as_u32(v29 * 19.6f);
            local_2ec = as_u32(v43 * v40);
            local_2f8 = as_u32(v46);
            v47 = 1.0f / as_f32(local_340);
            local_390 = as_u32(1.0f / v29);
            local_2e4 = as_u32(v47);
            v48 = 0;
            v49 = v27;
            for (;;) {
                v50 = f32_fma(200.0f, (float)v48, as_f32(local_394));
                v51 = (uint8_t)v23 != 0;
                if (v51) {
                    v52 = (uint128_t)as_u32(v50);
                } else {
                    v52 = (uint128_t)as_u32(f32_min_x86(v50, v45));
                }
                v53 = as_f32((uint32_t)v52) * 0.10471967f;
                v54 = insert128(v52, as_u32(v53), 0, 32);
                local_374 = v48;
                a1->f0x88_8 = a1->f0x88_8 | (v48 > v49);
                if ((int32_t)a4->f0xec_32 < 1) {
                    v55 = 0.0f;
                } else {
                    v56 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < as_f32(a15)), 0, 32), *(uint128_u *)&local_188[16], v54);
                    v57 = 0;
                    v55 = 0.0f;
                    v58 = 0;
                    do {
                        v59 = (void *)a4->f0xf0_64;
                        if (*(int32_u *)&g_1492e32b8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) goto continue_b24;
                        sub_1455db8cc(&g_1492e32b8);
                        if (*(uint32_u *)&g_1492e32b8 == -1) {
                            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                            atexit(sub_1424e5cb0);
                            sub_1455db934(&g_1492e32b8);
                        }
                    continue_b24:
                        v60 = ((char *)(v59)) + v57;
                        v61 = ((struct s_14000b5b0_32 *)(*(ptr_u *)(((char *)(v60)) + 16)));
                        v55 = v55 + as_f32((uint32_t)sub_14519cff0(((struct s_1402c25d0_32 *)(v60)), v56, *(uint32_u *)((v61 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v61) + 76), 0.0f, 0, 0, 0, 0));
                        v58 = v58 + 1;
                        v57 = v57 + 288;
                    } while (v58 < (int32_t)a4->f0xec_32);
                    a2 = (struct s_140d976e0_1 *)local_3a0;
                    v45 = as_f32(a16);
                }
                if (v51) {
                    v62 = f32_fma(v55, *(float_u *)local_278, v55 + *(float_u *)local_288);
                } else {
                    v62 = v55;
                }
                v63 = v53 * as_f32(local_2e4);
                v64 = insert128(v52, as_u32(v63), 0, 32);
                v65 = a10;
                v66 = v63 * as_f32(a17);
                v67 = insert128(v52, as_u32(v66), 0, 32);
                if (__builtin_expect(!!(!(a1->f0x7c_f32 > v66)), 1)) {
                    v68 = (struct s_140d976e0_38 *)a7;
                    if (v68 == NULL) {
                        v69 = 0;
                        v70 = 0.0f;
                    } else {
                        v71 = sub_1454bff00(((struct s_1454bff00_0 *)(v68)), 0, v66);
                        v72 = f32_max_x86(0.0f, as_f32((uint32_t)v71)) * as_f32(a11);
                        v73 = v68->f0x8_f32;
                        v69 = (uint128_t)as_u32(v72 * (1.0f - v73));
                        v70 = v72 * v73;
                    }
                    v74 = as_f32((uint32_t)v69) + as_f32(local_2f4);
                    *(uint128_t *)local_368 = v67;
                    local_3bc = as_u32(v74);
                    if (v65 < 1) {
                        v75 = insert128(v69, as_u32(v74), 0, 32);
                        v76 = 0.0f;
                    } else {
                        v77 = as_f32(local_3bc);
                        v78 = v77 * as_f32(local_384);
                        v79 = (v70 + as_f32(local_33c)) * as_f32(local_388);
                        v80 = *(ptr_u *)(a5 + 152);
                        v81 = 0;
                        v75 = (uint128_t)as_u32(v77);
                        v82 = (void *)(*(uint64_u *)(a18 + 8) + 60);
                        v83 = 0.0f;
                        do {
                            v84 = *(uint64_u *)(*(uint64_u *)(((char *)(v80)) + (v81 << 3)) + 4504);
                            if ((v84 & 0x10) == 0) goto continue_b42;
                            if ((v84 & 0x20) == 0) {
                                v85 = 0.0f;
                            } else {
                                v85 = v79;
                            }
                            if ((v84 & 4) != 0) {
                                v85 = v78;
                            }
                            v86 = *(float_u *)(((char *)(v82)) - 4);
                            v87 = *(uint128_t *)local_368;
                            v88 = v86 * as_f32((uint32_t)v87);
                            v75 = sub_1406de820(((struct s_1406de820_0 *)(local_248)), v87, v86, 0.0f, *(uint32_u *)v82, v88 * v88 * f32_sqrt(v88), v85, a11, local_2d8, local_2dc);
                            v83 = v83 + *(float_u *)local_248;
                        continue_b42:
                            v81 = v81 + 1;
                            v82 = ((char *)(v82)) + 272;
                        } while (local_310 != v81);
                        v76 = v83;
                    }
                    v89 = v_shuffle32x4(v75, (uint128_t)*(uint32_u *)local_368, -1, 4, -1, -1);
                    v90 = a10;
                    v91 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    v94 = rsqrtps(v93);
                    v95 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v89);
                    v96 = v_shuffle32x4(v_fmul32x4(v95, v89), 0, 0, 1, 2, 7);
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v98 = (struct s_144ea9e50_16 *)a12;
                    v99 = v_fmuladd32x4(v95, *(uint128_u *)v98, v_fmuladd32x4(v89, *(uint128_u *)a13, v_fmul32x4(v_fmul32x4(v89, *(uint128_u *)a14), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)))));
                    v100 = v_fmul32x4(v89, u128(0x41f0000041f00000, 0x41f0000041f00000));
                    v101 = v_select32x4(v_fcmp_olt32x4(v99 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v100 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v99, v100);
                    v102 = v_shuffle32x4(v101, v101, 1, 1, 3, 3);
                    v103 = insert128(v102, as_u32(f32_fma(-as_f32((uint32_t)v102), as_f32(a11), v76)), 0, 32);
                    *(uint128_t *)local_338 = v103;
                    v104 = v103 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v105 = as_f32((uint32_t)v104) * as_f32(a17);
                    *(uint128_t *)&local_214[124] = v104;
                    *(float_u *)local_3b4 = v105;
                    if (v90 == 0) {
                        v106 = local_380;
                        local_318 = 0;
                        local_358 = 0;
                        v107 = NULL;
                        v108 = NULL;
                        v109 = 0.0f;
                        v110 = 1e-6f;
                        v111 = (uint32_t)v90;
                    } else {
                        v112 = local_2a0;
                        v108 = (void *)sub_144d9c140(4, v112);
                        v107 = (void *)sub_144d9c140(4, v112);
                        v113 = local_268;
                        v114 = sub_144d9c140(16, v113);
                        v115 = (struct s_144ea9e50_16 *)sub_144d9c140(16, v113);
                        v106 = local_380;
                        local_358 = v114;
                        local_318 = (uint64_t)v115;
                        if (v90 < 1) {
                            v98 = v115;
                            v109 = 0.0f;
                            v110 = 1e-6f;
                            v111 = (uint32_t)v90;
                        } else {
                            v116 = v105 * as_f32(local_304);
                            v117 = v70 + as_f32(local_33c);
                            local_3b0 = (uint64_t)v107;
                            v118 = (v117 - v116) * as_f32(local_388);
                            local_3bc = as_u32((v116 + as_f32(local_3bc)) * as_f32(local_384));
                            local_3a4 = as_u32(v118);
                            v119 = f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53) * 15.0f;
                            v120 = 0;
                            v111 = 0;
                            v121 = 0.0f;
                            do {
                                v122 = ((struct s_140d976e0_43 *)(*(ptr_u *)(*(uint64_u *)(a5 + 152) + (v120 << 1))));
                                v123 = v122->f0x1198_64;
                                if (__builtin_expect(!!((v123 & 4) != 0), 0)) {
                                    v124 = local_2ec;
                                    v125 = (void *)local_3b0;
                                    v126 = local_3bc;
                                    v127 = (uint64_t)local_168;
                                } else {
                                    if ((v123 & 0x20) == 0) {
                                        v128 = (void *)local_358;
                                        *(uint32_u *)(local_3b0 + v120) = 0;
                                        v129 = (void *)local_318;
                                        *(uint32_u *)(((char *)(v108)) + v120) = 0;
                                        v130 = v120 << 2;
                                        *(uint128_t *)(((char *)(v128)) + v130) = 0;
                                        *(uint128_t *)(((char *)(v129)) + v130) = 0;
                                        v127 = (uint64_t)local_168;
                                        goto continue_b51;
                                    }
                                    v124 = local_2f0;
                                    v125 = (void *)local_3b0;
                                    v126 = local_3a4;
                                    v127 = (uint64_t)local_168;
                                }
                                *(uint32_u *)(((char *)(v125)) + v120) = v124;
                                *(uint32_u *)(((char *)(v108)) + v120) = v126;
                            continue_b51:
                                sub_140d993b0(((struct s_140d993b0_0 *)(v127)));
                                sub_14518ec60(((struct s_140399380_35 *)(v127)), v64);
                                v131 = v122->f0x1290_f32;
                                v132 = (void *)(*(uint64_u *)(a18 + 8) + v111);
                                v133 = sub_144f9fbc0(v122->f0x1190_64, v131, ((struct s_144f9fbc0_2 *)(v132)), *(uint32_u *)&local_168[20], *(uint32_u *)(((char *)(v132)) + 264));
                                v134 = v131 * v131 * v119;
                                v135 = *(float_u *)(v122->f0x1170_64 + 392);
                                v136 = v131 * (as_f32((uint32_t)v133) * *(float_u *)(((char *)(v108)) + v120));
                                v137 = f32_fma(-v134, v135, -0.0f);
                                v109 = v121 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v136 < v137), (uint128_t)as_u32(v137), (uint128_t)as_u32(f32_min_x86(v134 * v135, v136))));
                                v121 = v109;
                                *(v256_u *)local_248 = *(v256_t *)&g_14615d680;
                                *(uint64_u *)&local_248[32] = 0x3f800000;
                                *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                                sub_14519e990(((struct s_14519e990_0 *)(local_248)));
                                *(v256_u *)local_214 = *(v256_t *)&g_14615d680;
                                *(uint64_u *)&local_214[32] = 0x3f800000;
                                *(uint64_u *)&local_214[40] = 0x3f8000003f800000;
                                sub_14519e990(((struct s_14519e990_0 *)(local_214)));
                                *(uint64_u *)&local_214[60] = 0x3f8000003f800000;
                                *(uint64_u *)&local_214[68] = 0x3f8000003f800000;
                                *(uint128_t *)&local_214[76] = 0;
                                *(uint64_u *)&local_214[92] = 0xbf8000003f800000;
                                *(uint64_u *)&local_214[100] = 0x3f800000;
                                *(uint32_u *)&local_214[108] = 0x3f800000;
                                *(uint16_u *)&local_214[112] = 0;
                                *(uint8_t *)&local_214[114] = 0;
                                v98 = (struct s_144ea9e50_16 *)sub_145199430(((struct s_1404731b0_0 *)(v132)), 1.0f, ((struct s_145199430_2 *)(local_248)), v114, ((uint64_t)(v115)), ((uint64_t)(local_188)), ((uint64_t)(local_188)));
                                v106 = local_380;
                                v111 = v111 + 272;
                                v120 = v120 + 4;
                                v114 = v114 + 16;
                                v115 = ((struct s_1404731b0_32 *)(((char *)((void *)v115)) + 16));
                            } while (v106 != v120);
                            a1 = (struct s_140d976e0_0 *)local_370;
                            v107 = (void *)local_3b0;
                            v110 = 1e-6f;
                        }
                    }
                    v138 = as_f32(local_340);
                    v139 = as_f32(local_2f8);
                    v140 = a1->f0x88_8;
                    v141 = ((uint64_t)v98 & 0xffffffffffffff00) | v140;
                    a2 = (struct s_140d976e0_1 *)local_3a0;
                    v142 = -v109;
                    v143 = f32_fma(v138, v55, v142);
                    v144 = f32_fma(v138, v62, v142) * v139;
                    v145 = v143 * v139;
                    v146 = as_u32(v145);
                    local_3bc = as_u32(v144);
                    if ((v140 & 1) != 0) {
                        v146 = as_u32(v144);
                    }
                    v147 = a10;
                    if (0.0f >= v145) {
                        v148 = v147;
                        v149 = 7;
                    } else {
                        if (*(float_u *)local_3b4 > v143) {
                            v150 = v140 & 0xfd;
                            a1->f0x88_8 = v150;
                            v141 = ((uint64_t)v98 & 0xffffffffffffff00) | v150;
                        }
                        v151 = (v141 & 0xffffffffffffff00) | 1;
                        local_3b0 = (uint64_t)v107;
                        *(float_u *)local_298 = v145;
                        local_3a4 = v146;
                        *(uint32_u *)local_3b4 = v151;
                        *(uint32_u *)local_350 = 0;
                        if (v147 == 0) {
                            local_348 = 0;
                            v152 = 0xbf800000;
                            v153 = 0x7f7fffff;
                            v154 = 0.0f;
                            v155 = v147;
                        } else {
                            v151 = sub_144d9c140(4, local_2a0);
                            local_348 = v151;
                            if (v147 < 1) {
                                v152 = 0xbf800000;
                                v153 = 0x7f7fffff;
                                v154 = 0.0f;
                            } else {
                                v156 = *(ptr_u *)(a5 + 152);
                                v157 = (struct s_140d976e0_47 *)a18;
                                v158 = (struct s_140d976e0_48 *)v157->f0x8_64;
                                v151 = ((uint64_t)v157 & 0xffffffffffffff00) | 1;
                                *(uint32_u *)local_3b4 = v151;
                                v159 = 0;
                                v152 = 0xbf800000;
                                v153 = 0x7f7fffff;
                                v160 = 0.0f;
                                do {
                                    v161 = v159 << 2;
                                    if (v110 > *(float_u *)(((char *)(v107)) + v161)) goto continue_b68;
                                    v162 = ((char *)(v108)) + v161;
                                    if (v110 > *(float_u *)v162) {
                                        v107 = (void *)local_3b0;
                                    } else {
                                        v111 = *(uint64_u *)(((char *)(v156)) + (v159 << 3));
                                        v163 = *(uint8_t *)(v111 + 4504);
                                        ((__regs_t (*)(FD_ANYARGS))sub_140d99420)(a1->f0x0_32,   &v164);
                                        if ((v163 & 0x20) == 0) {
                                            v165 = (1.0f - as_f32((uint32_t)v164)) * as_f32(local_384);
                                            v166 = 0xbf800000;
                                        } else {
                                            v165 = as_f32((uint32_t)v164) * as_f32(local_388);
                                            v166 = 0x3f800000;
                                        }
                                        v167 = v158->f0xd0_32;
                                        v107 = (void *)local_3b0;
                                        v168 = *(uint32_u *)(v158->f0x8_64 + 4);
                                        *(v256_u *)local_248 = *(v256_t *)&g_14615d680;
                                        *(uint64_u *)&local_248[32] = 0x3f800000;
                                        *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                                        sub_14519e990(((struct s_14519e990_0 *)(local_248)));
                                        *(v256_u *)local_214 = *(v256_t *)&g_14615d680;
                                        *(uint64_u *)&local_214[32] = 0x3f800000;
                                        *(uint64_u *)&local_214[40] = 0x3f8000003f800000;
                                        sub_14519e990(((struct s_14519e990_0 *)(local_214)));
                                        *(uint64_u *)&local_214[60] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_214[68] = 0x3f8000003f800000;
                                        *(uint128_t *)&local_214[76] = 0;
                                        *(uint64_u *)&local_214[92] = 0xbf8000003f800000;
                                        *(uint64_u *)&local_214[100] = 0x3f800000;
                                        *(uint32_u *)&local_214[108] = 0x3f800000;
                                        *(uint16_u *)&local_214[112] = 0;
                                        *(uint8_t *)&local_214[114] = 0;
                                        v169 = *(uint32_u *)(((char *)(v107)) + v161);
                                        v170 = *(uint32_u *)v162;
                                        sub_144ea9e30(v168, v167, local_188);
                                        sub_144ea9610(v158, local_168, 0.0, *(uint32_u *)&local_188[4], ((uint64_t)(local_248)), v170, v169);
                                        v171 = *(float_u *)&local_168[4];
                                        v172 = v165 * *(float_u *)&local_214[124];
                                        v173 = (uint8_t)*(uint32_u *)local_3b4;
                                        *(float_u *)(local_348 + v161) = v171;
                                        *(uint32_u *)local_3b4 = v172 > v171 ? 0 : v173;
                                        v174 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v165), (uint128_t)as_u32(v171 / v165), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                                        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v152, 0) | (uint32_t)v_fcmp_olt32x4(v174, v152)) & 1) != 0) {
                                            v152 = v174;
                                        }
                                        v153 = (uint128_t)as_u32(f32_min_x86(v171 - v172, as_f32((uint32_t)v153)));
                                        v175 = as_f32(local_2d4) * *(float_u *)(*(uint64_u *)(v111 + 4464) + 180);
                                        v176 = ((uint128_t (*)(FD_ANYARGS))sub_145193170)(local_260, v166, *(uint128_t *)local_368,   &v151);
                                        v110 = 1e-6f;
                                        v160 = v160 + f32_min_x86(v175 * as_f32((uint32_t)v176), v171);
                                    }
                                continue_b68:
                                    v159 = v159 + 1;
                                    v158 = ((struct s_1404731b0_0 *)(((char *)((void *)v158)) + 272));
                                } while (local_310 != v159);
                                v154 = v160;
                            }
                            a2 = (struct s_140d976e0_1 *)local_3a0;
                            v155 = a10;
                            v106 = local_380;
                        }
                        v177 = a1->f0x88_8;
                        v178 = (v151 & 0xffffffffffffff00) | v177;
                        v179 = as_f32(local_3a4) + *(float_u *)local_338;
                        if ((v177 & 1) != 0) {
                            v180 = a1->f0x74_f32;
                            v181 = local_3b5;
                            v182 = as_f32((uint32_t)*(uint128_t *)local_368) - v180;
                            *(float_u *)local_350 = v182 * as_f32(a11) / (f32_min_x86(as_f32((uint32_t)v152), as_f32(local_3bc)) + *(float_u *)local_338);
                            if (__builtin_expect(!!(v181 != 0), 0)) {
                                v178 = local_370;
                                v183 = v_shuffle32x4(v153, (uint128_t)as_u32(v179), 0, 4, 2, 3);
                                v184 = *(float_u *)local_350;
                                v185 = *(uint64_u *)(v178 + 104);
                                v186 = local_2c8;
                                v187 = v_select32x4(v_fcmp_ole32x4(0, v185) & v_fcmp_olt32x4(v183, 0), v_fdiv32x4(v185, v_fsub32x4(v185, v183)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v188 = *(float_u *)(v178 + 92);
                                v189 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v187), as_f32((uint32_t)v_shuffle32x4(v187, v187, 1, 1, 3, 3))), as_f32((uint32_t)v_select32x4(insert128(v186, (uint32_t)-(int32_t)(as_f32((uint32_t)v186) < v188 + v184), 0, 32), insert128(v186, as_u32((as_f32((uint32_t)v186) - v188) / v184), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))));
                                v190 = f32_fma(v189, v182, v180);
                                *(float_u *)local_3a0 = v190;
                                *(float_u *)(v178 + 116) = v190;
                                if (!(1.0f > v189)) {
                                    a1 = (struct s_140d976e0_0 *)local_370;
                                    v191 = as_f32((uint32_t)*(uint128_t *)local_368);
                                } else {
                                    a1 = (struct s_140d976e0_0 *)local_370;
                                    v191 = as_f32((uint32_t)*(uint128_t *)local_368);
                                    a1->f0x88_8 = a1->f0x88_8 & 0xfe;
                                }
                                v110 = 1e-6f;
                                a2 = (struct s_140d976e0_1 *)local_3a0;
                                v106 = local_380;
                                v107 = (void *)local_3b0;
                                goto L_b75;
                            }
                            a2 = (struct s_140d976e0_1 *)local_3a0;
                            a1 = (struct s_140d976e0_0 *)local_370;
                            v110 = 1e-6f;
                            v106 = local_380;
                            v107 = (void *)local_3b0;
                        }
                        if ((v177 & 2) != 0 && (*(uint8_t *)local_3b4 & 1) != 0) {
                            v192 = a2->f0x0_f32;
                            v191 = as_f32((uint32_t)*(uint128_t *)local_368);
                            if (!(v191 > v192)) {
                                *(float_u *)local_248 = v192;
                                v178 = _fdtest(local_248);
                                if ((uint16_t)v178 != 2) {
                                    v178 = (v178 & 0xffffffffffffff00) | a1->f0x88_8;
                                    goto L_b156;
                                }
                            }
                            a2->f0x0_f32 = v191;
                            a1->f0x74_f32 = v191;
                            a1->f0x88_8 = a1->f0x88_8 | 4;
                            a1->f0x68_32 = v153;
                            a1->f0x6c_f32 = v179;
                            goto L_b75;
                        }
                    L_b156:
                        if (((uint8_t)v178 & 4) != 0) {
                            v193 = ((uint8_t)v178 & 0xfe) + *(uint8_t *)local_3a8;
                            v194 = (v178 & 0xffffffffffffff00) | v193;
                            v191 = as_f32((uint32_t)*(uint128_t *)local_368);
                            a1->f0x88_8 = v193;
                            v195 = a1->f0x74_f32;
                            if (!(v191 > v195)) {
                                v196 = (uint8_t)v194 & 0xfb;
                                a1->f0x88_8 = v196;
                                v178 = (v194 & 0xffffffffffffff00) | v196;
                            } else {
                                v197 = a1->f0x68_64;
                                v198 = v_shuffle32x4(v153, (uint128_t)as_u32(v179), 0, 4, 2, 3);
                                v199 = v_select32x4(v_fcmp_ole32x4(0, v197) & v_fcmp_olt32x4(v198, 0), v_fdiv32x4(v197, v_fsub32x4(v197, v198)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v200 = as_f32((uint32_t)v_shuffle32x4(v199, v199, 1, 1, 3, 3));
                                v201 = f32_fma(f32_min_x86(as_f32((uint32_t)v199), v200), v191 - v195, v195);
                                v191 = v201;
                                if (!(v201 > a2->f0x0_f32)) {
                                    v202 = (uint8_t)v194 & 0xfb;
                                    a1->f0x88_8 = v202;
                                    v178 = (v194 & 0xffffffffffffff00) | v202;
                                } else {
                                    a2->f0x0_f32 = v201;
                                    a1->f0x74_f32 = v201;
                                    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)!(v200 > as_f32((uint32_t)v199)) << 2) + 104) = 0;
                                    v203 = a1->f0x88_8;
                                    v204 = (uint8_t)v203 & 0xfb;
                                    a1->f0x88_8 = v204;
                                    v178 = (v203 & 0xffffffffffffff00) | v204;
                                }
                            }
                        } else {
                            v191 = as_f32((uint32_t)*(uint128_t *)local_368);
                        }
                    L_b75:
                        if (*(uint8_t *)local_3a8 != 0 && (a1->f0x88_8 & 1) != 0) {
                            a1->f0x5c_f32 = *(float_u *)local_350 + a1->f0x5c_f32;
                        }
                        v205 = a1->f0x7c_f32;
                        local_38c = as_u32(v191);
                        if (!(v191 > v205)) {
                            v206 = 0.03f;
                        } else {
                            v207 = (struct s_140d976e0_51 *)local_320;
                            v208 = local_398;
                            if (v208 > (int32_t)v207->f0xf8_32 || (uint32_t)v208 == v207->f0xe8_32) {
                                v209 = as_f32((uint32_t)local_2c8) > a1->f0x60_f32;
                            } else {
                                v209 = 0;
                            }
                            if ((*(uint8_t *)local_3a8 & v209) != 0) {
                                v210 = as_f32(local_3bc);
                            } else {
                                v210 = *(float_u *)local_298;
                            }
                            if ((*(uint8_t *)local_378 & 1) != 0) {
                                v211 = *(float_u *)(a8 + 132);
                            } else {
                                v211 = 0.0f;
                            }
                            v212 = (f32_min_x86(as_f32((uint32_t)v152), v210) + *(float_u *)local_338) * as_f32(local_390);
                            if (v212 > v110) {
                                if ((a1->f0x88_8 & 0x10) == 0) {
                                    ((void (*)(FD_ANYARGS))sub_140d99400)(a1->f0x4_32,   &v213);
                                    v214 = f32_min_x86(v191, as_f32((uint32_t)v213)) - v205;
                                    v215 = v211 + v214 / v212;
                                    v216 = v214 * as_f32(a11) / v154;
                                    a2->f0x8_f32 = v215 + a2->f0x8_f32;
                                    a2->f0xc_f32 = v216 + a2->f0xc_f32;
                                    if (v191 >= as_f32((uint32_t)v213)) {
                                        a1->f0x88_8 = a1->f0x88_8 | 0x10;
                                    }
                                    if (v209 != 0) {
                                        a1->f0x60_f32 = v215 + a1->f0x60_f32;
                                    }
                                }
                            }
                            v217 = (struct s_140d976e0_52 *)local_320;
                            v218 = local_398;
                            if (v218 > (int32_t)v217->f0xf8_32 || (uint32_t)v218 == v217->f0xe8_32) {
                                v178 = ((uint64_t)v217 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)local_2c8) > a1->f0x64_f32);
                            } else {
                                v178 = 0;
                            }
                            if ((*(uint8_t *)local_3a8 & (uint8_t)v178) == 0) {
                                local_3bc = *(uint32_u *)local_298;
                            }
                            v219 = (f32_min_x86(as_f32((uint32_t)v152), as_f32(local_3bc)) + *(float_u *)local_338) * as_f32(local_390);
                            if (v219 > v110) {
                                v220 = a1->f0x80_f32;
                                if (402.336f > v220) {
                                    a2->f0x14_32 = local_38c;
                                    if (v211 > 0.0f) {
                                        v221 = v211 * *(float_u *)local_338 * as_f32(local_390);
                                        v222 = v211 * f32_fma(v221, 0.5f, v205);
                                        v223 = v220 + v222;
                                        if (!(402.336f >= v223)) {
                                            a1->f0x80_32 = 0x43c92b02;
                                            v211 = v211 * (f32_sqrt(f32_fma(v205, v205, (402.336f - v220) * v221 * f32_fma(v205, 2.0f, v221) / v222)) - v205) / v221;
                                            v220 = 402.336f;
                                        } else {
                                            a1->f0x80_f32 = v223;
                                            v220 = v223;
                                        }
                                    }
                                    v224 = as_f32(local_38c) - v205;
                                    v225 = v224 / v219;
                                    v226 = f32_fma(v224, 0.5f, v205) * v225;
                                    v227 = v220 + v226;
                                    if (!(402.336f >= v227)) {
                                        a1->f0x80_32 = 0x43c92b02;
                                        a2->f0x10_f32 = v211 + (f32_sqrt(f32_fma(v205, v205, (402.336f - v220) * v224 * f32_fma(v205, 2.0f, v224) / v226)) - v205) * v225 / v224 + a2->f0x10_f32;
                                    } else {
                                        a1->f0x80_f32 = v227;
                                        v228 = v211 + v225;
                                        a2->f0x10_f32 = v228 + a2->f0x10_f32;
                                        if ((uint8_t)v178 != 0) {
                                            a1->f0x64_f32 = v228 + a1->f0x64_f32;
                                        }
                                    }
                                }
                            }
                            if ((a1->f0x88_8 & 2) != 0) {
                                if (v155 < 1) {
                                    v229 = 0.0f;
                                } else {
                                    v230 = (void *)local_358;
                                    v231 = (void *)local_318;
                                    v178 = 0;
                                    v232 = 0.0f;
                                    v233 = 0.0f;
                                    for (;;) {
                                        v234 = *(float_u *)(((char *)(v108)) + v178);
                                        v235 = v178 << 2;
                                        v236 = f32_fma(v234, *(float_u *)(((char *)(v230)) + v235), v232);
                                        v237 = f32_fma(v234, *(float_u *)(((char *)(v231)) + v235), v233);
                                        v178 = v178 + 4;
                                        if (v106 != v178) {
                                            v232 = v236;
                                            v233 = v237;
                                        } else {
                                            break;
                                        }
                                    }
                                    v229 = v237 + v236;
                                }
                                a2->f0x18_f32 = f32_fma(as_f32(local_390), v229 * 0.051020406f * (as_f32(local_38c) - v205), a2->f0x18_f32);
                            }
                            *(uint32_u *)local_378 = 0;
                            v206 = 0.03f;
                        }
                        if (v155 < 1) {
                            v238 = 0x7f7fffff;
                        } else {
                            v239 = as_f32((uint32_t)*(uint128_t *)local_368);
                            v240 = v239 * v239 * as_f32(a11);
                            local_250 = *(uint64_u *)(a5 + 152);
                            local_2d0 = a1->f0x0_32;
                            v178 = *(uint64_u *)(a18 + 8);
                            v241 = v240 / (v239 * 2.5f);
                            local_258 = v178;
                            v242 = v241 * as_f32(local_300);
                            local_2e0 = as_u32(v241 * as_f32(local_2fc));
                            local_2cc = as_u32(v242);
                            v243 = 0;
                            v238 = 0x7f7fffff;
                            do {
                                v244 = v243 << 2;
                                if (v110 > *(float_u *)(((char *)(v107)) + v244)) goto continue_b119;
                                v245 = ((char *)(v108)) + v244;
                                if (v110 > *(float_u *)v245) goto continue_b119;
                                v246 = *(uint64_u *)(*(uint64_u *)(local_250 + (v243 << 3)) + 4504);
                                ((__regs_t (*)(FD_ANYARGS))sub_140d99420)(local_2d0,   &v247);
                                *(uint64_u *)local_350 = v246;
                                *(uint128_t *)local_298 = v238;
                                if (((uint8_t)v246 & 4) == 0) {
                                    v248 = as_f32((uint32_t)v247) * as_f32(local_388);
                                } else {
                                    v248 = (1.0f - as_f32((uint32_t)v247)) * as_f32(local_384);
                                }
                                *(float_u *)local_338 = v248;
                                v249 = (void *)local_3b0;
                                v250 = *(float_u *)local_338 * *(float_u *)&local_214[124];
                                v251 = *(float_u *)(local_348 + v244);
                                v252 = (void *)(local_258 + v243 * 272);
                                v253 = *(uint32_u *)(((char *)(v252)) + 208);
                                v254 = *(uint32_u *)(*(uint64_u *)(((char *)(v252)) + 8) + 4);
                                local_3bc = as_u32(v251 - v250);
                                local_3a4 = v253;
                                v255 = 1;
                                v256 = 0.0f;
                                v257 = 0;
                                for (;;) {
                                    v258 = tanf(v206 * (float)v255);
                                    sub_144ea9e30(v254, local_3a4, local_248);
                                    v259 = (uint128_t)as_u32(*(float_u *)local_338 * *(float_u *)&local_248[4]);
                                    *(v256_u *)local_248 = *(v256_t *)&g_14615d680;
                                    *(uint64_u *)&local_248[32] = 0x3f800000;
                                    *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                                    sub_14519e990(((struct s_14519e990_0 *)(local_248)));
                                    *(v256_u *)local_214 = *(v256_t *)&g_14615d680;
                                    *(uint64_u *)&local_214[32] = 0x3f800000;
                                    *(uint64_u *)&local_214[40] = 0x3f8000003f800000;
                                    sub_14519e990(((struct s_14519e990_0 *)(local_214)));
                                    *(uint64_u *)&local_214[60] = 0x3f8000003f800000;
                                    *(uint64_u *)&local_214[68] = 0x3f8000003f800000;
                                    *(uint128_t *)&local_214[76] = 0;
                                    *(uint64_u *)&local_214[92] = 0xbf8000003f800000;
                                    *(uint64_u *)&local_214[100] = 0x3f800000;
                                    *(uint32_u *)&local_214[108] = 0x3f800000;
                                    *(uint16_u *)&local_214[112] = 0;
                                    *(uint8_t *)&local_214[114] = 0;
                                    ((void (*)(FD_ANYARGS))sub_144ea9610)(v252, local_168, v258, v259, local_248, *(uint32_u *)v245, *(uint32_u *)(((char *)(v249)) + v244),   &v178);
                                    v260 = *(float_u *)&local_168[4];
                                    v261 = *(float_u *)local_168;
                                    v262 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v260 < v250), (uint128_t)as_u32(as_f32(local_3bc) / (v251 - v260)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v256 = as_f32((uint32_t)v_select32x4(insert128(v262, (uint32_t)-(int32_t)(as_f32((uint32_t)v262) < 1.0f), 0, 32), (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v262), v261 - v256, v256)), (uint128_t)as_u32(v261)));
                                    v263 = f32_max_x86(as_f32((uint32_t)v257), v256);
                                    if (v255 != 25) {
                                        v255 = v255 + 1;
                                        v206 = 0.03f;
                                        v257 = insert128(v257, as_u32(v263), 0, 32);
                                    } else {
                                        break;
                                    }
                                }
                                if ((*(uint8_t *)local_350 & 4) == 0) {
                                    v264 = as_f32(local_2cc);
                                } else {
                                    v264 = as_f32(local_2e0);
                                }
                                v110 = 1e-6f;
                                v107 = (void *)local_3b0;
                                v238 = insert128(v257, as_u32(f32_min_x86(v263 - v264, as_f32((uint32_t)*(uint128_t *)local_298))), 0, 32);
                                v206 = 0.03f;
                                a1 = (struct s_140d976e0_0 *)local_370;
                            continue_b119:
                                v243 = v243 + 1;
                            } while (v243 != local_310);
                        }
                        v265 = a1->f0x88_8;
                        v266 = (v178 & 0xffffffffffffff00) | v265;
                        if ((v265 & 2) == 0) {
                            v267 = as_f32((uint32_t)*(uint128_t *)local_368);
                            a2 = (struct s_140d976e0_1 *)local_3a0;
                        } else {
                            v267 = as_f32((uint32_t)*(uint128_t *)local_368);
                            a2 = (struct s_140d976e0_1 *)local_3a0;
                            if ((*(uint8_t *)local_3b4 & 1) != 0) {
                                if (as_f32((uint32_t)v238) >= 0.0f) {
                                    v268 = a2->f0x4_f32;
                                    if (!(v267 > v268)) {
                                        *(float_u *)local_248 = v268;
                                        v266 = _fdtest(local_248);
                                        if ((uint16_t)v266 != 2) {
                                            v266 = (v266 & 0xffffffffffffff00) | a1->f0x88_8;
                                            goto L_b159;
                                        }
                                    }
                                    v269 = f32_min_x86(v267, as_f32(local_38c));
                                    a2->f0x4_f32 = v269;
                                    a1->f0x78_f32 = v269;
                                    v270 = a1->f0x88_8 | 8;
                                    a1->f0x88_8 = v270;
                                    a1->f0x70_32 = v238;
                                    v271 = v267;
                                    v266 = (v266 & 0xffffffffffffff00) | v270;
                                    v148 = a10;
                                    goto L_b126;
                                }
                            }
                        }
                    L_b159:
                        if (((uint8_t)v266 & 8) == 0) {
                            v271 = v267;
                            v148 = a10;
                        } else {
                            v272 = a1->f0x78_f32;
                            v148 = a10;
                            if (v267 > v272) {
                                v273 = a1->f0x70_f32;
                                if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v273)) & (uint32_t)v_fcmp_olt32x4(v238, 0)) & 1) != 0) {
                                    v274 = v273 / (v273 - as_f32((uint32_t)v238));
                                } else {
                                    v274 = 1.0f;
                                }
                                v275 = f32_fma(v274, v267 - v272, v272);
                                if (v275 > a2->f0x4_f32) {
                                    a2->f0x4_f32 = v275;
                                    v266 = (v266 & 0xffffffffffffff00) | a1->f0x88_8;
                                }
                            }
                            v276 = (uint8_t)v266 & 0xf7;
                            a1->f0x88_8 = v276;
                            v271 = v267;
                            v266 = (v266 & 0xffffffffffffff00) | v276;
                        }
                    L_b126:
                        a1->f0x7c_f32 = v271;
                        if (((uint8_t)v266 & 2) == 0) {
                            if (((uint8_t)v266 & 1) == 0) {
                                v149 = 5;
                            } else {
                                v277 = a1->f0x68_f32;
                                if (f32_lessgreater(v277, 0.0f)) {
                                    v149 = 0;
                                } else if (!f32_unordered(v277, 0.0f)) {
                                    v149 = 5;
                                } else {
                                    v149 = 0;
                                }
                            }
                        } else {
                            v149 = 0;
                        }
                        if (v148 != 0) {
                            v278 = local_348;
                            if (v278 != 0) {
                                sub_144d9c130(v278);
                            }
                        }
                    }
                    v279 = local_318;
                    v280 = v148 == 0;
                    if (!v280 && v279 != 0) {
                        sub_144d9c130(v279);
                    }
                    if (local_358 != 0 && !v280) {
                        sub_144d9c130(local_358);
                    }
                    if (!v280 && v107 != NULL) {
                        sub_144d9c130(((uint64_t)(v107)));
                    }
                    if (!v280 && v108 != NULL) {
                        sub_144d9c130(((uint64_t)(v108)));
                    }
                    v45 = as_f32(a16);
                    if (v149 != 0) {
                        a4 = (struct s_140d976e0_3 *)local_2a8;
                        v23 = *(uint32_u *)local_3a8;
                        v49 = local_2b0;
                        v281 = local_374;
                        if (v149 != 7) break;
                        goto continue_b30;
                    }
                    v23 = *(uint32_u *)local_3a8;
                    v49 = local_2b0;
                    a4 = (struct s_140d976e0_3 *)local_2a8;
                }
                v281 = local_374;
            continue_b30:
                v282 = v281 + 1;
                if (v282 == local_2e8) break;
                v48 = v282;
            }
        }
        v15 = local_308;
        a1->f0x84_32 = local_398;
        v16 = *(uint32_u *)(local_320 + 232);
    }
    if (v15 < v16) {
        return 0;
    }
    if ((a1->f0x88_8 & 0x10) == 0) {
        a2->f0x8_64 = 0x7f8000007f800000;
    }
    v283 = a2->f0x0_f32;
    if (!(v283 > 1e-6f)) {
        a2->f0x10_32 = 0x7f800000;
        a2->f0x18_32 = 0;
    } else {
        v284 = a1->f0x80_f32;
        if (402.336f > v284) {
            a2->f0x10_f32 = (402.336f - v284) / v283 + a2->f0x10_f32;
        }
        a2->f0x18_f32 = a2->f0x18_f32 / v283;
    }
    ((void (*)(FD_ANYARGS))sub_141ade240)(a1,   &rax);
    return 1;
}

struct s_140d993b0_0 *sub_140d993b0(struct s_140d993b0_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_32 = 0x7f7fffff;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    a1->f0x1c_64 = 0;
    a1->f0x0_64 = 0x3f800000;
    a1->f0x70_32 = 0x3f800000;
    a1->f0x74_8 = a1->f0x74_8 & 0xfe;
    return a1;
}

void sub_140d99400(uint64_t a1)
{
    return;
}

__regs_t sub_140d99420(uint32_t a1)
{
    struct s_140d99420_33 *rax;
    struct s_140d99420_32 *v1;
    uint32_t v2, v3, v6, v8, v9, v10, v11, v12, v13, v15, v18, v19, v22, v23, v24, v25, v26, v27, v29,
        v30, v31, v32, v35, v36, v37, v38, v39, v41, v42, v45, v46, v47, v48, v49, v51, v52, v53, v55,
        v56, v57;
    uint128_t v4, v16, v17, v21, v34, v44;
    void *v5, *v14, *v20, *v28, *v33, *v43;
    uint64_t v7;
    float v40, v50, v54;

    if (a1 == 0x1ffff) {
        return __regs(  (uint64_t)rax,   0);
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!((~v3 & v1->f0x30_32) != 0), 1)) {
        v4 = 0;
        rax = (struct s_140d99420_33 *)(uint64_t)v2;
        return __regs(  (uint64_t)rax,   v4);
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        v4 = 0;
        rax = (struct s_140d99420_33 *)(uint64_t)v2;
        return __regs(  (uint64_t)rax,   v4);
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        v4 = 0;
        rax = (struct s_140d99420_33 *)(uint64_t)v2;
        return __regs(  (uint64_t)rax,   v4);
    }
    v6 = *(uint32_u *)(((char *)(v5)) + v2 * v1->f0x8_32 + 156);
    v7 = ((uint64_t)(sub_145056860(v6)));
    rax = (struct s_140d99420_33 *)sub_144fe37f0(v6);
    if (__builtin_expect(!!(v7 == 0 || rax == NULL), 0)) {
        return __regs(  (uint64_t)rax,   0);
    }
    v8 = rax->f0x30_32;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return __regs(  (uint64_t)rax,   0);
    }
    v9 = v8 - 1;
    v10 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v15 = v13 >> 7;
    v14 = (void *)rax->f0x38_64;
    v16 = (uint8_t)v13 & 0x7f;
    v17 = v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v18 = v15;
    for (;;) {
        v19 = v18 & v9;
        v20 = ((char *)(v14)) + (uint64_t)v19 * 144;
        v21 = *(uint128_t *)v20;
        v22 = movemask8x16(v_eq8x16(v21, v17));
        if (v22 != 0) {
            v23 = (uint16_t)v22;
            do {
                v24 = ctz32(v23);
                if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != v10) goto continue_140d9953b;
                v25 = (v19 << 4) | v24;
                if (v25 == -1) {
                    return __regs(  (uint64_t)rax,   0);
                }
                rax = (struct s_140d99420_33 *)rax->f0x28_64;
                if (*(uint64_u *)(((char *)((void *)rax)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3)) == 0) {
                    return __regs(  (uint64_t)rax,   0);
                }
                v26 = v15;
                for (;;) {
                    v27 = v26 & v9;
                    v28 = ((char *)(v14)) + (uint64_t)v27 * 144;
                    v29 = movemask8x16(v_eq8x16(v17, *(uint128_u *)v28));
                    if (v29 == 0) goto continue_140d995c4;
                    v30 = (uint16_t)v29;
                    do {
                        if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)ctz32(v30) << 3) + 16) != v10) goto continue_140d995bd;
                        v31 = v15;
                        for (;;) {
                            v32 = v31 & v9;
                            v33 = ((char *)(v14)) + (uint64_t)v32 * 144;
                            v34 = *(uint128_t *)v33;
                            v35 = movemask8x16(v_eq8x16(v34, v17));
                            if (v35 != 0) {
                                v36 = (uint16_t)v35;
                                do {
                                    v37 = ctz32(v36);
                                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 3) + 16) == v10), 0)) {
                                        v38 = v37 | (v32 << 4);
                                        goto break_b30;
                                    }
                                    v39 = (v36 - 1) & v36;
                                    v36 = v39;
                                } while (v36 != 0);
                            }
                            if (__builtin_expect(!!(movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0), 1)) {
                                v38 = 0xffffffff;
                                break;
                            }
                            v31 = v32 + 1;
                        }
                    break_b30:
                        v40 = *(float_u *)(*(uint64_u *)(((char *)((void *)rax)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 20) << 3)) + 100);
                        v41 = v15;
                        for (;;) {
                            v42 = v41 & v9;
                            v43 = ((char *)(v14)) + (uint64_t)v42 * 144;
                            v44 = *(uint128_t *)v43;
                            v45 = movemask8x16(v_eq8x16(v44, v17));
                            if (v45 != 0) {
                                v46 = (uint16_t)v45;
                                do {
                                    v47 = ctz32(v46);
                                    if (*(uint32_u *)(((char *)(v43)) + ((uint64_t)v47 << 3) + 16) == v10) {
                                        v48 = v47 | (v42 << 4);
                                        goto break_b38;
                                    }
                                    v49 = (v46 - 1) & v46;
                                    v46 = v49;
                                } while (v46 != 0);
                            }
                            if (__builtin_expect(!!(movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0), 1)) {
                                v48 = 0xffffffff;
                                break;
                            }
                            v41 = v42 + 1;
                        }
                    break_b38:
                        v50 = *(float_u *)(*(uint64_u *)(((char *)((void *)rax)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 20) << 3)) + 104);
                        for (;;) {
                            v51 = v15 & v9;
                            rax = ((struct s_140049ac0_32 *)(((char *)(v14)) + (uint64_t)v51 * 144));
                            v52 = movemask8x16(v_eq8x16(v17, *(uint128_u *)rax));
                            if (v52 == 0) goto continue_140d996fa;
                            v53 = (uint16_t)v52;
                            do {
                                if (*(uint32_u *)(((char *)((void *)rax)) + ((uint64_t)ctz32(v53) << 3) + 16) == v10) {
                                    v54 = v50 + v40;
                                    return __regs(  (uint64_t)rax,   (uint128_t)(uint32_t)-(int32_t)(0.0f < v54) & (uint128_t)as_u32(v40 / v54));
                                }
                                v55 = (v53 - 1) & v53;
                                v53 = v55;
                            } while (v53 != 0);
                        continue_140d996fa:
                            v15 = v51 + 1;
                        }
                    continue_140d995bd:
                        v56 = (v30 - 1) & v30;
                        v30 = v56;
                    } while (v30 != 0);
                continue_140d995c4:
                    v26 = v27 + 1;
                }
            continue_140d9953b:
                v57 = (v23 - 1) & v23;
                v23 = v57;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
            v4 = 0;
            break;
        }
        v18 = v19 + 1;
    }
    return __regs(  (uint64_t)rax,   v4);
}

uint128_t sub_140d99730(struct s_140d99730_0 *a1)
{
    uint8_t v1;
    float v2, v7, v8, v16, v54, v55, v56, v57, v59, v67;
    uint128_t v3, v4, v15, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v58, v65, v66;
    uint64_t v5, v14, v52, v53, v60, v61;
    void *v6, *v11, *v12, *v48, *v62;
    struct s_140d99730_32 *v9;
    uint32_t v10, v17, v47, v49, v50, v51, v63, v64;
    struct s_140d99730_33 *v13;
    uint32_t v18, v20;
    struct s_140d99730_35 *v19;
    struct s_140d99730_37 *v21;
    struct s_140d99730_38 *v46;
    uint32_t local_1a4;
    uint8_t local_1a0[56];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[40];
    uint8_t local_108[32];

    v1 = a1->f0xfa_8;
    if (!(v1 > 8)) {
        v5 = (uint32_t)v1 << 2;
        v2 = *(float_u *)(g_1463375e0 + v5);
        v4 = *(uint32_u *)(g_146337604 + v5);
        *(uint128_t *)&local_1a0[24] = *(uint32_u *)(g_146337628 + v5);
        v3 = *(uint32_u *)(g_146337670 + v5);
        *(uint128_t *)&local_1a0[8] = *(uint32_u *)(g_14633764c + v5);
    } else {
        *(uint64_u *)&local_1a0[8] = 0x3ee66666;
        *(uint64_u *)&local_1a0[16] = 0;
        *(uint64_u *)&local_1a0[24] = 0x3d4ccccd;
        *(uint64_u *)&local_1a0[32] = 0;
        v2 = 0.0f;
        v3 = 0x3f000000;
        v4 = 0;
    }
    v6 = (void *)sub_144e258f0(a1);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 47))(v6)   == 0), 0)) {
        v7 = v2;
    } else {
        v7 = v2 * 0.18185124f;
        v8 = v7;
        v9 = (struct s_140d99730_32 *)sub_144e68150(a1->f0x9c_32);
        if (v9 != NULL) {
            v10 = v9->f0x304_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x308_64;
                v12 = ((char *)(v11)) + ((uint64_t)v10 << 3);
                do {
                    v13 = ((struct class_1463e2310 *)(*(ptr_u *)v11));
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_140))->ctor_109();
                    if ((uint8_t)sub_144edd980(v13, ((struct s_1400fcfb0_32 *)(local_140))) == 0) goto continue_b8;
                    local_1a4 = v3;
                    *(uint128_t *)&local_1a0[40] = v4;
                    for (;;) {
                        if ((uint8_t)sub_144e682e0(v13, ((struct s_144e68240_1 *)(local_140))) == 0) break;
                        v14 = sub_145714400(((void *)(*(uint64_u *)&local_140[32])));
                        ((void (*)(FD_ANYARGS))sub_145714420)(*(uint64_u *)&local_140[32],   &v15);
                        if ((uint8_t)v14 != 0) {
                            v16 = as_f32((uint32_t)v15);
                        } else {
                            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_108);
                            if (v13->f0x70_8 == 0) continue;
                            v17 = *(uint32_u *)sub_1404248f0(((void *)(*(uint64_u *)(*(uint64_u *)v13->f0x30_64 + 16))));
                            if (v17 == 0) continue;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) continue;
                            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_1a0)), v17);
                            if (*(uint8_t *)local_1a0 == 0) continue;
                            v18 = *(uint32_u *)&local_1a0[4];
                            if (v18 < 0) continue;
                            v19 = (struct s_140d99730_35 *)VCALL(a1, 21)(a1);
                            v20 = v19->f0x1d0_32;
                            if (__builtin_expect(!!(v18 >= v20), 0)) {
                                v21 = (struct s_140d99730_37 *)(((int64_t)(v18 - v20) << 6) + v19->f0x1a0_64);
                            } else {
                                v21 = (struct s_140d99730_37 *)(((int64_t)v18 << 6) + *(uint64_u *)(v19->f0x18_64 + 48));
                            }
                            v22 = *(uint128_t *)(((char *)((void *)v21)) + 16);
                            v23 = *(uint128_t *)v21;
                            v24 = *(uint128_t *)(((char *)((void *)v21)) + 32);
                            v25 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
                            v26 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
                            v27 = v21->f0x38_32;
                            v28 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                            v29 = v_shuffle32x4(v25, v26, 2, 6, 3, 7);
                            v30 = v21->f0x30_32;
                            v31 = v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v32 = v21->f0x34_32;
                            sub_145714440(((void *)(*(uint64_u *)&local_140[32])), &local_158);
                            sub_145714460(((void *)(*(uint64_u *)&local_140[32])), &local_168);
                            v33 = local_168;
                            v34 = local_158;
                            v35 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v34, v33));
                            v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v34, v33));
                            v37 = (uint32_t)v35;
                            v38 = (uint32_t)v36;
                            v39 = v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0))))))));
                            v40 = *(uint128_t *)local_108;
                            v41 = *(uint128_t *)&local_108[16];
                            v42 = v_fmuladd32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                            v43 = v_fsub32x4(v_fmin_x86_32x4(v_fadd32x4(v39, v42), v41), v_fmax_x86_32x4(v_fsub32x4(v39, v42), v40));
                            v44 = v_fsub32x4(v41, v40);
                            v16 = as_f32((uint32_t)v43) * as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2)) / (as_f32((uint32_t)v44) * as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2)));
                        }
                        ((void (*)(FD_ANYARGS))sub_140d99e10)(*(uint64_u *)&local_140[32],   &v45);
                        v8 = f32_fma(1.0f / f32_fma(as_f32((uint32_t)as_u128(powf(20.0f, as_u128(logf(v45)) ^ u128(0x8000000080000000, 0x8000000080000000)))), 4.499f, 1.0f) + -0.18185124f, v2 * v16, v8);
                        v3 = local_1a4;
                        v4 = *(uint128_t *)&local_1a0[40];
                    }
                continue_b8:
                    v11 = ((char *)(v11)) + 8;
                } while (v11 != v12);
                v7 = v8;
            }
        }
    }
    v46 = (struct s_140d99730_38 *)sub_145046910(a1);
    v47 = v46->f0x8_32;
    v48 = (void *)v46->f0x10_64;
    v49 = v47 << 4;
    if (__builtin_expect(!!(v49 == 0), 0)) {
        v50 = 0;
    } else {
        v50 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)(v50 >> 4) * 1680 + (v50 & 0xf)))) break;
            v51 = v50 + 1;
            if (v49 == v51) {
                v50 = v49;
                break;
            }
            v50 = v51;
        }
    }
    v52 = (uint64_t)(v47 & 0xfffffff) * 1680;
    v53 = (uint64_t)(v50 >> 4) * 1680 + (v50 & 0xf) * 104;
    if (v53 == v52) {
        v54 = 0.0f;
        v55 = 0.0f;
        v56 = 0.0f;
        v57 = 0.0f;
        v58 = 0;
        v59 = 0.0f;
    } else {
        v60 = v52 + 16;
        v61 = v53 + 16;
        v57 = 0.0f;
        v56 = 0.0f;
        v59 = 0.0f;
        v58 = 0;
        v55 = 0.0f;
        v54 = 0.0f;
        do {
            v62 = ((char *)(v48)) + v61;
            v63 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v62)) + 16) + 48) + (uint64_t)*(uint32_u *)(*(uint64_u *)(((char *)(v62)) + 24) + 12) * 24);
            if (v63 == 0xbf7dcc43) {
                v55 = 1.0f + v55;
                v54 = f32_max_x86(0.0f, 1.0f - *(float_u *)(((char *)(v62)) + 44)) + v54;
            } else if (v63 == 0x85be39be) {
                v59 = 1.0f + v59;
                v58 = (uint128_t)as_u32(f32_max_x86(0.0f, 1.0f - *(float_u *)(((char *)(v62)) + 44)) + as_f32((uint32_t)v58));
            } else if (v63 == 0xc647b0e0) {
                v57 = 1.0f + v57;
                v56 = f32_max_x86(0.0f, 1.0f - *(float_u *)(((char *)(v62)) + 44)) + v56;
            }
            if (v50 == v49) {
                v64 = v49;
                goto continue_b35;
            }
            v64 = v50 + 1;
            for (;;) {
                if (v64 >= v49) {
                    if (__builtin_expect(!!(v64 == v49), 1)) {
                        v64 = v49;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)(v64 >> 4) * 1680 + (v64 & 0xf)))) break;
                v64 = v64 + 1;
            }
        continue_b35:
            v61 = (uint64_t)(v64 >> 4) * 1680 + (v64 & 0xf) * 104 + 16;
            v50 = v64;
        } while (v61 != v60);
    }
    v65 = *(uint128_t *)&local_1a0[8];
    v66 = *(uint128_t *)&local_1a0[24];
    v67 = as_f32((uint32_t)v3) + as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(v2, v7))) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v57), insert128(v65, as_u32(as_f32((uint32_t)v65) * v56 / v57), 0, 32), v65)) + (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v59), insert128(v58, as_u32(as_f32((uint32_t)v58) * as_f32((uint32_t)v66) / v59), 0, 32), v66)) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v55), insert128(v4, as_u32(as_f32((uint32_t)v4) * v54 / v55), 0, 32), v4)));
    return ~insert128(v3, (uint32_t)-(int32_t)(v67 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v67)), 0, 32);
}

void sub_140d99e10(void *a1)
{
    sub_141086c10(a1);
    return;
}
