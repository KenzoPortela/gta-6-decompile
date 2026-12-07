#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144544040.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144543e40.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void class_14662cb70::vf2()
{
    uint32_t v1;
    struct s_144544040_33 *v2;
    void *v3;
    uint8_t local_3b8[890];
    uint8_t local_3e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_144544040_33 *)sub_1450572a0(v1);
    if (v2 == NULL || (v2->f0x10_8 & 4) == 0) {
        this->f0x70_8 = 0;
    }
    v3 = ((char *)((void *)this)) + 104;
    if (sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
        *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 2;
        *(uint8_t *)&local_3e[22] = 0;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 20), ((struct s_140094bc0_1 *)(v3)), local_3b8, 1);
        sub_144de1380(local_3e);
    }
    return;
}
