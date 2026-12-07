#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141951770.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"

void class_14662d910::vf2()
{
    uint32_t v1, v4;
    struct s_141951770_34 *v2;
    uint8_t v3, v6;
    struct s_141951770_36 *v5;
    uint8_t local_3c8[890];
    uint8_t local_4e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_141951770_34 *)sub_145056860(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (int32_t)v2->f0xd4_32 < (int32_t)v2->f0xf8_32;
    }
    v4 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v5 = (struct s_141951770_36 *)sub_1450572a0(v4);
    if (v5 == NULL) {
        v6 = 1;
    } else {
        v6 = (v5->f0x10_8 & 4) == 0;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104))) != 0) {
        if (v3 != 0) {
            if ((~v6 & !(*(float_u *)(this->f0x40_64 + 1496) >= 0.0f)) != 0) {
                return;
            }
        }
        sub_14549ce10(this->f0x68_64, 0x7585d45d); return;
    }
    if (v3 != 0) {
        if ((v6 | !(-0.5f > *(float_u *)(this->f0x40_64 + 1496))) == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
            *(uint8_t *)&local_4e[22] = 0;
            *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x82;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12), ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 104)), local_3c8, 1);
            sub_144de1380(local_4e);
        }
    }
    return;
}
