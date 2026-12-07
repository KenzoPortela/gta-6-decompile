#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419f9f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148b50.h"
#include "americas/src/sub_story/game/camera/camera_14127d920.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415241e0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/network/network_141921be0.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/peds/peds_141c41a80.h"
#include "americas/src/sub_story/game/camera/camera_141c975c0.h"
#include "americas/src/sub_story/game/task/ai_141ccb860.h"
#include "americas/src/sub_story/game/task/ai_141ccb8c0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c07b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c3520.h"
#include "americas/src/sub_story/game/peds/peds_1430c3a20.h"
#include "americas/src/sub_story/game/peds/peds_1430c3b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c3ec0.h"
#include "americas/src/sub_story/game/audio/audio_1430c3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c4c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c4cf0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/peds/peds_1454061c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145a0b1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b790.h"
#include "americas/src/sub_story/game/peds/peds_145d29c60.h"

int32_t class_1466503a0::class_1463ca1c0__vf13_off1()
{
    void *v1;

    if (this->f0x930_64 != 0) {
        sub_1419fa020(this, ((struct s_140001440_32 *)(this->f0x10_64)));
        sub_1419fa730(this);
        sub_1419fa110(this);
        sub_1419fa3b0(this);
        sub_1419fa550(this);
        sub_1419fa090(this);
        v1 = (void *)this->f0x930_64;
        if (__builtin_expect(!!((uint8_t)sub_1419fa000(*(uint8_t *)(((char *)(v1)) + 56), *(uint8_t *)(((char *)(v1)) + 58), this->f0xb9c_8) != 0), 0)) {
            sub_1430c3520(this);
        }
    }
    return 0;
}

int8_t sub_1419fa000(uint8_t a1, uint8_t a2, int8_t a3)
{
    return (a3 < 0) & (((a1 | a2) & 0x40) == 0);
}

