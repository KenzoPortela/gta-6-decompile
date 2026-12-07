#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20020.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/scene/scene_144efd4c0.h"

int8_t sub_142e20020(void)
{
    uint64_t v1;

    v1 = sub_144efd4c0(1);
    return (uint8_t)v1 & (*(uint8_t *)&g_14a210c78 ^ 1);
}
