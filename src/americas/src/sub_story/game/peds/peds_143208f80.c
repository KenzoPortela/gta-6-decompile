#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143208f80.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int8_t sub_143208f80(struct s_143208f80_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    bool v3;
    uint64_t v4;

    v1 = a1->f0x1b8_32;
    if ((uint8_t)sub_145126dc0(v1, (uint8_t)a1->f0x1bc_32) == 0) {
        v2 = 0;
    } else {
        v3 = (~v1 & 0xc0000) != 0;
        v4 = sub_140741c50(a1);
        v2 = ((uint8_t)v4 ^ 1) | v3;
    }
    return v2;
}
