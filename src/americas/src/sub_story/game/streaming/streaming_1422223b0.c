#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422223b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142222370.h"

uint128_t sub_1422223b0(uint128_t a1, struct s_1422223b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
        a2->f0x38_8 = 1;
        a1 = 0;
    }
    return a1;
}
