#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69530.h"
#include "americas/src/sub_story/game/network/network_141d65f10.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"

void sub_141f69530(void)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144db65a0() + 3;
    (void)(atomic_xchg32((uint64_t)&g_147455b30, v1));
    return;
}
