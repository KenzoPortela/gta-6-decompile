#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145064d90.h"
#include "americas/src/sub_story/game/stats/stats_1401a0850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_145064e60.h"

void *sub_145064d90(struct s_145064d90_0 *a1)
{
    void *v1;
    float v2, v3, v4;
    uint64_t local_450;
    uint8_t local_448[1024];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = 100.0f * a1->f0x28_f32;
        v3 = 100.0f * a1->f0x24_f32;
        v4 = 100.0f * a1->f0x20_f32;
        sub_1401a0930(&local_450, a1->f0xa0_32);
        sub_145064e60(local_448, "%llu_%llu_%u_%u_%u", a1->f0x110_64, local_450, (uint32_t)f32_to_i64_trunc(v4), (uint32_t)f32_to_i64_trunc(v3), (uint32_t)f32_to_i64_trunc(v2));
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_448,   &v1);
    }
    return v1;
}
