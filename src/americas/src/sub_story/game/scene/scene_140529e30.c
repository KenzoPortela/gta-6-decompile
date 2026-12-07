#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140529e30.h"
#include "americas/src/sub_story/game/physics/physics_1400f1770.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

uint64_t sub_140529e30(void)
{
    sub_144fdb1c0(&g_1498c14d0, 0);
    *(uint8_t *)&g_149fd6508 = 0;
    return ((uint64_t (*)(FD_ANYARGS))sub_140529e60)();
}

void sub_140529e60(void)
{
    *(uint8_t *)&g_1498c14e6 = 0;
    return;
}
