#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e2a70.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/network/network_1455c1650.h"

void sub_1437e2a70(struct s_1437e2a70_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x8_64;
    if (v1 >= 16) {
        if ((uint32_t)sub_1455c1650(v1, a1->f0x118_32) == a2) {
            v2 = a1->f0x11c_32;
            a1->f0x11c_32 = v2 - 1;
            if (v2 == 1) {
                a1->f0x118_64 = 0;
            }
        }
    }
    return;
}
