#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d7a610.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d7a610(struct s_141d7a610_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x0_64;
    v2 = sub_144d9c140(2, 1024);
    v3 = 0;
    do {
        if (v2 != 0) {
            *(uint32_u *)(v2 + v3) = 0;
        }
        v3 = v3 + 4;
    } while (v3 != 1024);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 256;
    a1->f0x0_64 = v2;
    return;
}
