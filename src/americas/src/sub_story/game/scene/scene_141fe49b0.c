#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe49b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"

int8_t sub_141fe49b0(struct s_14020cc20_0 *a1)
{
    uint64_t v1;

    v1 = sub_1408d1cb0(sub_14020cc20(a1));
    return ((uint8_t)v1 ^ 1) | (((uint8_t)*(uint32_u *)&g_14a94378c & 1) == 0);
}
