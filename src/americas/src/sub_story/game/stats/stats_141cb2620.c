#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb2620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t sub_141cb2620(void *a1)
{
    struct s_141cb2620_32 *v1;
    struct s_141cb2620_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_141cb2620_32 *)VCALL(a1, 1)(a1);
    if (v1 != NULL) {
        v2 = (struct s_141cb2620_33 *)sub_144fbbe70(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x40_64 + 52);
            v4 = v3 & 0x280000;
            return (v4 != 0x80000) & (uint8_t)v3;
        }
    }
    return 0;
}
