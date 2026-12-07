#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c6690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87a0.h"
#include "americas/src/sub_story/game/task/ai_143693790.h"
#include "americas/src/sub_story/game/task/ai_1436c6020.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_14649afb0::vf74(struct s_1436c6690_1 *a2)
{
    uint64_t v1;
    struct s_1436c6690_32 *v2;
    struct s_1436c6690_34 *v3;
    struct s_1436c6690_35 *v4;

    v1 = class_14649a570__vf74(((uint64_t)((struct class_14649a570 *)__noarg)), ((struct s_1436c6020_1 *)(a2)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436c6690_32 *)a2->f0x38_64;
    if (v2 == NULL) {
        v1 = 55;
    } else {
        v3 = (struct s_1436c6690_34 *)sub_144efb210(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v3 == NULL) {
            v1 = 275;
        } else if ((uint8_t)sub_1414087e0(((void *)(v3->f0xf0_64)), v3->f0xf8_16, v2, 6) != 0) {
            v1 = 126;
        } else {
            v4 = (struct s_1436c6690_35 *)sub_144da10f0(v2->f0x9c_32);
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
