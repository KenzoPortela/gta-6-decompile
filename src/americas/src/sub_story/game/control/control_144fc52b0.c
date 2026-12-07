#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144fc52b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_144fc52b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144e23940(a1);
    return sub_144fc52d0((uint32_t)v1, a2);
}

int32_t sub_144fc52d0(int32_t a1, uint32_t a2)
{
    return a2 != 0 ? (uint32_t)((uint32_t)a1 == a2) : (uint32_t)(a1 < 1);
}
