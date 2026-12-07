#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f239c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"

void sub_142f239c0(struct s_142f239c0_0 *a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0x15b0_16;
    if (((uint8_t)v1 & 8) == 0) {
        a1->f0x15b0_16 = v1 | 8;
        a1->f0x1440_8 = 1;
        v2 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x14a0_32 != v2) {
            a1->f0x14a0_32 = v2;
        }
    }
    return;
}
