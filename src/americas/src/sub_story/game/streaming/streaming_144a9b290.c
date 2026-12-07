#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a9b290.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

void sub_144a9b290(void *a1)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1;
    *(uint32_u *)&g_146dc9b90 = 4;
    *(uint64_u *)&g_14a4bc000 = 0;
    *(uint128_t *)&g_14a922a90 = v1;
    return;
}
