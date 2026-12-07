#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b31b60.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"

void sub_145b31b60(struct s_145b31b60_0 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_20;
    uint64_t local_18;

    if (a1->f0x98_8 != 0) {
        v1 = a1->f0x28_64;
        sub_1400709b0(v1, a1->f0x88_64 - v1);
        v2 = a1->f0x30_64;
        sub_1400709b0(v2, a1->f0x78_64 - v2);
        local_18 = 64;
        sub_140070a30(&local_20, &local_18, 56, 0);
        v3 = a1->f0x38_64;
        sub_1400709f0(v3, a1->f0x58_64 - v3, local_20);
    }
    return;
}
