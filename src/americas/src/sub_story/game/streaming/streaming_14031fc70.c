#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fc70.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/stats/stats_1417052f0.h"

uint64_t sub_14031fc70(struct s_14031fc70_0 *a1)
{
    uint64_t v1;
    uint8_t local_a8[148];

    *(v256_u *)&local_a8[116] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    v1 = sub_1417052f0(a1, (void *)a1 + 88, local_a8);
    a1->f0x119_8 = 1;
    return v1;
}