void sub_1419fa020(struct class_1466503a0 *a1, struct s_1419fa020_1 *a2)
{
    uint64_t v1;
    struct s_1419fa020_32 *v2;

    if (__builtin_expect(!!((a1->f0xb97_8 & 1) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_141a1c6d0(a2->f0x9c_32) != 0) {
        v1 = ((uint64_t)(sub_1451cada0(a2->f0x9c_32)));
        if (v1 != 0) {
            v2 = (struct s_1419fa020_32 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
            if (v2 != NULL) {
                sub_14127de90(((struct class_14633ab50 *)(v2->f0xbb8_64)), *(uint32_u *)(a1->f0x930_64 + 80)); return;
            }
        }
    }
    return;
}

void sub_1419fa090(struct class_1466503a0 *a1)
{
    struct s_1419fa090_32 *v1;
    struct class_1463cb698 *v2;

    if ((int8_t)a1->f0xb9b_8 >= 0) {
        return;
    }
    v1 = (struct s_1419fa090_32 *)a1->f0x930_64;
    if (v1 == NULL || (v1->f0x38_8 & 4) != 0) {
        sub_145a1bb90(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
    }
    v2 = (struct class_1463cb698 *)a1->f0x290_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        a1->f0x290_64 = 0;
        v1 = (struct s_1419fa090_32 *)a1->f0x930_64;
    }
    sub_1430c0890(((struct s_1430c0890_0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_1419fa110(struct class_1466503a0 *a1)
{
    struct s_1419fa110_32 *v1;
    struct s_1419fa110_33 *v2;
    uint64_t v3;
    uint32_t v4, v9;
    struct s_1419fa110_34 *v5;
    uint8_t v6, v8, v10, v11;
    struct s_1419fa110_35 *v7;
    uint8_t local_44[4];
    uint8_t local_40[11];

    if ((a1->f0xb9d_8 & 0x20) != 0) {
        return;
    }
    if (0.0f >= a1->f0xd4_f32) {
        return;
    }
    v1 = (struct s_1419fa110_32 *)a1->f0x10_64;
    v2 = (struct s_1419fa110_33 *)sub_14197e4a0(((struct s_141148be0_0 *)(a1->f0x930_64)));
    v3 = sub_1419fa280(v1, v2, 0, 0);
    v4 = v1->f0x9c_32;
    v5 = (struct s_1419fa110_34 *)sub_144eda700(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x14_32 >> 12;
    }
    v7 = (struct s_1419fa110_35 *)sub_144da10f0(v4);
    if (v7 != NULL) {
        v7 = (struct s_1419fa110_35 *)sub_144f3ea60(((void *)(v7->f0x650_64)), 132, 3);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = (v7->f0x909_8 & 0x10) == 0 ? (uint32_t)v6 : 1;
            v7 = (struct s_1419fa110_35 *)(uint64_t)v6;
            v6 = v8;
        }
    }
    if (v2 != NULL) {
        if ((v6 & 1) == 0) {
            v9 = v2->f0x9c_32;
            v7 = (struct s_1419fa110_35 *)sub_144da10f0(v9);
            if (v7 != NULL) {
                *(uint32_u *)&local_40[7] = 0;
                *(uint64_u *)local_40 = 0;
                v7 = (struct s_1419fa110_35 *)sub_140330c10(((struct s_140330c10_0 *)(v7)), ((struct s_14001b020_1 *)(local_40)), local_44);
                v6 = (uint8_t)(uint64_t)v7 != 0 ? (uint32_t)v6 : (uint32_t)(*(uint8_t *)&local_40[10] >> 2);
            }
            if ((v6 & 1) == 0) {
                v7 = (struct s_1419fa110_35 *)sub_144f8be40(v9, 0, 0);
                v6 = (uint8_t)(uint64_t)v7;
            }
        }
    }
    if ((v6 & 1) == 0) {
        v10 = a1->f0xb9d_8;
        if (__builtin_expect(!!((v10 & 0x10) == 0), 0)) {
            if ((uint8_t)v3 != 0) {
                v11 = v10 | 0x10;
                a1->f0xb9d_8 = v11;
            }
            return;
        }
        if ((uint8_t)v3 != 0) {
            return;
        }
    }
    sub_1430c4c80(((struct s_1430c4c80_0 *)(a1->f0x930_64)), ((struct s_1401ef860_0 *)(a1->f0xb58_64)));
    v11 = a1->f0xb9d_8 | 0x20;
    a1->f0xb9d_8 = v11;
    return;
}

int32_t sub_1419fa280(struct s_1419fa280_0 *a1, struct s_1419fa280_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_38[14];
    uint8_t local_28[14];

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1419fa310(a1, a2, a3, a4, 137) == 0) {
        return 0;
    }
    *(uint64_u *)&local_28[6] = 0;
    *(uint64_u *)local_28 = 0;
    if ((uint8_t)sub_1451d1cf0(a1->f0x9c_32, local_28) == 0) {
        return 0;
    }
    *(uint64_u *)&local_38[6] = 0;
    *(uint64_u *)local_38 = 0;
    if ((uint8_t)sub_1451d1cf0(a2->f0x9c_32, local_38) != 0 && (*(uint32_u *)&local_28[4] == *(uint32_u *)local_38 || *(uint32_u *)&local_38[4] == *(uint32_u *)local_28)) {
        return 1;
    }
    return 0;
}

uint64_t sub_1419fa310(struct s_1419fa310_0 *a1, struct s_1419fa310_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a5;
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_1408469d0(a1->f0x9c_32)));
    }
    if (__builtin_expect(!!(a4 != 0), 1)) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(sub_1408469d0(a2->f0x9c_32)));
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v2 = ((uint64_t)(sub_1415241e0(a1->f0x9c_32, 0, 137)));
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v3 = ((uint64_t)(sub_1415241e0(a2->f0x9c_32, 0, v1)));
    }
    v4 = (v3 ^ (uint64_t)a1) | (v2 ^ (uint64_t)a2);
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
}

