#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449334e0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"

void sub_1449334e0(struct s_14036ec00_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14003bdc0_0 *v1;

    if (a3 == 0) {
        v1 = (struct s_14003bdc0_0 *)sub_14036ec00(a1);
        sub_14003bd80(v1, 0x61e34840, sub_141ae9450(0x98a55eda, (a2 >> 30) & 1 ? (uint32_t)0xc02481fe : 0xa9a48ae9));
        sub_144ff7ca0(v1, 0x87f5c4ed); return;
    }
    return;
}
