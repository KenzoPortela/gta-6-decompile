#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141192290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7570.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdad50.h"
#include "americas/src/sub_story/game/animation/animation_141192410.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t sub_141192290(struct s_141192290_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v11;
    uint64_t v2, v4, v7, v8, v9;
    struct s_144f01450_0 *v5;
    struct s_141192290_33 *v6;
    struct s_141192290_32 *v10;
    uint8_t local_28[16];

    v1 = a1->f0x9c_32;
    v2 = sub_144dd79f0(v1);
    if (v2 != 0) {
        if (*(uint8_t *)(v2 + 1088) != 0 || *(uint8_t *)(v2 + 1094) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1411923b0(v1) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 115) & 8) != 0 || (*(uint8_t *)(v4 + 255) & 8) != 0) {
            return 0;
        }
    }
    if (a2 != 0) {
        v5 = (struct s_144f01450_0 *)sub_144f013e0(v3);
        if (v5 != NULL) {
            v6 = (struct s_141192290_33 *)sub_144f01450(v5);
            if (v6 != NULL) {
                if ((uint8_t)sub_144f3ad40(v6) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_140cdb1e0(v6->f0x124c_32) != 0) {
                    return 0;
                }
            }
        }
        v7 = sub_144f3aef0(v3);
        if (v7 != 0) {
            v8 = sub_1450e52e0(v7 + 16, 208);
            v9 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v8, 208);
            if ((uint32_t)v9 < *(uint32_u *)&g_14a951c50) {
                return 0;
            }
        }
    }
    sub_144f92f10(local_28, a1);
    v10 = (struct s_141192290_32 *)sub_145042180(local_28);
    if (v10 == NULL || (v10->f0x20_8 & 2) == 0) {
        v11 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v11 = 0;
    }
    sub_1450422a0(local_28);
    return v11;
}

int32_t sub_1411923b0(uint32_t a1)
{
    struct s_144f02e30_0 *v1;
    struct s_1411923b0_32 *v2;
    struct s_1411923b0_33 *v3;
    uint32_t local_c;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1411923b0_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1411923b0_33 *)v2->f0x1250_64;
    if (v3 != NULL && v3->f0x480_32 == 13) {
        sub_141192410(v3, &local_c);
        if ((uint8_t)sub_140cd75f0(local_c) != 0) {
            return ((uint64_t)&local_c & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
