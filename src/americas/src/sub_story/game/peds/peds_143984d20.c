#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143984d20.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143984d20(uint64_t a1, struct s_143984d20_1 *a2)
{
    uint64_t v1, v2, v3;

    sub_14277ecd0((void *)a2 + 40);
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_64 = 0;
    sub_14277eee0((void *)a2 + 24);
    v2 = a2->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x20_64 = 0;
    a2->f0xc_32 = 0;
    v3 = a2->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
