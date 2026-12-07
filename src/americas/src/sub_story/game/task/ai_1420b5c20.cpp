#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420b5c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_145416760.h"

void sub_1420b5c20(struct s_1420b5c20_0 *a1, struct s_14075e560_0 *a2, struct s_1420b5c20_2 *a3, struct s_1420b5c20_3 *a4, uint64_t a5)
{
    struct s_1420b5c20_32 *v1;
    void *v2;
    bool v3;
    uint64_t v4, v5;
    uint8_t v6, v7;
    struct s_1420b5c20_33 *v8;
    struct class_1463fbe50 *v9;
    uint128_t v10;
    uint8_t local_48[16];

    v1 = (struct s_1420b5c20_32 *)sub_1451f5350(a1->f0xc0_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a5;
    v3 = a3 == NULL;
    if (v3) {
        if (a4 != NULL) {
            v4 = a4->f0x60_64;
            *(uint32_u *)local_48 = 0x3fffff;
            sub_1400bf810(v4, local_48, 0);
            v1->f0x54_32 = *(uint32_u *)local_48;
        }
    } else {
        sub_144ed0120(a1, 0, a3);
    }
    ((void (*)(FD_ANYARGS))sub_1452dd7c0)(a1, a2,   &v5);
    if (*(uint8_t *)(((char *)(v2)) + 274) == 1) {
        if (a2 == NULL) {
            a1->f0x0_8 = a1->f0x0_8 | 4;
        } else if (*(uint8_t *)(((char *)(v2)) + 278) != 0) {
            v5 = sub_145416760(a2);
            if (v5 == 0) {
                a1->f0x0_8 = a1->f0x0_8 | 4;
            }
        } else {
            a1->f0x0_8 = a1->f0x0_8 | 4;
        }
    }
    if (*(uint8_t *)(((char *)(v2)) + 279) == 1) {
        a1->f0x0_8 = a1->f0x0_8 | 2;
    }
    if (*(uint8_t *)(((char *)(v2)) + 381) == 0) {
        v6 = 0;
    } else {
        v6 = 1;
    }
    v1->f0x5e_8 = v6;
    if (*(uint8_t *)(((char *)(v2)) + 422) == 1) {
        if (v3) {
            v7 = 0;
        } else {
            v8 = (struct s_1420b5c20_33 *)sub_144da10f0(a3->f0x9c_32);
            v7 = 1;
            if (v8 != NULL) {
                v9 = (struct class_1463fbe50 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 114);
                if (v9 != NULL) {
                    v7 = ((uint64_t)(((struct class_1463fbe50 *)(v9))->vf67(0))) != (uint64_t)a2;
                }
            }
        }
        v1->f0x5e_8 = v7;
    }
    if (a2 != NULL) {
        sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(local_48)));
        *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)local_48;
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(a2,   &v10);
        v1->f0x38_32 = v10;
        sub_1404f8060(a2, ((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 112)));
    }
    return;
}
