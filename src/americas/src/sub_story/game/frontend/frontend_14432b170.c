#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14432b170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465c5120__vf1_off1(struct s_14432b170_0 *a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_14432b170_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_140140130_0 *v4;
    uint32_t local_14;

    v1 = (struct s_14432b170_32 *)sub_144e6ea20(a3, a1->f0x8_32);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = sub_144e6ea40(v1->f0x9c_32);
    if (v3 == 0) {
        v2 = 0;
    } else {
        v4 = (struct s_140140130_0 *)sub_144e6e9f0(v3);
        local_14 = 0;
        if ((uint8_t)sub_140140130(v4, 0x4d4ff492, &local_14) == 0) {
            v2 = 0;
        } else {
            v5 = local_14 - 1;
            if (v5 > 2) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)(g_1465d9980 + ((uint64_t)v5 << 2));
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
