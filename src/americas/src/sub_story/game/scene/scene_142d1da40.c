#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142d1da40.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d1da40(uint64_t a1, struct s_142d1da40_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x1c_32 = 0;
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    sub_14087d240((void *)a2 + 8);
    v2 = a2->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x10_64 = 0;
    return;
}
