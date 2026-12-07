#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d9c0.h"
#include "americas/src/sub_story/game/network/network_1436ccb30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d2d9c0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v2 = 0;
    do {
        sub_1436ccb30(*(uint64_u *)(a1 + v2 + 16));
        v2 = v2 + 24;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
