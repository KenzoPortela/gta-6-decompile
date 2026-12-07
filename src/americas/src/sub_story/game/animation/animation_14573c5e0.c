#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14573c5e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/animation/animation_1411012b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14573c5e0(struct class_14662c5d0 *a1)
{
    uint32_t v1, v3;
    struct s_14573c5e0_33 *v2;
    uint8_t local_3b8[336];
    uint8_t local_3e[29];

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = (struct s_14573c5e0_33 *)sub_1450572a0(v1);
    sub_1452b3070(local_3b8);
    *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x82;
    if (v2 == NULL || (v2->f0x10_8 & 4) == 0) {
        v3 = 0xc2c80000;
    } else {
        v3 = 0;
    }
    *(uint32_u *)&local_3b8[332] = v3;
    sub_1452b2ef0(a1, *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 12), (void *)a1 + 124, local_3b8, 0);
    sub_144de1380(local_3e);
    return;
}
