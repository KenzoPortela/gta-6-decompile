#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142881f40.h"
#include "americas/src/sub_story/game/streaming/streaming_142881f00.h"

uint128_t sub_142881f40(uint128_t a1, struct s_142881f40_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x4_32 = 0;
        a2->f0x10_32 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
        a1 = 0;
    }
    return a1;
}
