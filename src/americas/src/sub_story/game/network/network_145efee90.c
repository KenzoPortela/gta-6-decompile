#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145efee90(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 5;
    v2 = 0;
    do {
        sub_1416a9910(a1 + v2);
        v2 = v2 + 80;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
