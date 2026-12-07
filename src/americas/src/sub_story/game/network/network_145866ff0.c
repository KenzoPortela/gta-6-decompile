#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145866ff0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_141a5a3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5e300.h"

void sub_145866ff0(struct s_145866ff0_0 *a1, void *a2, struct s_145866ff0_2 *a3)
{
    uint8_t v1, v2, v4;
    uint32_t v3;

    sub_141a5a3e0(a1, a2, a3->f0x114_32);
    v1 = a1->f0x2e9_8;
    if ((v1 & 8) != 0) {
        v2 = 8;
    } else {
        v3 = a3->f0x124_32;
        v2 = (uint8_t)(v3 >> 12) & 8;
    }
    v4 = (v1 & 0xf7) | v2;
    a1->f0x2e9_8 = v4;
    a1->f0x2e9_8 = (v4 & 0x7f) | ((uint8_t)(a3->f0x124_32 >> 9) & 0x80);
    sub_141b5e300(a1, a3); return;
}
