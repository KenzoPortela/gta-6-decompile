#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144e48e30.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/peds/peds_1402190d0.h"

void sub_144e48e30(struct s_144e48e30_0 *a1)
{
    uint8_t v1;
    void *v2, *v3;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a1->f0x98_8;
    a1->f0x98_8 = v1 - 1;
    if (v1 == 1) {
        sub_1400709b0(a1->f0x28_64, 0);
        sub_1400709b0(a1->f0x30_64, 0);
        local_18 = 64;
        sub_140070a30(&local_20, &local_18, 56, 0);
        sub_1400709f0(a1->f0x38_64, 0, local_20);
        v2 = (void *)a1->f0x80_64;
        memset(v2, 0, (int64_t)(a1->f0x88_64 - (uint64_t)v2) >> 3);
        v3 = (void *)a1->f0x68_64;
        memset(v3, 0, (int64_t)(a1->f0x78_64 - (uint64_t)v3) >> 3);
    }
    return;
}
