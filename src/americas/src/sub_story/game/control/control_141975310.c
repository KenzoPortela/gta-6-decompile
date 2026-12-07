#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141975310.h"
#include "americas/src/sub_story/game/scene/scene_142e5d590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141975310(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 0xfffffffffffffffb;
    v2 = 8;
    for (;;) {
        sub_142e5d590(a1 + v2);
        if (v1 + v2 != -72) {
            v2 = v2 + 80;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
