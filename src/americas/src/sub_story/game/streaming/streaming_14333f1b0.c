#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f1b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

uint128_t sub_14333f1b0(uint128_t a1, struct s_14333f1b0_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)((void *)a2 + 8) = 0x100000001;
        a2->f0x10_32 = 0xffffffff;
        a1 = u128(0x100000001, 0x0);
    }
    return a1;
}
