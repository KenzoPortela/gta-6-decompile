#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfa530.h"
#include "americas/src/sub_story/game/network/network_1436cd090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cfa530(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 0xfffffffffffffffd;
    v2 = 8;
    for (;;) {
        sub_1436cd090(a1 + v2);
        if (v1 + v2 != -16) {
            v2 = v2 + 24;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