void sub_1419fa3b0(struct class_1466503a0 *a1)
{
    struct s_1419fa3b0_32 *v1;
    struct s_1419fa3b0_33 *v2;
    struct s_14154c5b0_0 *v3;
    struct s_1419fa3b0_34 *v4;
    uint32_t v5, v7;
    struct s_14154c5b0_0 *v6;
    uint8_t local_30[14];

    v1 = (struct s_1419fa3b0_32 *)a1->f0x10_64;
    v2 = (struct s_1419fa3b0_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((int8_t)a1->f0xb99_8 < 0) {
        v3 = (struct s_14154c5b0_0 *)sub_144f59270(v2);
        sub_14154c5a0(local_30);
        if (sub_14154c5b0(v3, *(uint32_u *)local_30) == 0) {
            v4 = (struct s_1419fa3b0_34 *)sub_14197e4a0(((struct s_141148be0_0 *)(a1->f0x930_64)));
            if (v4 != NULL) {
                if ((uint8_t)sub_144db7b40(v1->f0x9c_32) == 0) {
                    if ((uint8_t)sub_141365d70(v1) == 0) {
                        *(uint64_u *)&local_30[6] = 0;
                        *(uint64_u *)local_30 = 0;
                        if ((uint8_t)sub_1451d1cf0(v4->f0x9c_32, local_30) != 0) {
                            if ((*(uint8_t *)&local_30[12] & 4) != 0) goto L_b12;
                        }
                    }
                }
            }
            v5 = *(uint32_u *)(a1->f0x950_64 + 176);
            sub_1430c3b00(a1, (v5 & 0x180) != 128, (v5 >> 9) & 1 ? 1100 : ((int8_t)v5 > -1 ? (uint32_t)500 : 300));
            a1->f0xb9a_8 = a1->f0xb9a_8 | 4;
        }
    } else if ((a1->f0xb9a_8 & 4) != 0) {
        v6 = (struct s_14154c5b0_0 *)sub_144f59270(v2);
        sub_14154c5a0(local_30);
        if (sub_14154c5b0(v6, *(uint32_u *)local_30) != 0 && v2->f0x58d_8 == 0) {
            sub_1416d5420(v2, 0, 1, 0);
            a1->f0xb9a_8 = a1->f0xb9a_8 & 0xfb;
        }
    }
L_b12:
    v7 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((a1->f0xb9a_8 & 2) != 0) {
        sub_1430c3ec0(v7);
        sub_1430c3f10(a1, __noarg, __noarg, __noarg); return;
    }
    sub_141ccb860(v7); return;
}

void sub_1419fa550(struct class_1466503a0 *a1)
{
    struct s_1419fa550_33 *v1;
    struct s_1419fa550_35 *v2;
    uint128_t v3, v4, v7;
    struct s_144e43940_1 *v5;
    uint64_t v6, v8;
    struct s_1419fa550_36 *v9;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_50[60];

    v1 = (struct s_1419fa550_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((a1->f0xb99_8 & 1) == 0), 0)) {
        if ((a1->f0xb9a_8 & 1) != 0) {
            sub_144631610(v1->f0x9c_32, 0x7115574a, 0xffffffff); return;
        }
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v2 = (struct s_1419fa550_35 *)sub_14197e4c0(((struct s_141148be0_0 *)(a1->f0x930_64)));
        if (v2 == NULL) {
            v3 = *(uint128_u *)&g_14ab767a0;
            *(uint128_t *)local_78 = v3;
            *(uint64_u *)&local_78[16] = *(uint64_u *)&g_14ab767b0;
            local_80 = 0xffffffff00000000;
        } else {
            v4 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_78[16] = *(uint64_u *)&g_14ab767b0;
            v5 = (struct s_144e43940_1 *)v2->f0x38_64;
            *(uint128_t *)local_78 = v4;
            if (v5 == NULL) {
                local_80 = 0xffffffff00000000;
            } else {
                sub_144e43930(v5, ((struct s_14016a100_0 *)(&local_80)));
            }
        }
        v6 = local_80;
        v7 = *(uint128_t *)local_78;
        *(ptr_u *)local_50 = local_50;
        *(uint32_u *)&local_50[8] = 5;
        *(uint32_u *)&local_50[24] = 0;
        *(uint8_t *)&local_50[28] = 0;
        *(uint64_u *)&local_50[16] = v6;
        v8 = *(uint64_u *)&local_78[16];
        *(uint128_u *)&local_50[32] = v7;
        *(uint64_u *)&local_50[48] = v8;
        *(uint32_u *)&local_50[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_50)));
        v9 = (struct s_1419fa550_36 *)sub_1450f21c0(v1->f0x9c_32);
        if (v9 != NULL) {
            if ((uint8_t)sub_144ead4e0(v9->f0x8_64, ((void *)(v9->f0x28_64))) == 0) {
                if ((uint8_t)sub_140332520(v1, ((struct s_1403315c0_1 *)(local_50))) != 0) {
                    *(ptr_u *)local_78 = &local_80;
                    local_80 = (uint64_t)v1;
                    *(ptr_u *)&local_78[8] = (void *)sub_1430c3a20;
                    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
                }
            }
        }
    }
    return;
}

