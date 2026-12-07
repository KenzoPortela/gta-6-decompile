#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f21050.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/network/network_14405cb60.h"
#include "americas/src/sub_story/game/physics/physics_14537f860.h"

void sub_144f21050(struct s_144f21050_0 *a1)
{
    uint16_t v1;
    struct s_14537f860_0 *v2;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        if ((a1->f0x12_8 & 1) == 0) {
            v2 = (struct s_14537f860_0 *)a1->f0x0_64;
            sub_14537f860(v2, (void *)v2 + (uint64_t)v1 * 24, v1);
            a1->f0x12_8 = a1->f0x12_8 | 1;
        }
    }
    return;
}
