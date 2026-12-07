#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a4f40.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a4ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424a4f40(uint64_t a1, struct s_1424a4f40_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = (uint64_t)v1 * 144;
    v4 = 0;
    do {
        sub_1424a4ae0(v2 + v4);
        v4 = v4 + 144;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
