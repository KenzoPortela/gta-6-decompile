#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724840.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142724840(uint64_t a1, struct s_142724840_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    v3 = (uint64_t)v1 * 0xffffffffffffff40;
    v4 = 128;
    for (;;) {
        sub_1403c9020(v2 + v4);
        if (v3 + v4 != -64) {
            v4 = v4 + 192;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
