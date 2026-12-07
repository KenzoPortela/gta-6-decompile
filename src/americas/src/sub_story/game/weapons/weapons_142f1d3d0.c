#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142f1d3d0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"

int32_t sub_142f1d3d0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_14a1e887c, 0);
    *(uint32_u *)&g_14a1e8878 = 42;
    return v1;
}
