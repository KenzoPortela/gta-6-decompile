#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a8dc0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

uint64_t sub_1420a8dc0(struct s_1420a8dc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    if ((*(uint32_u *)(a1->f0xc0_64 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1) {
        return sub_14003b530(a1, a2);
    }
    return 0;
}
