#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143983ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145979d90.h"

void sub_143983ff0(uint64_t a1, struct s_143983ff0_1 *a2)
{
    uint64_t v1;
    uint16_t v2;

    if (a2->f0x30a_16 != 0) {
        v1 = a2->f0x300_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0xa_16;
    if (v2 != 0) {
        sub_145979d90(a2->f0x0_64, v2); return;
    }
    return;
}
