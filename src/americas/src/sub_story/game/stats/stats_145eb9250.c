#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9250.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f6040.h"

int8_t class_1462baca0__vf2(struct class_1462baca0 *self, struct s_145eb9250_1 *a2)
{
    if (a2->f0x10_32 != self->f0x10_32) {
        return 0;
    }
    return *(uint128_u *)((void *)a2 + 160) == *(uint128_u *)((void *)self + 160);
}
