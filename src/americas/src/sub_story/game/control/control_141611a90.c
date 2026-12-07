#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141611a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"

int32_t sub_141611a90(struct s_144db62b0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = (uint32_t)sub_140d660f0(a1, 0);
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    for (;;) {
        if ((uint8_t)sub_145305050(a1, v2) != 0) break;
        v3 = v2 + 1;
        if ((uint32_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = v3;
    }
    return v2;
}
