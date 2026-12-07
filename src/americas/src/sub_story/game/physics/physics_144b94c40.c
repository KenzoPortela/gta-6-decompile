#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b94c40.h"
#include "americas/src/sub_story/game/control/control_140d0bac0.h"

int32_t sub_144b94c40(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_14a958774, 0);
    *(uint32_u *)&g_14a958770 = 256;
    return v1;
}
