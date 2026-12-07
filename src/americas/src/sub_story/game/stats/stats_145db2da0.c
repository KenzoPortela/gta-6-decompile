#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db2da0.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"

void sub_145db2da0(struct s_145db2da0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_20;
    uint64_t local_18;

    if (a1->f0x98_8 != 0) {
        v1 = a1->f0x28_64;
        sub_1400709b0(v1, a1->f0x90_64 - v1);
        v2 = a1->f0x30_64;
        sub_1400709b0(v2, a1->f0x70_64 - v2);
        local_18 = 64;
        sub_140070a30(&local_20, &local_18, 56, 0);
        v3 = a1->f0x38_64;
        sub_1400709f0(v3, a1->f0x48_64 - v3 + 56, local_20);
    }
    return;
}
