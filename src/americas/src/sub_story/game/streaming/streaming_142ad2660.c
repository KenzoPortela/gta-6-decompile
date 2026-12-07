#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad2660.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

uint128_t sub_142ad2660(uint128_t a1, struct s_142ad2660_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 12) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x50_32 = 0;
        *(v256_u *)((void *)a2 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 120) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 136) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
