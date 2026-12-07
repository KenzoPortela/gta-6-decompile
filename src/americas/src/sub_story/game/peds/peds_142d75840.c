#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d75840.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f21c0.h"

int32_t sub_142d75840(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_149975a64, 0);
    *(uint32_u *)&g_149975a60 = 20;
    return v1;
}
