#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6f5a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"

int8_t sub_143b6f5a0(struct s_143b6f5a0_0 *a1, struct s_143b6f5a0_1 *a2)
{
    uint32_t v1;
    bool v2;

    v1 = a1->f0xc_32;
    v2 = v1 == a1->f0x8_32;
    if (!v2) {
        a1->f0xc_32 = v1 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 16) = a2->f0x14_32;
    }
    return v2;
}
