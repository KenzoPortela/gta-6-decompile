#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e4b7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/system/system_144406750.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"

int8_t class_146612d10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4b7c0_32 *v1;
    struct s_145e4b7c0_33 *v2;
    struct s_145e4b7c0_34 *v3;
    uint64_t v4, v5;

    v1 = (struct s_145e4b7c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e4b7c0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145e4b7c0_34 *)sub_1452e3580(((struct class_146628a10 *)(v2->f0x650_64)));
    if (v3 != NULL) {
        v4 = sub_144f982f0(v3->f0x7d4_32);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v5 = sub_140d48b80(v3);
        return (uint8_t)v5 ^ 1;
    }
    return 0;
}
