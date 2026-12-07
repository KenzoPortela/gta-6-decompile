#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d98a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/network/network_141642390.h"

void sub_142d98a40(struct s_142d98a40_0 *a1)
{
    struct s_142d98a40_32 *v1;
    uint16_t v2;
    uint32_t v3;

    v1 = (struct s_142d98a40_32 *)a1->f0x8_64;
    if (a1->f0x1_8 != 1) {
        v2 = 0;
    } else {
        v3 = ~(uint32_t)v1->f0x199b8_8 & 1;
        v2 = (v3 << 8) | v3;
    }
    sub_141642390(v1, 3, a1->f0x10_64, a1->f0x18_64, v2, 0, 0);
    if (a1->f0x0_8 != 1) {
        return;
    }
    sub_140e5b7d0(a1->f0x10_64, a1->f0x18_64, 0, 0); return;
}