void sub_1419fa730(struct class_1466503a0 *a1)
{
    struct s_1419fa730_32 *v1;
    struct s_1419fa730_33 *v2;
    struct s_1401ef860_0 *v3;
    void *v4, *v8, *v10, *v117, *v215;
    uint128_t v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213;
    uint64_t v6, v7, v91, v158;
    struct s_1419fa730_34 *v9;
    struct s_145358920_0 *v55;
    struct s_1420cad50_1 *v214;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[24];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_1419fa730_32 *)a1->f0x930_64;
    v2 = (struct s_1419fa730_33 *)sub_141c41a80(v1->f0xf0_32, ((struct s_14002cd70_41 *)(v1->f0x418_64)), a1->f0x984_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!((v2->f0x51_8 & 3) != 0), 1)) {
        return;
    }
    v3 = (struct s_1401ef860_0 *)a1->f0xb58_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v2->f0x8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 224);
    v6 = sub_1430c4cf0(((struct s_1430c4cf0_0 *)(v1)), a1->f0xb9c_8, ((struct s_140082520_32 *)(v2)));
    v7 = sub_141921be0(v1, ((struct s_1400016d0_33 *)(a1->f0x950_64)), ((struct s_140082520_32 *)(v2)));
    if ((uint8_t)v6 == 0) {
        if ((a1->f0xb9c_8 & 0x20) != 0 && (int8_t)v2->f0x51_8 >= 0) {
            sub_141ccb8c0(a1); return;
        }
    } else {
        if ((uint8_t)v7 == 0) {
            return;
        }
        v8 = ((char *)((void *)v2)) + 16;
        v9 = (struct s_1419fa730_34 *)sub_1401ef860(v3, v8);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_144e3ba40(v9->f0x8_64, local_1b8);
            local_168 = v5;
            sub_145a0b1a0(a1, &local_158, ((struct s_140050480_35 *)(v2)), &local_168);
            sub_145d29c60(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(a1->f0x930_64)), local_1e8, ((struct s_145d29c60_3 *)(v2)), ((uint64_t)(&local_158)));
            v10 = *(ptr_u *)(*(uint64_u *)local_1b8 + 24);
            VCALL(v10, 37)(v10, local_128);
            v11 = v_shuffle32x4(0, *(uint128_u *)local_1e8, 4, 5, 6, 3);
            v12 = v_fmul32x4(v11, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
            v15 = v_sitof32x4(v14);
            v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v11));
            v17 = v_fmul32x4(v16, v16);
            v18 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v19 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
            v20 = v14 & u128(0x100000001, 0x100000001);
            v21 = v_select32x4(v_eq32x4(v20, 0), v19, v18);
            v22 = v_select32x4(v_sub32x4(0, v20), v19, v18);
            v23 = v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
            v24 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
            v25 = v_fmul32x4(v_shuffle32x4(v24, v23, 2, 6, 3, 7), v_shuffle32x4(v23, v24, 1, 1, 5, 4));
            v26 = (uint32_t)v23;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = (uint32_t)v24;
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = v_shuffle32x4(v_shuffle32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v24, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v31 = v_fmuladd32x4(v30, v29, v_fmul32x4(v25, v27));
            v32 = *(uint128_t *)&local_128[48];
            v33 = v_fmuladd32x4(v_fneg32x4(v27), v30, v_fmul32x4(v25, v29));
            v34 = local_158;
            local_1f8 = v_sub16x8(v34, v32);
            v35 = v_shuffle32x4(v_fsub32x4(v34, v32), local_1f8, 0, 1, 2, 7);
            v36 = *(uint128_t *)&local_128[16];
            v37 = *(uint128_t *)&local_128[32];
            v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v39 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v35);
            v40 = *(uint128_t *)local_128;
            v41 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
            v42 = v_shuffle32x4(v_fmul32x4(v39, v40), 0, 0, 1, 2, 7);
            v43 = v_shuffle32x4(v_fmul32x4(v39, v36), 0, 0, 1, 2, 7);
            v44 = v_shuffle32x4(v40, v37, 0, 4, 1, 5);
            v45 = v_shuffle32x4(v_fmul32x4(v37, v39), 0, 0, 1, 2, 7);
            v46 = v_shuffle32x4(v44, v41, 0, 4, 1, 5);
            v47 = v_shuffle32x4(v44, v41, 2, 6, 3, 7);
            v48 = (uint32_t)v31;
            v49 = v_shuffle32x4(v_shuffle32x4(v40, v37, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v50 = v_fmuladd32x4(v49, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v46)));
            v51 = (uint32_t)v33;
            v52 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
            v53 = v_fmuladd32x4(v49, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
            v54 = v_fadd32x4(v_shuffle32x4(v45, v43, 0, 2, 4, 6), v_shuffle32x4(v45, v43, 1, 3, 5, 7));
            local_178 = v_fadd32x4(v_shuffle32x4(v52, v54, 0, 2, 4, 6), v_shuffle32x4(v52, v54, 1, 3, 5, 7));
            sub_14065a490(local_1b8, &local_178);
            v55 = ((struct s_1400df830_32 *)(*(ptr_u *)local_1b8));
            v56 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
            v61 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
            v62 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
            v63 = (uint32_t)v60;
            v64 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_fmul32x4(v61, v_shuffle32x4(v50, v50, 1, 2, 4, 7)));
            v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = rsqrtps(v67);
            v69 = v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
            v70 = v_shuffle32x4(v69, v69, 2, 2, 6, 6);
            v71 = v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v62));
            v72 = rcpps(v70);
            v73 = (uint32_t)v71;
            v74 = v_fmuladd32x4(v_fmuladd32x4(v70, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72));
            v75 = v_fmuladd32x4(v_fneg32x4(v69), v69, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v76 = rsqrtps(v75);
            v77 = v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v78 = v_fcmp_ugt32x4(v_fadd32x4(v77, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v77, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v79 = v_select32x4(v78, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75), v60, 1, 3), v_shuffle64x2(v60, v69, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v74));
            v80 = v_select32x4(v78, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v71, v69, 1, 3), v69, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v74));
            v81 = rcpps(v79);
            v82 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
            v83 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v80);
            v84 = rcpps(v83);
            v85 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v86 = v_select32x4(v85, v_fmuladd32x4(v_fmuladd32x4(v83, v84, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)), v83);
            v87 = v_fmul32x4(v86, v86);
            v88 = v_fmul32x4(v87, v87);
            v89 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v86, v85 & ((v83 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
            v90 = v_select32x4(v_fcmp_oeq32x4(v79, v82), v_select32x4(v_fcmp_olt32x4(0, v80), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v79, v82), v_fadd32x4(v89, v_select32x4(v_fcmp_olt32x4(v80, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v89));
            local_188 = v_shuffle32x4(v_select32x4(v78, v90, (uint128_t)(uint64_t)v_fmul32x4(v70, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v90, 4, 1, 2, 3);
            sub_145358920(v55, &local_188);
        } else {
            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_128))->ctor_3();
            local_148 = v5;
            sub_145a0b1a0(a1, &local_138, ((struct s_140050480_35 *)(v2)), &local_148);
            sub_145d29c60(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(a1->f0x930_64)), local_1b8, ((struct s_145d29c60_3 *)(v2)), ((uint64_t)(&local_138)));
            v91 = VCALL(v4, 2)(v4);
            v92 = v_shuffle32x4(0, *(uint128_u *)local_1b8, 4, 5, 6, 3);
            v93 = local_138;
            *(uint64_u *)&local_128[48] = v91;
            v94 = v_fmul32x4(v92, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v95 = (v94 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v96 = v_ftosi_rtz32x4(v_fadd32x4(v94, v95));
            v97 = v_sitof32x4(v96);
            v98 = v_fmuladd32x4(v97, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v97, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v92));
            v99 = v_fmul32x4(v98, v98);
            v100 = v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v101 = v_fmuladd32x4(v_fmul32x4(v99, v98), v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v98);
            v102 = v96 & u128(0x100000001, 0x100000001);
            v103 = v_select32x4(v_eq32x4(v102, 0), v101, v100);
            v104 = v_select32x4(v_sub32x4(0, v102), v101, v100);
            v105 = v_select32x4(v_eq32x4(v96 & u128(0x200000002, 0x200000002), 0), v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000));
            v106 = v_select32x4(v_eq32x4(v_sub32x4(v96, v_eq32x4(v95, v95)) & u128(0x200000002, 0x200000002), 0), v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000));
            v107 = v105 ^ u128(0x8000000080000000, 0x8000000080000000);
            v108 = v_shuffle32x4(v106, v105, 2, 6, 3, 7);
            v109 = (uint32_t)v105;
            v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
            v111 = (uint32_t)v106;
            v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
            v113 = v_fmul32x4(v108, v_shuffle32x4(v105, v106, 1, 1, 5, 4));
            v114 = v_shuffle32x4(v_shuffle32x4(v107, v106, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v115 = v_fmuladd32x4(v114, v112, v_fmul32x4(v113, v110));
            v116 = v_fmuladd32x4(v_fneg32x4(v110), v114, v_fmul32x4(v113, v112));
            v117 = (void *)sub_141c975c0(((struct s_1400016d0_33 *)(sub_14197e4c0(((struct s_141148be0_0 *)(a1->f0x930_64))))));
            if (__builtin_expect(!!(v117 == NULL), 0)) {
                local_1a8 = v93;
                sub_1454061c0(((struct class_1465e5b10 *)(local_128)), &local_1a8);
                v118 = v_fmul32x4(v108, v_shuffle32x4(v106, v107, 1, 1, 5, 4));
                v119 = v_shuffle32x4(v_shuffle32x4(v115, v116, 4, 5, 2, 3), v118, 2, 0, 5, 4);
                v120 = (uint32_t)v118;
                v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
                v122 = v_shuffle32x4(v115, v115, 1, 1, 5, 5);
                v123 = v_shuffle32x4(v116, v_shuffle32x4(v118, v115, 0, 5, 2, 3), 4, 5, 2, 3);
                v124 = v_shuffle32x4(v_shuffle32x4(v118, v115, 4, 5, 2, 3), v116, 0, 5, 2, 3);
                v125 = v_shuffle32x4(v116, v116, 2, 2, 6, 6);
                v126 = v_shuffle32x4(v124, v124, 1, 2, 4, 4);
                v127 = v_fadd32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 6), v_shuffle32x4(v123, v123, 1, 2, 4, 5));
                v128 = v_fsub32x4(v119, v126);
                v129 = v_fadd32x4(v119, v126);
                v130 = v_fadd32x4(v127, v_shuffle32x4(v123, v123, 0, 1, 6, 4));
                v131 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v123, v127), v130, 0, 1, 2, 7));
                v132 = (uint32_t)v_fcmp_olt32x4(0, v130);
                v133 = rsqrtps(v131);
                v134 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v135 = (uint32_t)v134;
                v136 = v_shuffle32x4(v129, v128, 0, 5, 2, 3);
                v137 = v_shuffle32x4(v129, v128, 4, 1, 2, 3);
                v138 = v_fmul32x4(v_select32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v128, v131, 0, 1, 2, 7), v_shuffle32x4(v134, v134, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v121, v125) & v_fcmp_olt32x4(v122, v125), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v129, v128, 1, 0, 6, 6), v131, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v121, v122), v_fmul32x4(v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v136, v136, 1, 2), v131, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v137, v137, 0, 2, 5, 4), v131, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                v139 = v_shuffle32x4(v138, v138, 3, 3, 7, 7);
                v140 = v_fmul32x4(v138, v138);
                v141 = v_fmuladd32x4(v138, v139, v_fmul32x4(v_shuffle32x4(v138, v138, 1, 0, 4, 4), v_shuffle32x4(v138, v138, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v142 = (uint32_t)v138;
                v143 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v141, v141, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v144 = v_shuffle32x4(0, v143, 4, 1, 2, 3);
                v145 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v141, v141)));
                v146 = rsqrtps(v145);
                v147 = v_select32x4(v144, v139, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v140, v_shuffle32x4(v140, v140, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v145) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v145), 0, 5, 2, 3));
                v148 = v_select32x4(v144, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v141);
                v149 = rcpps(v147);
                v150 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v149, v147, u128(0xbf800000bf800000, 0xbf800000bf800000))), v149, v149), v148);
                v151 = rcpps(v150);
                v152 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v150 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v153 = v_select32x4(v152, v_fmuladd32x4(v_fmuladd32x4(v150, v151, u128(0xbf800000bf800000, 0xbf800000bf800000)), v151, v_fneg32x4(v151)), v150);
                v154 = v_fmul32x4(v153, v153);
                v155 = v_fmul32x4(v154, v154);
                v156 = v_fmuladd32x4(v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v155, v155), v153), v_fmuladd32x4(v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v154, v153), v_fadd32x4(v153, v152 & ((v150 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
                v157 = v_fmul32x4(v_select32x4(v143, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v147, 0), v_select32x4(v_fcmp_olt32x4(0, v148), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v147, 0), v_fadd32x4(v156, v_select32x4(v_fcmp_olt32x4(v148, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v156)));
                v158 = (uint64_t)local_1e8;
                v117 = NULL;
            } else {
                v159 = *(uint128_t *)(((char *)(v117)) + 112);
                v160 = *(uint128_t *)(((char *)(v117)) + 64);
                v161 = *(uint128_t *)(((char *)(v117)) + 80);
                v162 = *(uint128_t *)(((char *)(v117)) + 96);
                local_208 = v_sub16x8(v93, v159);
                v163 = v_shuffle32x4(v_fsub32x4(v93, v159), local_208, 0, 1, 2, 7);
                v164 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v163, v163, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v165 = v_fmuladd32x4(v_shuffle64x2(v164, v164, 1, 3), 0x4200000042000000, v163);
                v166 = v_shuffle32x4(v_fmul32x4(v160, v165), 0, 0, 1, 2, 7);
                v167 = v_shuffle32x4(v_fmul32x4(v161, v165), 0, 0, 1, 2, 7);
                v168 = v_shuffle32x4(v_fmul32x4(v162, v165), 0, 0, 1, 2, 7);
                v169 = v_fadd32x4(v_shuffle32x4(v168, v167, 0, 2, 4, 6), v_shuffle32x4(v168, v167, 1, 3, 5, 7));
                v170 = v_fadd32x4(v_shuffle32x4(v166, v167, 0, 2, 4, 6), v_shuffle32x4(v166, v167, 1, 3, 5, 7));
                local_198 = v_fadd32x4(v_shuffle32x4(v170, v169, 0, 2, 4, 6), v_shuffle32x4(v170, v169, 1, 3, 5, 7));
                sub_14065a5d0(((struct class_1465e5b10 *)(local_128)), &local_198);
                v171 = v_shuffle32x4(v160, v162, 0, 4, 1, 5);
                v172 = v_shuffle32x4(v161, 0, 0, 4, 1, 5);
                v173 = v_shuffle32x4(v171, v172, 2, 6, 3, 7);
                v174 = v_shuffle32x4(v171, v172, 0, 4, 1, 5);
                v175 = (uint32_t)v116;
                v176 = v_shuffle32x4(v_shuffle32x4(v160, v162, 2, 6, 3, 7), v_shuffle32x4(v161, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v177 = v_fmuladd32x4(v176, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmul32x4(v174, v_shuffle32x4(v175, v175, 0, 0, 0, 0))));
                v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                v181 = rsqrtps(v180);
                v182 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v180), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181), v177);
                v183 = (uint32_t)v115;
                v184 = v_shuffle32x4(v182, v182, 2, 0, 5, 7);
                v185 = v_shuffle32x4(v182, v182, 1, 2, 4, 7);
                v186 = v_fmuladd32x4(v176, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v174)));
                v187 = v_fmuladd32x4(v_fneg32x4(v185), v_shuffle32x4(v186, v186, 2, 0, 5, 7), v_fmul32x4(v184, v_shuffle32x4(v186, v186, 1, 2, 4, 7)));
                v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                v191 = rsqrtps(v190);
                v192 = v_fmul32x4(v187, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191));
                v193 = v_shuffle32x4(v192, v192, 2, 2, 6, 6);
                v194 = v193 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v195 = v_fmuladd32x4(v_fneg32x4(v192), v192, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v196 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v194), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v194));
                v197 = v_fmuladd32x4(v_fneg32x4(v184), v_shuffle32x4(v192, v192, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v192, v192, 2, 0, 5, 7), v185));
                v198 = rsqrtps(v195);
                v199 = (uint32_t)v197;
                v200 = (uint32_t)v182;
                v201 = rcpps(v193);
                v202 = v_fmuladd32x4(v_fmuladd32x4(v193, v201, u128(0xbf800000bf800000, 0xbf800000bf800000)), v201, v_fneg32x4(v201));
                v203 = v_select32x4(v196, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v195) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v195), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198), v195), v182, 1, 3), v_shuffle64x2(v182, v192, 1, 2), 2, 0, 6, 4), v_fmul32x4(v202, v_shuffle32x4(v200, v200, 0, 0, 0, 0)));
                v204 = v_select32x4(v196, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v197, v192, 1, 3), v192, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v202, v_shuffle32x4(v199, v199, 0, 0, 0, 0)));
                v205 = rcpps(v203);
                v206 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v205, v203, u128(0xbf800000bf800000, 0xbf800000bf800000))), v205, v205), v204);
                v207 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v206 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v208 = rcpps(v206);
                v209 = v_select32x4(v207, v_fmuladd32x4(v_fmuladd32x4(v206, v208, u128(0xbf800000bf800000, 0xbf800000bf800000)), v208, v_fneg32x4(v208)), v206);
                v210 = v_fmul32x4(v209, v209);
                v211 = v_fmul32x4(v210, v210);
                v212 = v_fmuladd32x4(v_fmuladd32x4(v210, v_fmuladd32x4(v210, v_fmuladd32x4(v210, v_fmuladd32x4(v210, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v211, v211), v209), v_fmuladd32x4(v_fmuladd32x4(v210, v_fmuladd32x4(v210, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v210, v209), v_fadd32x4(v207 & ((v206 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v209)));
                v213 = v_select32x4(v_fcmp_oeq32x4(v203, 0), v_select32x4(v_fcmp_olt32x4(0, v204), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v203, 0), v_fadd32x4(v212, v_select32x4(v_fcmp_olt32x4(v204, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v212));
                v157 = v_shuffle32x4(v_select32x4(v196, v213, (uint128_t)(uint64_t)v_fmul32x4(v193, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v213, 4, 1, 2, 3);
                v158 = (uint64_t)local_1e8;
            }
            *(uint128_t *)&local_128[32] = v157;
            sub_14021d8c0(((struct s_14021d8c0_0 *)(v158)), v117, ((struct class_1466e2750 *)(local_128)), 1);
            v214 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_1e8)));
            if (__builtin_expect(!!(v214 != NULL), 0)) {
                if (sub_14065f580(v3, v8, v214, 0) != 0) {
                    a1->f0xb9c_8 = a1->f0xb9c_8 | 0x20;
                }
            }
            v215 = *(ptr_u *)&local_1e8[16];
            if (__builtin_expect(!!(v215 != NULL), 0)) {
                VCALL(v215, 0)(v215, 1);
            }
            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_128))->dtor();
        }
    }
    return;
}
