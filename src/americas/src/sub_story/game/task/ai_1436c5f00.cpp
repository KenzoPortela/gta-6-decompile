#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c5f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87a0.h"
#include "americas/src/sub_story/game/task/ai_143693970.h"
#include "americas/src/sub_story/game/task/ai_1436c6020.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_14649c440::vf74(struct s_1436c5f00_1 *a2)
{
    uint64_t v1;
    struct s_1436c5f00_32 *v2;
    struct s_1436c5f00_33 *v3;

    v1 = class_14649a570__vf74(((uint64_t)((struct class_14649a570 *)__noarg)), ((struct s_1436c6020_1 *)(a2)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436c5f00_32 *)a2->f0x38_64;
    if (v2 == NULL) {
        v1 = 55;
    } else if (*(uint64_u *)&g_14ab769a0 == 0) {
        v1 = 275;
    } else {
        v3 = (struct s_1436c5f00_33 *)sub_144da10f0(v2->f0x9c_32);
        if (v3 != NULL) {
            if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 207) != 0) {
                return 75;
            }
        }
        v1 = 1;
    }
    return v1;
}
