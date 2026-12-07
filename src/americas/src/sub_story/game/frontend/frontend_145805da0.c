#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805da0.h"
#include "americas/src/sub_story/game/audio/audio_140272b70.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/peds/peds_141a04f50.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"

void sub_145805da0(struct s_145805da0_0 *a1)
{
    uint128_t local_a8;
    uint8_t local_98[116];

    if ((a1->f0x40_8 & 1) == 0) {
        return;
    }
    if ((a1->f0x79c1_8 & 0x10) == 0) {
        sub_140bbed00(local_98);
        *(uint32_u *)&local_98[88] = 0x3fff;
        *(ptr_u *)&local_98[40] = (void *)sub_140272b70;
        sub_14104de60(a1, &local_a8, 0);
        *(uint128_t *)local_98 = local_a8;
        *(uint32_u *)&local_98[16] = 0x41f00000;
        if ((uint8_t)sub_14513b900(local_98) != 0) {
            sub_141a05be0(*(uint32_u *)&local_98[112], a1);
        }
        sub_141a058f0(a1);
        a1->f0x79c1_8 = a1->f0x79c1_8 | 0x10;
    }
    return;
}
