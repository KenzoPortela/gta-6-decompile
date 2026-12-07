#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439ce4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1439ce4a0(uint64_t a1, struct s_1439ce4a0_1 *a2)
{
    uint64_t v1;

    a2->f0xb4_32 = 0;
    v1 = a2->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xb0_32 = 0;
    a2->f0xb8_64 = 0;
    return;
}
