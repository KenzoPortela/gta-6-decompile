#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fad30.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"

int32_t sub_1423fad30(void)
{
    uint32_t v1;

    *(uint64_u *)&g_147891b90 = 1024;
    v1 = atomic_xchg32((uint64_t)&g_147890b8c, 0);
    *(uint32_u *)&g_147890b88 = 1024;
    return v1;
}
