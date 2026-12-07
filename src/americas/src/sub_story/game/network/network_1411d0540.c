#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411d0540.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_144f8dc50.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"

int8_t sub_1411d0540(struct s_1411d0540_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x25_8;
    if ((uint8_t)sub_144f8dcf0(a1, a1->f0x1c_32 + a3 + (~v1 & (v1 >> 2) & 1)) == 0) {
        v2 = 0;
    } else {
        v3 = sub_144f8dc50(a1, a2, a3);
        v2 = (uint32_t)v3 == a3;
    }
    return v2;
}
