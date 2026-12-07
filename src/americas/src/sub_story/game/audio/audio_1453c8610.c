#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1415eee50.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/task/ai_141ee7bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329a0c0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14513afb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453c8610(void)
{
    struct s_1453c8610_32 *v1;

    v1 = *(ptr_u *)&g_1491884f8;
    if (v1 == NULL) {
        return;
    }
    sub_1453c8630((void *)v1 + 240, v1->f0xe8_64); return;
}

void sub_1453c8630(void *a1, struct s_144e2f6f0_1 *a2)
{
    uint64_t v1, v3, v19, v25, v27, v28, v29, v30, v34, v37, v39, v42, v46, v50, v54, v55, v56, v57, v58,
        v59;
    struct s_1453c8630_34 *v2;
    struct s_1453c8630_46 *v4;
    uint8_t v5, v7, v13, v16, v17, v21, v22, v26, v31, v32, v35, v36, v41, v43, v44, v45, v47, v49, v51;
    struct s_1453c8630_53 *v6;
    struct s_1453c8630_36 *v8, *v38;
    struct s_1453c8630_54 *v9;
    struct s_1453c8630_55 *v10;
    struct s_1453c8630_37 *v11, *v40;
    struct s_1453c8630_56 *v12;
    void *v14, *v24, *v33;
    struct s_1453c8630_60 *v15;
    struct s_1453c8630_61 *v18;
    struct s_1453c8630_62 *v20;
    struct s_1453c8630_63 *v23;
    struct s_1453c8630_45 *v48;
    struct s_1453c8630_58 *v52;
    struct s_1453c8630_59 *v53;
    struct s_1453c8630_40 *v60;
    struct s_144e2f6f0_1 *v61;
    struct s_144e2f6f0_1 *v62;
    struct s_144e2f6f0_1 *v63;
    struct s_144e2f6f0_1 *v64;
    struct s_144e2f6f0_1 *v65;
    struct s_144e2f6f0_1 *v66;
    uint16_t v67;
    struct s_144e2f6f0_1 *v68, *v69;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[32];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_68 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        v3 = 632;
        do {
            memcpy((void *)&g_148fcaec0 + v3, a1, 232);
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = (struct s_1453c8630_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_1453c8630_36 *)v2->f0x12a8_64;
                    v7 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v10->f0x8_8;
            }
            v11 = (struct s_1453c8630_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_1453c8630_37 *)v2->f0x1108_64;
                    v7 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (__builtin_expect(!!(v13 == 1), 0)) {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_78 = *(uint64_u *)v14 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = v15->f0x8_8;
                    *(uint64_u *)local_70 = *(uint8_t *)*(uint64_u *)local_78;
                    if (v16 != 0) {
                        v17 = v16;
                    } else {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v17 = v18->f0x8_8;
                    }
                    v19 = ((uint64_t)((uint32_t)*(uint64_u *)local_70 + *(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | 8;
                    if (__builtin_expect(!!(v17 == 0), 0)) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                        *(uint8_t *)local_70 = *(uint8_t *)*(uint64_u *)local_78;
                        if (__builtin_expect(!!(v21 != 0), 0)) {
                            v22 = v21;
                        } else {
                            sub_1455db994();
                            v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v22 = v23->f0x8_8;
                        }
                    } else {
                        v24 = *(ptr_u *)local_78;
                        *(uint8_t *)local_70 = *(uint8_t *)v24;
                        v22 = 1;
                    }
                    v25 = ((uint64_t)(*(uint8_t *)local_70 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | 8;
                    if (__builtin_expect(!!(v22 == 0), 0)) {
                        sub_1455db994();
                        v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)local_78 = *(uint8_t *)*(uint64_u *)local_78;
                        if (v26 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)local_78 = *(uint8_t *)*(uint64_u *)local_78;
                    }
                    v27 = ((uint64_t)(*(uint8_t *)local_78 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v28 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)*(uint64_u *)local_78) << 2;
                    v29 = v28 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 8;
                    v30 = v28 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
                    v27 = v28 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v27 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v27 = *(uint8_t *)v27 | 8;
            v3 = v3 + 2044;
        } while (v3 != 0x3260);
    } else {
        v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v32 = v31;
        if (v31 == 0) {
            sub_1455db994();
            v33 = (void *)*(uint64_t __seg_gs *)0x58;
            v34 = *(uint64_u *)v33 + 4756;
            v35 = *(uint8_t *)(*(uint64_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v36 = *(uint8_t *)v34;
            if (v35 != 0) {
                v32 = v35;
            } else {
                sub_1455db994();
                v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
        } else {
            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v36 = *(uint8_t *)v34;
        }
        memcpy((void *)&g_148fcb138 + (*(uint8_t *)v1 + (uint64_t)v36) * 2044, a1, 232);
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
            v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v38 = *(ptr_u *)v37;
        if (v38 != NULL) {
            if (__builtin_expect(!!(v32 == 0), 0)) {
                sub_1455db994();
                v38 = *(ptr_u *)v37;
                v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v38->f0x20_64 = v38->f0x20_64 | 0x10000000000;
        }
        if (v32 == 0) {
            sub_1455db994();
            v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            if (__builtin_expect(!!(v32 == 0), 0)) {
                sub_1455db994();
                v40 = *(ptr_u *)v39;
                v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
        }
        if (v32 == 0) {
            sub_1455db994();
        }
        v41 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v41 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v42 = (uint64_t)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v43 = *(uint8_t *)v34;
            v44 = v43;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v45 = *(uint8_t *)v1;
                v46 = ((uint64_t)(v43 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 8;
                v47 = v45;
            } else {
                sub_1455db994();
                v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v49 = *(uint8_t *)v1;
                v50 = ((uint64_t)(v43 + (uint32_t)v49) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v50 = *(uint32_u *)v50 | 8;
                if (v48->f0x8_8 == 0) {
                    sub_1455db994();
                    v51 = *(uint8_t *)v34;
                    v44 = v51;
                    v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v52->f0x8_8 == 0) {
                        sub_1455db994();
                        v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v54 = v51 + (uint32_t)*(uint8_t *)v1;
                        v55 = (v54 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v55 = *(uint32_u *)v55 | 8;
                        if (v53->f0x8_8 != 0) {
                            v44 = *(uint8_t *)v34;
                            goto L_b26;
                        }
                        sub_1455db994();
                        v44 = *(uint8_t *)v34;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b26;
                        sub_1455db994();
                        goto L_b26;
                    }
                    v47 = *(uint8_t *)v1;
                } else {
                    v44 = *(uint8_t *)v34;
                    v47 = v49;
                }
            }
            v56 = ((uint64_t)(v47 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
        L_b26:
            v42 = ((uint64_t)(v44 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v57 = (uint64_t)(v41 + (uint32_t)*(uint8_t *)v34) << 2;
            v58 = v57 + (uint64_t)g_148fcf880;
            *(uint32_u *)v58 = *(uint32_u *)v58 | 8;
            v59 = v57 + (uint64_t)g_148fcf898;
            *(uint8_t *)v59 = *(uint8_t *)v59 | 8;
            v42 = v57 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v42 = *(uint8_t *)v42 | 8;
    }
    v60 = *(ptr_u *)(*(uint64_u *)&g_14983c0d8 + 144);
    v61 = *(ptr_u *)(v60->f0x7fe8_64 + 8);
    v62 = *(ptr_u *)(v60->f0x8028_64 + 8);
    v63 = *(ptr_u *)(v60->f0x8030_64 + 8);
    v64 = (struct s_144e2f6f0_1 *)sub_1453c8ea0();
    v65 = (struct s_144e2f6f0_1 *)sub_14513afb0(2);
    v66 = (struct s_144e2f6f0_1 *)sub_14513afb0(0);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf970, v65);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf972, v66);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf974, v61);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf97e, v64);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf976, v62);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf978, v63);
    v67 = *(uint16_u *)&g_148fcf97a;
    if (v67 != 0) {
        v68 = *(ptr_u *)&g_148fcf980;
        if (v68 != NULL) {
            v69 = *(ptr_u *)&g_148fcf9d0;
            sub_144e2f6f0(v67, v69 != NULL ? (uint64_t)v69 : (uint64_t)v68);
        }
    }
    sub_144e2f6f0(*(uint16_u *)&g_148fcf98a, *(uint64_u *)&g_148fcf9d8);
    sub_144e2f6f0(*(uint16_u *)&g_148fcf97c, a2); return;
}

void *sub_1453c8ea0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14876f7a8;
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14a958670;
    }
    return v1;
}

int8_t sub_1453c8ec0(void)
{
    return *(uint8_t *)&g_14876a0d8;
}

void *sub_1453c8ed0(void)
{
    uint64_t v1;
    struct s_1453c8ed0_32 *v2;

    v1 = sub_1453c8f10();
    v2 = *(ptr_u *)&g_14876a4b0;
    if (((uint8_t)v1 & (v2 != NULL)) == 0) {
        v2 = *(ptr_u *)(g_14876a490 + ((uint64_t)*(uint32_u *)&g_14876a128 << 3));
    }
    return (void *)v2->f0x28_64;
}

int8_t sub_1453c8f10(void)
{
    return *(uint32_u *)&g_146b4dc88 < *(uint32_u *)&g_146b4dc84;
}

void sub_1453c8f20(void)
{
    uint64_t rbp;
    void *rbx;
    uint64_t v1, v3, v20, v21, v24, v28, v30, v31, v32, v33, v34, v50, v52, v57, v62, v65, v67, v84, v85,
        v88, v92, v94, v95, v96, v97, v98, v105, v109, v114, v116, v121, v126, v129, v131, v148, v149,
        v152, v156, v158, v159, v160, v161, v162, v169, v173, v178, v180, v185, v190, v193, v195, v212,
        v213, v220, v223, v224, v225, v226, v227, v234, v238, v243, v250, v256, v261, v278, v279, v286,
        v289, v290, v291, v292, v293, v300, v304, v309, v316, v322, v327, v344, v345, v352, v354, v355,
        v356, v357, v362, v363, v367, v374, v379, v380, v384, v385, v386, v387;
    struct s_1453c8f20_34 *v2, *v66, *v130, *v194, *v260, *v326;
    struct s_1453c8f20_60 *v4;
    uint8_t v5, v7, v13, v16, v17, v18, v23, v25, v29, v36, v38, v40, v54, v55, v59, v60, v69, v71, v77,
        v80, v81, v82, v87, v89, v93, v100, v102, v104, v118, v119, v123, v124, v133, v135, v141, v144,
        v145, v146, v151, v153, v157, v164, v166, v168, v182, v183, v187, v188, v197, v199, v205, v208,
        v209, v210, v215, v216, v217, v221, v222, v229, v231, v233, v245, v247, v248, v251, v253, v254,
        v263, v265, v271, v274, v275, v276, v281, v282, v283, v287, v288, v295, v297, v299, v311, v313,
        v314, v317, v319, v320, v329, v331, v337, v340, v341, v342, v347, v348, v349, v353, v360, v370,
        v371, v375, v378, v381, v391;
    struct s_1453c8f20_148 *v6;
    struct s_1453c8f20_36 *v8, *v42, *v72, *v106, *v136, *v170, *v200, *v235, *v266, *v301, *v332, *v364;
    struct s_1453c8f20_149 *v9;
    struct s_1453c8f20_150 *v10;
    struct s_1453c8f20_37 *v11, *v46, *v75, *v110, *v139, *v174, *v203, *v239, *v269, *v305, *v335, *v368;
    struct s_1453c8f20_151 *v12;
    void *v14, *v27, *v41, *v45, *v48, *v49, *v64, *v78, *v91, *v112, *v113, *v128, *v142, *v155, *v176,
        *v177, *v192, *v206, *v219, *v241, *v242, *v259, *v272, *v285, *v307, *v308, *v325, *v338, *v351,
        *v372, *v373, *v390;
    struct s_1453c8f20_163 *v15;
    struct s_1453c8f20_164 *v19;
    struct s_1453c8f20_180 *v22;
    struct s_1453c8f20_181 *v26;
    int32_t v35, v63, v99, v127, v163, v191, v228, v257, v294, v323, v358, v388;
    struct s_1453c8f20_35 *v37;
    struct s_1453c8f20_112 *v39;
    struct s_1453c8f20_113 *v43;
    struct s_1453c8f20_114 *v44;
    struct s_1453c8f20_115 *v47;
    struct s_1453c8f20_38 *v51;
    struct s_1453c8f20_116 *v53;
    struct s_1453c8f20_117 *v56;
    struct s_1453c8f20_118 *v58;
    struct s_1453c8f20_119 *v61;
    struct s_1453c8f20_61 *v68;
    struct s_1453c8f20_143 *v70;
    struct s_1453c8f20_144 *v73;
    struct s_1453c8f20_145 *v74;
    struct s_1453c8f20_146 *v76;
    struct s_1453c8f20_161 *v79;
    struct s_1453c8f20_162 *v83;
    struct s_1453c8f20_177 *v86;
    struct s_1453c8f20_178 *v90;
    struct s_1453c8f20_41 *v101;
    struct s_1453c8f20_103 *v103;
    struct s_1453c8f20_122 *v107;
    struct s_1453c8f20_104 *v108;
    struct s_1453c8f20_105 *v111;
    struct s_1453c8f20_42 *v115;
    struct s_1453c8f20_106 *v117;
    struct s_1453c8f20_107 *v120;
    struct s_1453c8f20_108 *v122;
    struct s_1453c8f20_109 *v125;
    struct s_1453c8f20_62 *v132;
    struct s_1453c8f20_138 *v134;
    struct s_1453c8f20_139 *v137;
    struct s_1453c8f20_140 *v138;
    struct s_1453c8f20_141 *v140;
    struct s_1453c8f20_159 *v143;
    struct s_1453c8f20_160 *v147;
    struct s_1453c8f20_174 *v150;
    struct s_1453c8f20_175 *v154;
    struct s_1453c8f20_45 *v165;
    struct s_1453c8f20_92 *v167;
    struct s_1453c8f20_102 *v171;
    struct s_1453c8f20_93 *v172;
    struct s_1453c8f20_94 *v175;
    struct s_1453c8f20_46 *v179;
    struct s_1453c8f20_95 *v181;
    struct s_1453c8f20_96 *v184;
    struct s_1453c8f20_97 *v186;
    struct s_1453c8f20_98 *v189;
    struct s_1453c8f20_63 *v196;
    struct s_1453c8f20_133 *v198;
    struct s_1453c8f20_134 *v201;
    struct s_1453c8f20_135 *v202;
    struct s_1453c8f20_136 *v204;
    struct s_1453c8f20_157 *v207;
    struct s_1453c8f20_158 *v211;
    struct s_1453c8f20_171 *v214;
    struct s_1453c8f20_172 *v218;
    struct s_1453c8f20_49 *v230;
    struct s_1453c8f20_83 *v232;
    struct s_1453c8f20_84 *v236;
    struct s_1453c8f20_85 *v237;
    struct s_1453c8f20_101 *v240;
    struct s_1453c8f20_50 *v244;
    struct s_1453c8f20_86 *v246;
    struct s_1453c8f20_87 *v249;
    struct s_1453c8f20_88 *v252;
    struct s_1453c8f20_89 *v255;
    uint128_t v258, v324, v389;
    struct s_1453c8f20_64 *v262;
    struct s_1453c8f20_123 *v264;
    struct s_1453c8f20_124 *v267;
    struct s_1453c8f20_125 *v268;
    struct s_1453c8f20_126 *v270;
    struct s_1453c8f20_153 *v273;
    struct s_1453c8f20_154 *v277;
    struct s_1453c8f20_165 *v280;
    struct s_1453c8f20_166 *v284;
    struct s_1453c8f20_53 *v296;
    struct s_1453c8f20_72 *v298;
    struct s_1453c8f20_82 *v302;
    struct s_1453c8f20_73 *v303;
    struct s_1453c8f20_81 *v306;
    struct s_1453c8f20_54 *v310;
    struct s_1453c8f20_74 *v312;
    struct s_1453c8f20_75 *v315;
    struct s_1453c8f20_76 *v318;
    struct s_1453c8f20_77 *v321;
    struct s_1453c8f20_65 *v328;
    struct s_1453c8f20_128 *v330;
    struct s_1453c8f20_129 *v333;
    struct s_1453c8f20_130 *v334;
    struct s_1453c8f20_131 *v336;
    struct s_1453c8f20_155 *v339;
    struct s_1453c8f20_156 *v343;
    struct s_1453c8f20_168 *v346;
    struct s_1453c8f20_169 *v350;
    struct s_1453c8f20_57 *v359;
    struct s_1453c8f20_66 *v361;
    struct s_1453c8f20_80 *v365;
    struct s_1453c8f20_67 *v366;
    struct s_1453c8f20_68 *v369;
    struct s_1453c8f20_69 *v376;
    struct s_1453c8f20_70 *v377;
    struct s_1453c8f20_183 *v382;
    struct s_1453c8f20_184 *v383;
    uint8_t local_80[8];
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 608;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 == 0) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = (struct s_1453c8f20_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_1453c8f20_36 *)v2->f0x12a8_64;
                    v7 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v10->f0x8_8;
            }
            v11 = (struct s_1453c8f20_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_1453c8f20_37 *)v2->f0x1108_64;
                    v7 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 == 1) {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                *(uint64_u *)local_80 = *(uint64_u *)v14 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = v15->f0x8_8;
                    v17 = *(uint8_t *)*(uint64_u *)local_80;
                    if (v16 != 0) {
                        v18 = v16;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                    v20 = v17 + (uint32_t)*(uint8_t *)v1;
                    v21 = (v20 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | 8;
                    if (__builtin_expect(!!(v18 == 0), 0)) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = v22->f0x8_8;
                        v24 = (v20 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)local_80;
                        if (__builtin_expect(!!(v23 != 0), 0)) {
                            v25 = v23;
                        } else {
                            sub_1455db994();
                            v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v25 = v26->f0x8_8;
                        }
                    } else {
                        v27 = *(ptr_u *)local_80;
                        v24 = (v20 & 0xffffffffffffff00) | *(uint8_t *)v27;
                        v25 = 1;
                    }
                    v28 = ((uint64_t)((uint8_t)v24 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | 8;
                    if (v25 == 0) {
                        sub_1455db994();
                        rbp = (v24 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)local_80;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        rbp = (v24 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)local_80;
                    }
                    v29 = *(uint8_t *)v1;
                    v30 = ((uint64_t)((uint8_t)rbp + (uint32_t)v29) << 2) + (uint64_t)&g_148fcf8b0;
                    v31 = v29;
                } else {
                    v32 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)*(uint64_u *)local_80) << 2;
                    v33 = v32 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | 8;
                    v34 = v32 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v34 = *(uint8_t *)v34 | 8;
                    v30 = v32 + (uint64_t)&g_148fcf8b0;
                    v31 = v13;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v30 = (uint64_t)&g_148fcf8c4;
                v31 = v13;
            }
            *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
            if (*(uint8_t *)&g_146ba7c48 != 0) {
                v35 = 0x3f800000;
            } else {
                v35 = 0;
            }
            *(uint32_u *)(g_148fcaec0 + v3) = v35;
            v3 = v3 + 2044;
        } while (v3 != 0x3248);
        v36 = (uint8_t)(uint64_t)&v2->f0x12a8_64;
    } else {
        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v37->f0x8_8;
        if (v38 == 0) {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = v39->f0x8_8;
        } else {
            v40 = v38;
        }
        v41 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v42 = *(ptr_u *)v41;
        if (v42 != NULL) {
            if (__builtin_expect(!!(v40 == 0), 0)) {
                sub_1455db994();
                v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v42 = *(ptr_u *)v41;
                v40 = v43->f0x8_8;
                rbx = v41;
            }
            v42->f0x20_64 = v42->f0x20_64 | 0x10000000000;
        }
        if (v40 == 0) {
            sub_1455db994();
            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = v44->f0x8_8;
        }
        v45 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v46 = *(ptr_u *)v45;
        if (v46 != NULL) {
            if (__builtin_expect(!!(v40 == 0), 0)) {
                sub_1455db994();
                v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v46 = *(ptr_u *)v45;
                v40 = v47->f0x8_8;
                rbx = v45;
            }
            v46->f0x20_64 = v46->f0x20_64 | 0x10000000000;
        }
        if (v40 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v48 = (void *)&g_148fcf8c4;
        } else {
            v49 = (void *)*(uint64_t __seg_gs *)0x58;
            v50 = *(uint64_u *)v49 + 4756;
            v51 = *(ptr_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v51->f0x8_8 == 0) {
                sub_1455db994();
                v52 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v50;
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v54 = v53->f0x8_8;
                if (__builtin_expect(!!(v54 != 0), 0)) {
                    v55 = v54;
                } else {
                    sub_1455db994();
                    v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v55 = v56->f0x8_8;
                }
            } else {
                v52 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v50;
                v55 = 1;
            }
            v57 = ((uint64_t)((uint8_t)v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v57 = *(uint32_u *)v57 | 8;
            if (v55 == 0) {
                sub_1455db994();
                rbp = (v52 & 0xffffffffffffff00) | *(uint8_t *)v50;
                v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v59 = v58->f0x8_8;
                if (__builtin_expect(!!(v59 != 0), 0)) {
                    v60 = v59;
                } else {
                    sub_1455db994();
                    v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v60 = v61->f0x8_8;
                }
            } else {
                rbp = (v52 & 0xffffffffffffff00) | *(uint8_t *)v50;
                v60 = 1;
            }
            v62 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v62 = *(uint32_u *)v62 | 8;
            if (v60 == 0) {
                sub_1455db994();
                rbx = (void *)((v50 & 0xffffffffffffff00) | *(uint8_t *)v50);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                rbx = (void *)((v50 & 0xffffffffffffff00) | *(uint8_t *)v50);
            }
            v48 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v48 = *(uint8_t *)v48 | 8;
        if (*(uint8_t *)&g_146ba7c48 != 0) {
            v63 = 0x3f800000;
        } else {
            v63 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(uint8_t *)(*(uint64_u *)v64 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v64 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v36 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v31 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcb120 + (v36 + v31) * 2044) = v63;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v65);
        v31 = (v65 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v31 & 1) == 0) {
        v66 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v67 = 612;
        do {
            v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v69 = v68->f0x8_8;
            if (__builtin_expect(!!(v69 == 0), 0)) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
                v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v71 = v70->f0x8_8;
            } else {
                v71 = v69;
            }
            v72 = (struct s_1453c8f20_36 *)v66->f0x12a8_64;
            if (v72 != NULL) {
                if (__builtin_expect(!!(v71 == 0), 0)) {
                    *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                    sub_1455db994();
                    v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v72 = (struct s_1453c8f20_36 *)v66->f0x12a8_64;
                    v71 = v73->f0x8_8;
                }
                v72->f0x20_64 = v72->f0x20_64 | 0x10000000000;
            }
            if (v71 == 0) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
                v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v71 = v74->f0x8_8;
            }
            v75 = (struct s_1453c8f20_37 *)v66->f0x1108_64;
            if (v75 != NULL) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                if (__builtin_expect(!!(v71 == 0), 0)) {
                    sub_1455db994();
                    v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v75 = (struct s_1453c8f20_37 *)v66->f0x1108_64;
                    v71 = v76->f0x8_8;
                }
                v75->f0x20_64 = v75->f0x20_64 | 0x10000000000;
            }
            if (v71 == 0) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
            }
            v77 = *(uint8_t *)v1;
            if (v77 == 1) {
                v78 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                *(uint64_u *)local_80 = *(uint64_u *)v78 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v78 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v79 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v80 = v79->f0x8_8;
                    v81 = *(uint8_t *)*(uint64_u *)local_80;
                    if (v80 != 0) {
                        v82 = v80;
                    } else {
                        sub_1455db994();
                        v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v82 = v83->f0x8_8;
                    }
                    v84 = v81 + (uint32_t)*(uint8_t *)v1;
                    v85 = (v84 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v85 = *(uint32_u *)v85 | 8;
                    if (v82 == 0) {
                        sub_1455db994();
                        v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v87 = v86->f0x8_8;
                        v88 = (v84 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)local_80;
                        if (__builtin_expect(!!(v87 != 0), 0)) {
                            v89 = v87;
                        } else {
                            sub_1455db994();
                            v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v89 = v90->f0x8_8;
                        }
                    } else {
                        v91 = *(ptr_u *)local_80;
                        v88 = (v84 & 0xffffffffffffff00) | *(uint8_t *)v91;
                        v89 = 1;
                    }
                    v92 = ((uint64_t)((uint8_t)v88 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v92 = *(uint32_u *)v92 | 8;
                    if (__builtin_expect(!!(v89 == 0), 0)) {
                        sub_1455db994();
                        rbp = (v88 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)local_80;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        rbp = (v88 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)local_80;
                    }
                    v93 = *(uint8_t *)v1;
                    v94 = ((uint64_t)((uint8_t)rbp + (uint32_t)v93) << 2) + (uint64_t)&g_148fcf8b0;
                    v95 = v93;
                } else {
                    v96 = (uint64_t)(v77 + (uint32_t)*(uint8_t *)*(uint64_u *)local_80) << 2;
                    v97 = v96 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v97 = *(uint32_u *)v97 | 8;
                    v98 = v96 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v98 = *(uint8_t *)v98 | 8;
                    v94 = v96 + (uint64_t)&g_148fcf8b0;
                    v95 = v77;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v94 = (uint64_t)&g_148fcf8c4;
                v95 = v77;
            }
            *(uint8_t *)v94 = *(uint8_t *)v94 | 8;
            if (*(uint8_t *)&g_146ba7c49 != 0) {
                v99 = 0x3f800000;
            } else {
                v99 = 0;
            }
            *(uint32_u *)(g_148fcaec0 + v67) = v99;
            v67 = v67 + 2044;
        } while (v67 != 0x324c);
        v100 = (uint8_t)(uint64_t)&v66->f0x12a8_64;
    } else {
        v101 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v102 = v101->f0x8_8;
        if (v102 == 0) {
            sub_1455db994();
            v103 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v104 = v103->f0x8_8;
        } else {
            v104 = v102;
        }
        v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v106 = *(ptr_u *)v105;
        if (v106 != NULL) {
            if (__builtin_expect(!!(v104 == 0), 0)) {
                sub_1455db994();
                v107 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v106 = *(ptr_u *)v105;
                v104 = v107->f0x8_8;
                v36 = v105;
            }
            v106->f0x20_64 = v106->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v104 == 0), 0)) {
            sub_1455db994();
            v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v104 = v108->f0x8_8;
        }
        v109 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v110 = *(ptr_u *)v109;
        if (v110 != NULL) {
            if (__builtin_expect(!!(v104 == 0), 0)) {
                sub_1455db994();
                v111 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v110 = *(ptr_u *)v109;
                v104 = v111->f0x8_8;
                v36 = v109;
            }
            v110->f0x20_64 = v110->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v104 == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v112 = (void *)&g_148fcf8c4;
        } else {
            v113 = (void *)*(uint64_t __seg_gs *)0x58;
            v114 = *(uint64_u *)v113 + 4756;
            v115 = *(ptr_u *)(v113 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v115->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v116 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v114;
                v117 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v118 = v117->f0x8_8;
                if (__builtin_expect(!!(v118 != 0), 0)) {
                    v119 = v118;
                } else {
                    sub_1455db994();
                    v120 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v119 = v120->f0x8_8;
                }
            } else {
                v116 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v114;
                v119 = 1;
            }
            v121 = ((uint64_t)((uint8_t)v116 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v121 = *(uint32_u *)v121 | 8;
            if (__builtin_expect(!!(v119 == 0), 0)) {
                sub_1455db994();
                rbp = (v116 & 0xffffffffffffff00) | *(uint8_t *)v114;
                v122 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v123 = v122->f0x8_8;
                if (__builtin_expect(!!(v123 != 0), 0)) {
                    v124 = v123;
                } else {
                    sub_1455db994();
                    v125 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v124 = v125->f0x8_8;
                }
            } else {
                rbp = (v116 & 0xffffffffffffff00) | *(uint8_t *)v114;
                v124 = 1;
            }
            v126 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v126 = *(uint32_u *)v126 | 8;
            if (__builtin_expect(!!(v124 == 0), 0)) {
                sub_1455db994();
                v36 = *(uint8_t *)v114;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v36 = *(uint8_t *)v114;
            }
            v112 = (void *)&g_148fcf8b0 + ((uint64_t)(v36 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v112 = *(uint8_t *)v112 | 8;
        if (*(uint8_t *)&g_146ba7c49 != 0) {
            v127 = 0x3f800000;
        } else {
            v127 = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v128 = (void *)*(uint64_t __seg_gs *)0x58;
            v100 = *(uint8_t *)(*(uint64_u *)v128 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v128 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v100 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v95 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcb124 + (v100 + v95) * 2044) = v127;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v129);
        v95 = (v129 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v95 & 1) == 0) {
        v130 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v131 = 616;
        do {
            v132 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v133 = v132->f0x8_8;
            if (__builtin_expect(!!(v133 == 0), 0)) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
                v134 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v135 = v134->f0x8_8;
            } else {
                v135 = v133;
            }
            v136 = (struct s_1453c8f20_36 *)v130->f0x12a8_64;
            if (v136 != NULL) {
                if (__builtin_expect(!!(v135 == 0), 0)) {
                    *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                    sub_1455db994();
                    v137 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v136 = (struct s_1453c8f20_36 *)v130->f0x12a8_64;
                    v135 = v137->f0x8_8;
                }
                v136->f0x20_64 = v136->f0x20_64 | 0x10000000000;
            }
            if (v135 == 0) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
                v138 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v135 = v138->f0x8_8;
            }
            v139 = (struct s_1453c8f20_37 *)v130->f0x1108_64;
            if (v139 != NULL) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                if (__builtin_expect(!!(v135 == 0), 0)) {
                    sub_1455db994();
                    v140 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v139 = (struct s_1453c8f20_37 *)v130->f0x1108_64;
                    v135 = v140->f0x8_8;
                }
                v139->f0x20_64 = v139->f0x20_64 | 0x10000000000;
            }
            if (v135 == 0) {
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                sub_1455db994();
            }
            v141 = *(uint8_t *)v1;
            if (v141 == 1) {
                v142 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
                *(uint64_u *)local_80 = *(uint64_u *)v142 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v142 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v143 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v144 = v143->f0x8_8;
                    v145 = *(uint8_t *)*(uint64_u *)local_80;
                    if (v144 != 0) {
                        v146 = v144;
                    } else {
                        sub_1455db994();
                        v147 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v146 = v147->f0x8_8;
                    }
                    v148 = v145 + (uint32_t)*(uint8_t *)v1;
                    v149 = (v148 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v149 = *(uint32_u *)v149 | 8;
                    if (v146 == 0) {
                        sub_1455db994();
                        v150 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v151 = v150->f0x8_8;
                        v152 = (v148 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)local_80;
                        if (__builtin_expect(!!(v151 != 0), 0)) {
                            v153 = v151;
                        } else {
                            sub_1455db994();
                            v154 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v153 = v154->f0x8_8;
                        }
                    } else {
                        v155 = *(ptr_u *)local_80;
                        v152 = (v148 & 0xffffffffffffff00) | *(uint8_t *)v155;
                        v153 = 1;
                    }
                    v156 = ((uint64_t)((uint8_t)v152 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v156 = *(uint32_u *)v156 | 8;
                    if (v153 == 0) {
                        sub_1455db994();
                        rbp = (v152 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)local_80;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        rbp = (v152 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)local_80;
                    }
                    v157 = *(uint8_t *)v1;
                    v158 = ((uint64_t)((uint8_t)rbp + (uint32_t)v157) << 2) + (uint64_t)&g_148fcf8b0;
                    v159 = v157;
                } else {
                    v160 = (uint64_t)(v141 + (uint32_t)*(uint8_t *)*(uint64_u *)local_80) << 2;
                    v161 = v160 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v161 = *(uint32_u *)v161 | 8;
                    v162 = v160 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v162 = *(uint8_t *)v162 | 8;
                    v158 = v160 + (uint64_t)&g_148fcf8b0;
                    v159 = v141;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v158 = (uint64_t)&g_148fcf8c4;
                v159 = v141;
            }
            *(uint8_t *)v158 = *(uint8_t *)v158 | 8;
            if (*(uint8_t *)&g_146ba7c4a != 0) {
                v163 = 0x3f800000;
            } else {
                v163 = 0;
            }
            *(uint32_u *)(g_148fcaec0 + v131) = v163;
            v131 = v131 + 2044;
        } while (v131 != 0x3250);
        v164 = (uint8_t)(uint64_t)&v130->f0x12a8_64;
    } else {
        v165 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v166 = v165->f0x8_8;
        if (v166 == 0) {
            sub_1455db994();
            v167 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v168 = v167->f0x8_8;
        } else {
            v168 = v166;
        }
        v169 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v170 = *(ptr_u *)v169;
        if (v170 != NULL) {
            if (v168 == 0) {
                sub_1455db994();
                v171 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v170 = *(ptr_u *)v169;
                v168 = v171->f0x8_8;
                v100 = v169;
            }
            v170->f0x20_64 = v170->f0x20_64 | 0x10000000000;
        }
        if (v168 == 0) {
            sub_1455db994();
            v172 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v168 = v172->f0x8_8;
        }
        v173 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v174 = *(ptr_u *)v173;
        if (v174 != NULL) {
            if (v168 == 0) {
                sub_1455db994();
                v175 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v174 = *(ptr_u *)v173;
                v168 = v175->f0x8_8;
                v100 = v173;
            }
            v174->f0x20_64 = v174->f0x20_64 | 0x10000000000;
        }
        if (v168 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v176 = (void *)&g_148fcf8c4;
        } else {
            v177 = (void *)*(uint64_t __seg_gs *)0x58;
            v178 = *(uint64_u *)v177 + 4756;
            v179 = *(ptr_u *)(v177 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v179->f0x8_8 == 0) {
                sub_1455db994();
                v180 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v178;
                v181 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v182 = v181->f0x8_8;
                if (__builtin_expect(!!(v182 != 0), 0)) {
                    v183 = v182;
                } else {
                    sub_1455db994();
                    v184 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v183 = v184->f0x8_8;
                }
            } else {
                v180 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v178;
                v183 = 1;
            }
            v185 = ((uint64_t)((uint8_t)v180 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v185 = *(uint32_u *)v185 | 8;
            if (v183 == 0) {
                sub_1455db994();
                rbp = (v180 & 0xffffffffffffff00) | *(uint8_t *)v178;
                v186 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v187 = v186->f0x8_8;
                if (__builtin_expect(!!(v187 != 0), 0)) {
                    v188 = v187;
                } else {
                    sub_1455db994();
                    v189 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v188 = v189->f0x8_8;
                }
            } else {
                rbp = (v180 & 0xffffffffffffff00) | *(uint8_t *)v178;
                v188 = 1;
            }
            v190 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v190 = *(uint32_u *)v190 | 8;
            if (v188 == 0) {
                sub_1455db994();
                v100 = *(uint8_t *)v178;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v100 = *(uint8_t *)v178;
            }
            v176 = (void *)&g_148fcf8b0 + ((uint64_t)(v100 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v176 = *(uint8_t *)v176 | 8;
        if (*(uint8_t *)&g_146ba7c4a != 0) {
            v191 = 0x3f800000;
        } else {
            v191 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v192 = (void *)*(uint64_t __seg_gs *)0x58;
            v164 = *(uint8_t *)(*(uint64_u *)v192 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v192 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v164 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v159 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcb128 + (v164 + v159) * 2044) = v191;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v193);
        v159 = (v193 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v159 & 1) == 0) {
        v194 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        v195 = 620;
        do {
            v196 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v197 = v196->f0x8_8;
            if (v197 == 0) {
                sub_1455db994();
                v198 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v199 = v198->f0x8_8;
            } else {
                v199 = v197;
            }
            v200 = (struct s_1453c8f20_36 *)v194->f0x12a8_64;
            if (v200 != NULL) {
                if (v199 == 0) {
                    sub_1455db994();
                    v201 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v200 = (struct s_1453c8f20_36 *)v194->f0x12a8_64;
                    v199 = v201->f0x8_8;
                }
                v200->f0x20_64 = v200->f0x20_64 | 0x10000000000;
            }
            if (v199 == 0) {
                sub_1455db994();
                v202 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v199 = v202->f0x8_8;
            }
            v203 = (struct s_1453c8f20_37 *)v194->f0x1108_64;
            if (v203 != NULL) {
                if (v199 == 0) {
                    sub_1455db994();
                    v204 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v203 = (struct s_1453c8f20_37 *)v194->f0x1108_64;
                    v199 = v204->f0x8_8;
                }
                v203->f0x20_64 = v203->f0x20_64 | 0x10000000000;
            }
            if (v199 == 0) {
                sub_1455db994();
            }
            v205 = *(uint8_t *)v1;
            if (v205 == 1) {
                v206 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_80 = *(uint64_u *)v206 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v206 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v207 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v208 = v207->f0x8_8;
                    v209 = *(uint8_t *)*(uint64_u *)local_80;
                    if (__builtin_expect(!!(v208 != 0), 0)) {
                        v210 = v208;
                    } else {
                        sub_1455db994();
                        v211 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v210 = v211->f0x8_8;
                    }
                    v212 = v209 + (uint32_t)*(uint8_t *)v1;
                    v213 = (v212 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v213 = *(uint32_u *)v213 | 8;
                    if (v210 == 0) {
                        sub_1455db994();
                        v214 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v215 = v214->f0x8_8;
                        v216 = *(uint8_t *)*(uint64_u *)local_80;
                        if (__builtin_expect(!!(v215 != 0), 0)) {
                            v217 = v215;
                        } else {
                            sub_1455db994();
                            v218 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v217 = v218->f0x8_8;
                        }
                    } else {
                        v219 = *(ptr_u *)local_80;
                        v216 = *(uint8_t *)v219;
                        v217 = 1;
                    }
                    v220 = ((uint64_t)(v216 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v220 = *(uint32_u *)v220 | 8;
                    if (v217 == 0) {
                        sub_1455db994();
                        v221 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)local_80 = *(uint8_t *)*(uint64_u *)local_80;
                        if (v221 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)local_80 = *(uint8_t *)*(uint64_u *)local_80;
                    }
                    v222 = *(uint8_t *)v1;
                    v223 = ((uint64_t)(*(uint8_t *)local_80 + (uint32_t)v222) << 2) + (uint64_t)&g_148fcf8b0;
                    v224 = v222;
                } else {
                    v225 = (uint64_t)(v205 + (uint32_t)*(uint8_t *)*(uint64_u *)local_80) << 2;
                    v226 = v225 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v226 = *(uint32_u *)v226 | 8;
                    v227 = v225 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v227 = *(uint8_t *)v227 | 8;
                    v223 = v225 + (uint64_t)&g_148fcf8b0;
                    v224 = v205;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v223 = (uint64_t)&g_148fcf8c4;
                v224 = v205;
            }
            v228 = *(uint32_u *)&g_148fcf9f4;
            *(uint8_t *)v223 = *(uint8_t *)v223 | 8;
            *(uint32_u *)(g_148fcaec0 + v195) = (uint32_t)as_u128(exp2f(v228));
            v195 = v195 + 2044;
        } while (v195 != 0x3254);
        v229 = (uint8_t)(uint64_t)&v194->f0x12a8_64;
    } else {
        v230 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v231 = v230->f0x8_8;
        if (v231 == 0) {
            sub_1455db994();
            v232 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v233 = v232->f0x8_8;
        } else {
            v233 = v231;
        }
        v234 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v235 = *(ptr_u *)v234;
        if (v235 != NULL) {
            if (v233 == 0) {
                sub_1455db994();
                v236 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v235 = *(ptr_u *)v234;
                v233 = v236->f0x8_8;
                v164 = v234;
            }
            v235->f0x20_64 = v235->f0x20_64 | 0x10000000000;
        }
        if (v233 == 0) {
            sub_1455db994();
            v237 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v233 = v237->f0x8_8;
        }
        v238 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v239 = *(ptr_u *)v238;
        if (v239 != NULL) {
            if (v233 == 0) {
                sub_1455db994();
                v240 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v239 = *(ptr_u *)v238;
                v233 = v240->f0x8_8;
                v164 = v238;
            }
            v239->f0x20_64 = v239->f0x20_64 | 0x10000000000;
        }
        if (v233 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v241 = (void *)&g_148fcf8c4;
        } else {
            v242 = (void *)*(uint64_t __seg_gs *)0x58;
            v243 = *(uint64_u *)v242 + 4756;
            v244 = *(ptr_u *)(v242 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v244->f0x8_8 == 0) {
                sub_1455db994();
                v245 = *(uint8_t *)v243;
                v246 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v247 = v246->f0x8_8;
                if (__builtin_expect(!!(v247 != 0), 0)) {
                    v248 = v247;
                } else {
                    sub_1455db994();
                    v249 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v248 = v249->f0x8_8;
                }
            } else {
                v245 = *(uint8_t *)v243;
                v248 = 1;
            }
            v250 = ((uint64_t)(v245 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v250 = *(uint32_u *)v250 | 8;
            if (v248 == 0) {
                sub_1455db994();
                v251 = *(uint8_t *)v243;
                v252 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v253 = v252->f0x8_8;
                if (__builtin_expect(!!(v253 != 0), 0)) {
                    v254 = v253;
                } else {
                    sub_1455db994();
                    v255 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v254 = v255->f0x8_8;
                }
            } else {
                v251 = *(uint8_t *)v243;
                v254 = 1;
            }
            v256 = ((uint64_t)(v251 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v256 = *(uint32_u *)v256 | 8;
            if (v254 == 0) {
                sub_1455db994();
                v164 = *(uint8_t *)v243;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v164 = *(uint8_t *)v243;
            }
            v241 = (void *)&g_148fcf8b0 + ((uint64_t)(v164 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        v257 = *(uint32_u *)&g_148fcf9f4;
        *(uint8_t *)v241 = *(uint8_t *)v241 | 8;
        v258 = exp2f(v257);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v259 = (void *)*(uint64_t __seg_gs *)0x58;
            v229 = *(uint8_t *)(*(uint64_u *)v259 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v259 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v229 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v224 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcb12c + (v229 + v224) * 2044) = v258;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v224 = (v224 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v224 & 1) == 0) {
        v260 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        v261 = 624;
        do {
            v262 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v263 = v262->f0x8_8;
            if (v263 == 0) {
                sub_1455db994();
                v264 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v265 = v264->f0x8_8;
            } else {
                v265 = v263;
            }
            v266 = (struct s_1453c8f20_36 *)v260->f0x12a8_64;
            if (__builtin_expect(!!(v266 != NULL), 0)) {
                if (v265 == 0) {
                    sub_1455db994();
                    v267 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v266 = (struct s_1453c8f20_36 *)v260->f0x12a8_64;
                    v265 = v267->f0x8_8;
                }
                v266->f0x20_64 = v266->f0x20_64 | 0x10000000000;
            }
            if (v265 == 0) {
                sub_1455db994();
                v268 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v265 = v268->f0x8_8;
            }
            v269 = (struct s_1453c8f20_37 *)v260->f0x1108_64;
            if (v269 != NULL) {
                if (v265 == 0) {
                    sub_1455db994();
                    v270 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v269 = (struct s_1453c8f20_37 *)v260->f0x1108_64;
                    v265 = v270->f0x8_8;
                }
                v269->f0x20_64 = v269->f0x20_64 | 0x10000000000;
            }
            if (v265 == 0) {
                sub_1455db994();
            }
            v271 = *(uint8_t *)v1;
            if (v271 == 1) {
                v272 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_80 = *(uint64_u *)v272 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v272 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v273 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v274 = v273->f0x8_8;
                    v275 = *(uint8_t *)*(uint64_u *)local_80;
                    if (v274 != 0) {
                        v276 = v274;
                    } else {
                        sub_1455db994();
                        v277 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v276 = v277->f0x8_8;
                    }
                    v278 = v275 + (uint32_t)*(uint8_t *)v1;
                    v279 = (v278 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v279 = *(uint32_u *)v279 | 8;
                    if (v276 == 0) {
                        sub_1455db994();
                        v280 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v281 = v280->f0x8_8;
                        v282 = *(uint8_t *)*(uint64_u *)local_80;
                        if (v281 != 0) {
                            v283 = v281;
                        } else {
                            sub_1455db994();
                            v284 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v283 = v284->f0x8_8;
                        }
                    } else {
                        v285 = *(ptr_u *)local_80;
                        v282 = *(uint8_t *)v285;
                        v283 = 1;
                    }
                    v286 = ((uint64_t)(v282 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v286 = *(uint32_u *)v286 | 8;
                    if (v283 == 0) {
                        sub_1455db994();
                        v287 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)local_80 = *(uint8_t *)*(uint64_u *)local_80;
                        if (v287 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)local_80 = *(uint8_t *)*(uint64_u *)local_80;
                    }
                    v288 = *(uint8_t *)v1;
                    v289 = ((uint64_t)(*(uint8_t *)local_80 + (uint32_t)v288) << 2) + (uint64_t)&g_148fcf8b0;
                    v290 = v288;
                } else {
                    v291 = (uint64_t)(v271 + (uint32_t)*(uint8_t *)*(uint64_u *)local_80) << 2;
                    v292 = v291 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v292 = *(uint32_u *)v292 | 8;
                    v293 = v291 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v293 = *(uint8_t *)v293 | 8;
                    v289 = v291 + (uint64_t)&g_148fcf8b0;
                    v290 = v271;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v289 = (uint64_t)&g_148fcf8c4;
                v290 = v271;
            }
            v294 = *(uint32_u *)&g_148fcf9f8;
            *(uint8_t *)v289 = *(uint8_t *)v289 | 8;
            *(uint32_u *)(g_148fcaec0 + v261) = (uint32_t)as_u128(exp2f(v294));
            v261 = v261 + 2044;
        } while (v261 != 0x3258);
        v295 = (uint8_t)(uint64_t)&v260->f0x12a8_64;
    } else {
        v296 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v297 = v296->f0x8_8;
        if (v297 == 0) {
            sub_1455db994();
            v298 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v299 = v298->f0x8_8;
        } else {
            v299 = v297;
        }
        v300 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v301 = *(ptr_u *)v300;
        if (v301 != NULL) {
            if (v299 == 0) {
                sub_1455db994();
                v302 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v301 = *(ptr_u *)v300;
                v299 = v302->f0x8_8;
                v229 = v300;
            }
            v301->f0x20_64 = v301->f0x20_64 | 0x10000000000;
        }
        if (v299 == 0) {
            sub_1455db994();
            v303 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v299 = v303->f0x8_8;
        }
        v304 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v305 = *(ptr_u *)v304;
        if (v305 != NULL) {
            if (v299 == 0) {
                sub_1455db994();
                v306 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v305 = *(ptr_u *)v304;
                v299 = v306->f0x8_8;
                v229 = v304;
            }
            v305->f0x20_64 = v305->f0x20_64 | 0x10000000000;
        }
        if (v299 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v307 = (void *)&g_148fcf8c4;
        } else {
            v308 = (void *)*(uint64_t __seg_gs *)0x58;
            v309 = *(uint64_u *)v308 + 4756;
            v310 = *(ptr_u *)(v308 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v310->f0x8_8 == 0) {
                sub_1455db994();
                v311 = *(uint8_t *)v309;
                v312 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v313 = v312->f0x8_8;
                if (v313 != 0) {
                    v314 = v313;
                } else {
                    sub_1455db994();
                    v315 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v314 = v315->f0x8_8;
                }
            } else {
                v311 = *(uint8_t *)v309;
                v314 = 1;
            }
            v316 = ((uint64_t)(v311 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v316 = *(uint32_u *)v316 | 8;
            if (v314 == 0) {
                sub_1455db994();
                v317 = *(uint8_t *)v309;
                v318 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v319 = v318->f0x8_8;
                if (v319 != 0) {
                    v320 = v319;
                } else {
                    sub_1455db994();
                    v321 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v320 = v321->f0x8_8;
                }
            } else {
                v317 = *(uint8_t *)v309;
                v320 = 1;
            }
            v322 = ((uint64_t)(v317 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v322 = *(uint32_u *)v322 | 8;
            if (v320 == 0) {
                sub_1455db994();
                v229 = *(uint8_t *)v309;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v229 = *(uint8_t *)v309;
            }
            v307 = (void *)&g_148fcf8b0 + ((uint64_t)(v229 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        v323 = *(uint32_u *)&g_148fcf9f8;
        *(uint8_t *)v307 = *(uint8_t *)v307 | 8;
        v324 = exp2f(v323);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v325 = (void *)*(uint64_t __seg_gs *)0x58;
            v295 = *(uint8_t *)(*(uint64_u *)v325 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v325 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v295 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v290 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcb130 + (v295 + v290) * 2044) = v324;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v290 = (v290 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v290 & 1) == 0) {
        v326 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        v327 = 628;
        do {
            v328 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v329 = v328->f0x8_8;
            if (v329 == 0) {
                sub_1455db994();
                v330 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v331 = v330->f0x8_8;
            } else {
                v331 = v329;
            }
            v332 = (struct s_1453c8f20_36 *)v326->f0x12a8_64;
            if (v332 != NULL) {
                if (v331 == 0) {
                    sub_1455db994();
                    v333 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v332 = (struct s_1453c8f20_36 *)v326->f0x12a8_64;
                    v331 = v333->f0x8_8;
                }
                v332->f0x20_64 = v332->f0x20_64 | 0x10000000000;
            }
            if (v331 == 0) {
                sub_1455db994();
                v334 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v331 = v334->f0x8_8;
            }
            v335 = (struct s_1453c8f20_37 *)v326->f0x1108_64;
            if (v335 != NULL) {
                if (v331 == 0) {
                    sub_1455db994();
                    v336 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v335 = (struct s_1453c8f20_37 *)v326->f0x1108_64;
                    v331 = v336->f0x8_8;
                }
                v335->f0x20_64 = v335->f0x20_64 | 0x10000000000;
            }
            if (v331 == 0) {
                sub_1455db994();
            }
            v337 = *(uint8_t *)v1;
            if (v337 == 1) {
                v338 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_80 = *(uint64_u *)v338 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v338 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v339 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v340 = v339->f0x8_8;
                    v341 = *(uint8_t *)*(uint64_u *)local_80;
                    if (v340 != 0) {
                        v342 = v340;
                    } else {
                        sub_1455db994();
                        v343 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v342 = v343->f0x8_8;
                    }
                    v344 = v341 + (uint32_t)*(uint8_t *)v1;
                    v345 = (v344 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v345 = *(uint32_u *)v345 | 8;
                    if (v342 == 0) {
                        sub_1455db994();
                        v346 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v347 = v346->f0x8_8;
                        v348 = *(uint8_t *)*(uint64_u *)local_80;
                        if (v347 != 0) {
                            v349 = v347;
                        } else {
                            sub_1455db994();
                            v350 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v349 = v350->f0x8_8;
                        }
                    } else {
                        v351 = *(ptr_u *)local_80;
                        v348 = *(uint8_t *)v351;
                        v349 = 1;
                    }
                    v352 = ((uint64_t)(v348 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v352 = *(uint32_u *)v352 | 8;
                    if (v349 == 0) {
                        sub_1455db994();
                        v353 = *(uint8_t *)*(uint64_u *)local_80;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v353 = *(uint8_t *)*(uint64_u *)local_80;
                    }
                    v354 = ((uint64_t)(v353 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v355 = (uint64_t)(v337 + (uint32_t)*(uint8_t *)*(uint64_u *)local_80) << 2;
                    v356 = v355 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v356 = *(uint32_u *)v356 | 8;
                    v357 = v355 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v357 = *(uint8_t *)v357 | 8;
                    v354 = v355 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v354 = (uint64_t)&g_148fcf8c4;
            }
            v358 = *(uint32_u *)&g_148fcf9fc;
            *(uint8_t *)v354 = *(uint8_t *)v354 | 8;
            *(uint32_u *)(g_148fcaec0 + v327) = (uint32_t)as_u128(exp2f(v358));
            v327 = v327 + 2044;
        } while (v327 != 0x325c);
    } else {
        v359 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v360 = v359->f0x8_8;
        if (v360 == 0) {
            sub_1455db994();
            v361 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v362 = ((uint64_t)v361 & 0xffffffffffffff00) | v361->f0x8_8;
        } else {
            v362 = ((uint64_t)v359 & 0xffffffffffffff00) | v360;
        }
        v363 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v364 = *(ptr_u *)v363;
        if (v364 != NULL) {
            if ((uint8_t)v362 == 0) {
                sub_1455db994();
                v365 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v364 = *(ptr_u *)v363;
                v362 = ((uint64_t)v365 & 0xffffffffffffff00) | v365->f0x8_8;
                v295 = v363;
            }
            v364->f0x20_64 = v364->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v362 == 0) {
            sub_1455db994();
            v366 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v362 = ((uint64_t)v366 & 0xffffffffffffff00) | v366->f0x8_8;
        }
        v367 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v368 = *(ptr_u *)v367;
        if (v368 != NULL) {
            if ((uint8_t)v362 == 0) {
                sub_1455db994();
                v369 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v368 = *(ptr_u *)v367;
                v362 = ((uint64_t)v369 & 0xffffffffffffff00) | v369->f0x8_8;
                v295 = v367;
            }
            v368->f0x20_64 = v368->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v362 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v362);
        }
        v370 = *(uint8_t *)v1;
        v371 = v370;
        if (v370 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v372 = (void *)&g_148fcf8c4;
        } else {
            v373 = (void *)*(uint64_t __seg_gs *)0x58;
            v374 = *(uint64_u *)v373 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v373 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v375 = *(uint8_t *)v374;
                v295 = v375;
                v376 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v376->f0x8_8 == 0) {
                    sub_1455db994();
                    v377 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v378 = *(uint8_t *)v1;
                    v379 = v375 + (uint32_t)v378;
                    v380 = (v379 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v380 = *(uint32_u *)v380 | 8;
                    if (v377->f0x8_8 != 0) {
                        v295 = *(uint8_t *)v374;
                        v371 = v378;
                        goto L_b134;
                    }
                    sub_1455db994();
                    v381 = *(uint8_t *)v374;
                    v295 = v381;
                    v382 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v382->f0x8_8 != 0) {
                        v371 = *(uint8_t *)v1;
                        goto L_b134;
                    }
                    sub_1455db994();
                    v383 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v384 = v381 + (uint32_t)*(uint8_t *)v1;
                    v385 = (v384 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v385 = *(uint32_u *)v385 | 8;
                    if (v383->f0x8_8 != 0) {
                        v295 = *(uint8_t *)v374;
                        goto L_b135;
                    }
                    sub_1455db994();
                    v295 = *(uint8_t *)v374;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b135;
                    sub_1455db994();
                    goto L_b135;
                }
                v371 = *(uint8_t *)v1;
            } else {
                v295 = *(uint8_t *)v374;
            }
            v386 = ((uint64_t)(v371 + (uint32_t)v295) << 2) + (uint64_t)g_148fcf880;
            *(uint8_t *)v386 = *(uint8_t *)v386 | 8;
        L_b134:
            v387 = ((uint64_t)(v371 + (uint32_t)v295) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v387 = *(uint8_t *)v387 | 8;
        L_b135:
            v372 = (void *)&g_148fcf8b0 + ((uint64_t)(v295 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        v388 = *(uint32_u *)&g_148fcf9fc;
        *(uint8_t *)v372 = *(uint8_t *)v372 | 8;
        v389 = exp2f(v388);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v390 = (void *)*(uint64_t __seg_gs *)0x58;
            v391 = *(uint8_t *)(*(uint64_u *)v390 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v390 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v391 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fcb134 + (*(uint8_t *)v1 + (uint64_t)v391) * 2044) = v389;
    }
    sub_1453cb980(0);
    sub_1453cb940(); return;
}

void sub_1453cb940(void)
{
    sub_1453cb970(sub_1453cb960()); return;
}

void *sub_1453cb960(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_148527bf8 + 40);
}

void sub_1453cb970(uint64_t a1)
{
    sub_1450cc7e0(*(uint16_u *)&g_148fcf962, a1); return;
}

void sub_1453cb980(uint32_t a1)
{
    uint64_t v1, v3, v17, v22, v24, v25, v26, v27, v31, v35, v39, v40, v44, v49, v53, v54, v55, v56, v57;
    struct s_1453cb980_34 *v2;
    uint8_t v4, v6, v12, v14, v16, v19, v20, v23, v28, v30, v38, v42, v43, v45, v46, v48, v50, v59;
    struct s_1453cb980_44 *v5;
    struct s_1453cb980_36 *v7, *v32;
    struct s_1453cb980_45 *v8;
    struct s_1453cb980_46 *v9;
    struct s_1453cb980_37 *v10, *v36;
    struct s_1453cb980_47 *v11;
    struct s_1453cb980_48 *v13;
    struct s_1453cb980_56 *v15;
    struct s_1453cb980_57 *v18;
    struct s_1453cb980_58 *v21;
    struct s_1453cb980_49 *v29;
    struct s_1453cb980_53 *v33;
    struct s_1453cb980_50 *v34;
    struct s_1453cb980_52 *v37;
    void *v41, *v58;
    struct s_1453cb980_41 *v47;
    struct s_1453cb980_54 *v51;
    struct s_1453cb980_55 *v52;
    uint8_t local_78[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 96;
        do {
            v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v4 == 0) {
                sub_1455db994();
                v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v5->f0x8_8;
            } else {
                v6 = v4;
            }
            v7 = (struct s_1453cb980_36 *)v2->f0x12a8_64;
            if (v7 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = (struct s_1453cb980_36 *)v2->f0x12a8_64;
                    v6 = v8->f0x8_8;
                }
                v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v9->f0x8_8;
            }
            v10 = (struct s_1453cb980_37 *)v2->f0x1108_64;
            if (v10 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v10 = (struct s_1453cb980_37 *)v2->f0x1108_64;
                    v6 = v11->f0x8_8;
                }
                v10->f0x20_64 = v10->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v12 = *(uint8_t *)v1;
            if (__builtin_expect(!!(v12 == 1), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = v13->f0x8_8;
                    *(uint64_u *)local_78 = v2->f0x1294_8;
                    if (__builtin_expect(!!(v14 == 0), 0)) {
                        sub_1455db994();
                        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v16 = v15->f0x8_8;
                    } else {
                        v16 = v14;
                    }
                    v17 = ((uint64_t)((uint32_t)*(uint64_u *)local_78 + *(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v17 = *(uint32_u *)v17 | 1;
                    if (__builtin_expect(!!(v16 == 0), 0)) {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v19 = v18->f0x8_8;
                        *(uint8_t *)local_78 = v2->f0x1294_8;
                        if (__builtin_expect(!!(v19 != 0), 0)) {
                            v20 = v19;
                        } else {
                            sub_1455db994();
                            v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v20 = v21->f0x8_8;
                        }
                    } else {
                        *(uint8_t *)local_78 = v2->f0x1294_8;
                        v20 = 1;
                    }
                    v22 = ((uint64_t)(*(uint8_t *)local_78 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | 1;
                    if (__builtin_expect(!!(v20 == 0), 0)) {
                        sub_1455db994();
                        v23 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)local_78 = v2->f0x1294_8;
                        if (v23 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)local_78 = v2->f0x1294_8;
                    }
                    v24 = ((uint64_t)(*(uint8_t *)local_78 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v25 = (uint64_t)(v12 + (uint32_t)v2->f0x1294_8) << 2;
                    v26 = v25 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | 1;
                    v27 = v25 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v27 = *(uint8_t *)v27 | 1;
                    v24 = v25 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v24 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v24 = *(uint8_t *)v24 | 1;
            *(uint32_u *)(g_148fca220 + v3) = a1;
            v3 = v3 + 128;
        } while (v3 != 864);
    } else {
        v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v28 == 0), 0)) {
            sub_1455db994();
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v29->f0x8_8;
        } else {
            v30 = v28;
        }
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v32 = *(ptr_u *)v31;
        if (v32 != NULL) {
            if (__builtin_expect(!!(v30 == 0), 0)) {
                sub_1455db994();
                v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v32 = *(ptr_u *)v31;
                v30 = v33->f0x8_8;
            }
            v32->f0x20_64 = v32->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v30 == 0), 0)) {
            sub_1455db994();
            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v34->f0x8_8;
        }
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            if (__builtin_expect(!!(v30 == 0), 0)) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = *(ptr_u *)v35;
                v30 = v37->f0x8_8;
            }
            v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v30 == 0), 0)) {
            sub_1455db994();
        }
        v38 = *(uint8_t *)v1;
        if (v38 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v39 = (uint64_t)&g_148fcf8c4;
            v40 = 0x10000000000;
        } else {
            v41 = (void *)*(uint64_t __seg_gs *)0x58;
            v40 = *(uint64_u *)v41 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v41 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v42 = *(uint8_t *)v40;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                    v43 = *(uint8_t *)v1;
                    v44 = ((uint64_t)(v42 + (uint32_t)v43) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v44 = *(uint32_u *)v44 | 1;
                    v45 = v42;
                    v46 = v43;
                } else {
                    sub_1455db994();
                    v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = *(uint8_t *)v1;
                    v49 = ((uint64_t)(v42 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v49 = *(uint32_u *)v49 | 1;
                    if (v47->f0x8_8 == 0) {
                        sub_1455db994();
                        v50 = *(uint8_t *)v40;
                        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v51->f0x8_8 == 0) {
                            sub_1455db994();
                            v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v53 = ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v53 = *(uint32_u *)v53 | 1;
                            if (v52->f0x8_8 != 0) {
                                v45 = *(uint8_t *)v40;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v45 = *(uint8_t *)v40;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v45 = v50;
                        v46 = *(uint8_t *)v1;
                    } else {
                        v45 = *(uint8_t *)v40;
                        v46 = v48;
                    }
                }
                v54 = ((uint64_t)(v46 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v54 = *(uint8_t *)v54 | 1;
            L_b23:
                v39 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v55 = (uint64_t)(v38 + (uint32_t)*(uint8_t *)v40) << 2;
                v56 = v55 + (uint64_t)g_148fcf880;
                *(uint32_u *)v56 = *(uint32_u *)v56 | 1;
                v57 = v55 + (uint64_t)g_148fcf898;
                *(uint8_t *)v57 = *(uint8_t *)v57 | 1;
                v39 = v55 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v39 = *(uint8_t *)v39 | 1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v58 = (void *)*(uint64_t __seg_gs *)0x58;
            v59 = *(uint8_t *)(*(uint64_u *)v58 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v59 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fca280 + ((v59 + (uint32_t)*(uint8_t *)v1) << 7)) = a1;
    }
    return;
}
