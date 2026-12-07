#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142643ec0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/task/ai_142643f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142643ec0(uint64_t a1, struct s_142643ec0_1 *a2)
{
    sub_142643ed0(a2->f0x8_64, a2->f0x12_16); return;
}

void sub_142643ed0(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 0xfffffffffffffe08;
    v2 = 8;
    for (;;) {
        sub_142643f30(a1 + v2);
        if (v1 + v2 != -496) {
            v2 = v2 + 504;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
