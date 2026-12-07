#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1445416c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1445416c0(struct s_1445416c0_0 *a1)
{
    struct s_1445416c0_33 *v1;
    uint8_t local_3b8[48];
    uint8_t local_3e[29];

    if (a1->f0x6b8_32 == 2) {
        v1 = *(ptr_u *)(a1->f0x48_64 + 16);
        if (v1 != NULL) {
            sub_1452b3070(local_3b8);
            *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x80;
            *(uint128_t *)&local_3b8[32] = *(uint128_t *)((void *)a1 + 4048);
            *(uint8_t *)&local_3e[22] = 0;
            sub_1404a72c0(a1, v1->f0x4c_64, 0, local_3b8, 1);
            a1->f0x1474_32 = *(uint32_u *)&g_14abbef40;
            sub_144de1380(local_3e);
        }
    }
    return;
}
