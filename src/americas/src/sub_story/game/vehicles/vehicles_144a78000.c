#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fe00.h"

int32_t sub_144a78000(void)
{
    return atomic_xchg32((uint64_t)&g_14a15b56c, 0);
}
