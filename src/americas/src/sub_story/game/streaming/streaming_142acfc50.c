#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfc50.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/script/script_142acfcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142acfc50(uint64_t a1, struct s_142acfc50_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    v3 = (uint64_t)v1 * 0xffffffffffffff70;
    v4 = 8;
    for (;;) {
        sub_142acfcb0(v2 + v4);
        if (v3 + v4 != -136) {
            v4 = v4 + 144;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
