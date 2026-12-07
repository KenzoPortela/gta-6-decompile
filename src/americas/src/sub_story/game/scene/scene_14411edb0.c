#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411edb0.h"

int32_t sub_14411edb0(void)
{
    uint32_t v1;

    *(uint64_u *)&g_1499f8a68 = 1024;
    v1 = atomic_xchg32((uint64_t)&g_1499f7a64, 0);
    *(uint32_u *)&g_1499f7a60 = 1024;
    return v1;
}
