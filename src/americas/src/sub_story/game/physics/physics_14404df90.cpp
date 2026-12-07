#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14404df90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14066f2f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_140d72880.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/script/script_140e12010.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_1420ab320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_14404df90(struct s_14404df90_0 *a1, uint64_t a2, struct s_14404df90_2 *a3)
{
    uint32_t v1, v3, v4, v9, v54;
    struct s_14404df90_32 *v2;
    void *v5, *v6, *v7;
    struct s_14404df90_33 *v8;
    struct s_14066f540_0 *v10;
    struct s_140dfa360_0 *v11;
    uint64_t v12, v14, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_14404df90_34 *v13;
    int16_t v15, v16;
    int32_t v17, v18;
    struct s_14404df90_36 *v52;
    struct s_14404df90_37 *v53;
    uint64_t local_220;
    uint8_t local_218[424];

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (void *)sub_144e3bfa0(v6);
    v8 = (struct s_14404df90_33 *)sub_144e8f430(v7, *(uint32_u *)&g_14999ee54);
    if (v8 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v8->f0x48_32 = 0xffffffff;
    if (*(uint16_u *)(((char *)(v6)) + 192) != 10) {
        v9 = a3->f0x9c_32;
        local_220 = (uint64_t)v8;
        v10 = (struct s_14066f540_0 *)sub_140adfb80(v9);
        if (v10 == NULL) {
            if (a1->f0x0_8 == 1) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
            }
        } else {
            sub_14066f540(v10, ((struct s_14003d350_38 *)(v6)));
            sub_140d0edd0(((struct s_140073c90_0 *)(v10)), 42);
            sub_140d0edd0(((struct s_140073c90_0 *)(v10)), 38);
            v11 = (struct s_140dfa360_0 *)sub_14523f870(a3->f0x9c_32);
            if (v11 == NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
                v12 = local_220 + 80;
                *(uint8_t *)v12 = *(uint8_t *)v12 | 8;
                return;
            }
            v13 = (struct s_14404df90_34 *)sub_1450ab140(v11, 0xffffffff, 0);
            if (v13 != NULL) {
                sub_1450e13f0(((struct s_1450e13f0_0 *)(local_218)), v11, 0);
                v14 = sub_140bff460(((struct s_1403504e0_0 *)(local_218)));
                v15 = a1->f0xa_16;
                v16 = a1->f0x8_16;
                v17 = v15 < 0 ? (uint32_t)v14 : ((int32_t)v14 < v15 ? (uint32_t)v14 : (uint32_t)v15);
                v18 = v16 < 0 ? v17 : (v17 > v16 ? v17 : (int32_t)v16);
                sub_140dfa360(v11, (uint32_t)v17, 0xffffffff);
                sub_141419540(((struct s_140073c90_0 *)(v10)), (uint32_t)v18);
                sub_141419550(((struct s_140073c90_0 *)(v10)), v13->f0x20_32);
                *(uint32_u *)&local_218[412] = 0;
                v19 = *(uint64_u *)&local_218[416];
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)&local_218[408] = 0;
                *(uint64_u *)&local_218[416] = 0;
                *(uint32_u *)&local_218[380] = 0;
                v20 = *(uint64_u *)&local_218[384];
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
        }
        sub_141899670(a1->f0xc_32, ((struct class_1462e6510 *)(v6)), a3, 1);
        v21 = sub_144f4e390(((uint64_t)(v6)), 0);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(0, (uint32_t)v21, 0);
        v22 = sub_144f4e390(((uint64_t)(v6)), 1);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(1, (uint32_t)v22, 0);
        v23 = sub_144f4e390(((uint64_t)(v6)), 2);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(2, (uint32_t)v23, 0);
        v24 = sub_144f4e390(((uint64_t)(v6)), 3);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(3, (uint32_t)v24, 0);
        v25 = sub_144f4e390(((uint64_t)(v6)), 4);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(4, (uint32_t)v25, 0);
        v26 = sub_144f4e390(((uint64_t)(v6)), 5);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(5, (uint32_t)v26, 0);
        v27 = sub_144f4e390(((uint64_t)(v6)), 6);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(6, (uint32_t)v27, 0);
        v28 = sub_144f4e390(((uint64_t)(v6)), 7);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(7, (uint32_t)v28, 0);
        v29 = sub_144f4e390(((uint64_t)(v6)), 8);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(8, (uint32_t)v29, 0);
        v30 = sub_144f4e390(((uint64_t)(v6)), 9);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(9, (uint32_t)v30, 0);
        v31 = sub_144f4e390(((uint64_t)(v6)), 10);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(10, (uint32_t)v31, 0);
        v32 = sub_144f4e390(((uint64_t)(v6)), 11);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(11, (uint32_t)v32, 0);
        v33 = sub_144f4e390(((uint64_t)(v6)), 12);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(12, (uint32_t)v33, 0);
        v34 = sub_144f4e390(((uint64_t)(v6)), 13);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(13, (uint32_t)v34, 0);
        v35 = sub_144f4e390(((uint64_t)(v6)), 14);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(14, (uint32_t)v35, 0);
        v36 = sub_144f4e390(((uint64_t)(v6)), 15);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(15, (uint32_t)v36, 0);
        v37 = sub_144f4e390(((uint64_t)(v6)), 16);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(16, (uint32_t)v37, 0);
        v38 = sub_144f4e390(((uint64_t)(v6)), 17);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(17, (uint32_t)v38, 0);
        v39 = sub_144f4e390(((uint64_t)(v6)), 18);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(18, (uint32_t)v39, 0);
        v40 = sub_144f4e390(((uint64_t)(v6)), 19);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(19, (uint32_t)v40, 0);
        v41 = sub_144f4e390(((uint64_t)(v6)), 20);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(20, (uint32_t)v41, 0);
        v42 = sub_144f4e390(((uint64_t)(v6)), 21);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(21, (uint32_t)v42, 0);
        v43 = sub_144f4e390(((uint64_t)(v6)), 22);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(22, (uint32_t)v43, 0);
        v44 = sub_144f4e390(((uint64_t)(v6)), 23);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(23, (uint32_t)v44, 0);
        v45 = sub_144f4e390(((uint64_t)(v6)), 24);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(24, (uint32_t)v45, 0);
        v46 = sub_144f4e390(((uint64_t)(v6)), 25);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(25, (uint32_t)v46, 0);
        v47 = sub_144f4e390(((uint64_t)(v6)), 26);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(26, (uint32_t)v47, 0);
        v48 = sub_144f4e390(((uint64_t)(v6)), 27);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(27, (uint32_t)v48, 0);
        v49 = sub_144f4e390(((uint64_t)(v6)), 28);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(28, (uint32_t)v49, 0);
        v50 = sub_144f4e390(((uint64_t)(v6)), 29);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(29, (uint32_t)v50, 0);
        v51 = sub_144f4e390(((uint64_t)(v6)), 30);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf60_off1(30, (uint32_t)v51, 0);
        VCALL(a3, 52)(a3);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->class_14633e180__vf41_off1(1, 0, 6);
        if (a1->f0x0_8 != 1) {
            if ((*(uint8_t *)(((char *)(v6)) + 54) & 2) != 0 || (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + 32) + 80) & 0x20) != 0) {
                a3->f0x36_8 = a3->f0x36_8 | 2;
            } else {
                a3->f0x36_8 = a3->f0x36_8 & 0xfd;
            }
        } else if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v6)), ((struct s_140001830_35 *)(&g_149dc2420))) != 0) {
            sub_141430390(a3, 47, 1, 0);
        }
        v52 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v53 = (struct s_14404df90_37 *)local_220;
        v54 = (uint32_t)(((uint64_t)a3 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
        v53->f0x38_32 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
        sub_1420ab320(((struct s_1420ab320_0 *)(v6)), a3);
        v53->f0x50_8 = v53->f0x50_8 & 0xf7;
        return;
    }
    v8->f0x50_8 = v8->f0x50_8 | 8;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
}
