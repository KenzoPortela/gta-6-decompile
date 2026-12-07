#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14109fbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

void sub_14109fbd0(struct s_14109fbd0_0 *a1, struct s_14109fbd0_1 *a2)
{
    uint8_t local_40[20];

    a1->f0x29c_32 = a1->f0x29c_32 | 0x1ffff;
    if (a2 != NULL) {
        a1->f0x29c_32 = a2->f0x9c_32;
        if (a2->f0x30_8 == 2) {
            a1->f0x2a6_8 = (a1->f0x2a6_8 & 0xe7) | (((uint8_t)(a2->f0xfa_8 - 12) < 3) << 3) | 0x10;
            sub_144e72fd0(local_40);
            if ((uint8_t)sub_145123910(a2->f0x20_64, local_40) != 0) {
                a1->f0x288_32 = *(uint32_u *)&local_40[16];
            }
        }
    }
    return;
}
