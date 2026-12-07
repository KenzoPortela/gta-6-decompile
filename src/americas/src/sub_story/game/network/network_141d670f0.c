#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d670f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"

void sub_141d670f0(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 0xfffffffffffffffd;
    v2 = 8;
    for (;;) {
        sub_144fb0780(a1 + v2);
        if (v1 + v2 != -40) {
            v2 = v2 + 48;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
