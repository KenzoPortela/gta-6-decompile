#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459365c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/animation/animation_141c47360.h"
#include "americas/src/sub_story/game/animation/animation_141c475b0.h"
#include "americas/src/sub_story/game/animation/animation_141c47670.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1459365c0(struct s_1459365c0_0 *a1, struct s_141c47360_1 *a2)
{
    struct s_141c475b0_0 *v1;

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_141c475b0_0 *)sub_14161fd90();
    if (v1 != NULL && *(uint8_t *)&g_149e24f68 == 0) {
        if ((uint8_t)sub_141c47360(v1, a2, 0) != 0) {
            sub_141c47670(a1, a2); return;
        }
    }
    return;
}
