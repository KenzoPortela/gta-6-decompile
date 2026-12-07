#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a67820.h"
#include "americas/src/sub_story/game/system/system_141a67880.h"
#include "americas/src/sub_story/game/network/network_141a678a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"

void sub_141a67820(struct s_141a678a0_0 *a1, struct s_141a67820_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a2->f0xc_32;
    v2 = a2->f0x8_8 ^ 1;
    if ((uint8_t)sub_141a67880(v2, v1) != 0) {
        sub_141a67930(a1, v1, v2, a2->f0x10_32); return;
    }
    sub_141a678a0(a1, v1, v2); return;
}
