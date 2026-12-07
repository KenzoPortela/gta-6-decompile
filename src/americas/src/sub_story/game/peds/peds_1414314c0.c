#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414314c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/peds/peds_141431520.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"

int8_t sub_1414314c0(struct s_1414314c0_0 *a1)
{
    struct s_1453f8b90_0 *v1;
    struct s_1414314c0_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1453f8b90_0 *)sub_144dd11e0(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_141431520(v1);
    }
    v2 = (struct s_1414314c0_33 *)sub_140233a50(*(uint64_u *)(a1->f0x20_64 + 96));
    if (v2 != NULL) {
        if (v2->f0x1ac_32 == 7) {
            return 1;
        }
    }
    return 0;
}
