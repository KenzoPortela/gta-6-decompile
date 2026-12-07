#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141472660.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/control/control_1414726a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_141472660(uint64_t a1)
{
    uint32_t v1;
    struct s_141472660_32 *v2;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e72530(v1) == 0) {
        v2 = (struct s_141472660_32 *)sub_1414726a0(v1);
        if (v2 != NULL) {
            v2->f0x94_8 = 1;
        }
    }
    return;
}
