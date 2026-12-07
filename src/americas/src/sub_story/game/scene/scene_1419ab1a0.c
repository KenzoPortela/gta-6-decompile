#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1419ab1a0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

void sub_1419ab1a0(struct s_1419ab1a0_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_14513ccb0((void *)a1 + 32, 0);
    a1->f0x70_16 = 0;
    a1->f0x44_32 = 0;
    a1->f0x38_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x54_32 = 0;
    v2 = a1->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    sub_140c7bd70((void *)a1 + 96);
    v3 = a1->f0x68_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x68_64 = 0;
    a1->f0x60_32 = 0;
    return;
}
