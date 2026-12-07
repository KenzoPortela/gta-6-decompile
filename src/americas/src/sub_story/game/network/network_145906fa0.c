#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145906fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/network/network_141bfea10.h"

void sub_145906fa0(struct class_146522430 *a1, struct s_145906fa0_1 *a2, uint32_t a3)
{
    uint8_t local_9[1];

    if ((a1->f0x838_8 & 4) == 0) {
        if ((uint8_t)sub_141bfee00(a1, a3, local_9) == 0) {
            return;
        }
    }
    a2->f0x484_8 = a2->f0x484_8 | 0x40;
    return;
}
