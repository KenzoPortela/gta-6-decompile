#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438eba40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1438eba40(struct s_1438eba40_0 *a1)
{
    uint64_t v1, v2;

    a1->f0xb9_8 = (a1->f0xb9_8 & 0xf8) + 1;
    a1->f0xa4_32 = 0;
    a1->f0xb4_32 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
