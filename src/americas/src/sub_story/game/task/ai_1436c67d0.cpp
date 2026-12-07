#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c67d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87a0.h"
#include "americas/src/sub_story/game/stats/stats_141cac920.h"
#include "americas/src/sub_story/game/task/ai_1436c6020.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_14649aa90::vf74(struct s_1436c67d0_1 *a2)
{
    uint64_t v1;
    struct s_1436c67d0_32 *v2;
    struct s_1436c67d0_33 *v3;
    struct s_1436c67d0_34 *v4;

    v1 = class_14649a570__vf74(((uint64_t)((struct class_14649a570 *)__noarg)), ((struct s_1436c6020_1 *)(a2)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436c67d0_32 *)a2->f0x38_64;
    if (v2 == NULL) {
        v1 = 55;
    } else {
        v3 = ((struct s_1405e4a60_38 *)(*(ptr_u *)&g_14ab769a0));
        if (v3 == NULL) {
            v1 = 275;
        } else if ((uint8_t)sub_1414087e0(((void *)(v3->f0xf0_64)), v3->f0xf8_16, v2, 7) != 0) {
            v1 = 126;
        } else {
            v4 = (struct s_1436c67d0_34 *)sub_144da10f0(v2->f0x9c_32);
            if (v4 != NULL) {
                if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 364) != 0) {
                    return 126;
                }
            }
            v1 = 1;
        }
    }
    return v1;
}
