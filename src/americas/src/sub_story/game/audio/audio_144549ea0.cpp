#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144549ea0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1407c9eb0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141622030.h"
#include "americas/src/sub_story/game/audio/audio_144549c70.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"

void class_14662b710::vf2()
{
    uint64_t v1;
    struct s_144549ea0_33 *v2;
    bool v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    v1 = sub_1453b65a0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 5);
    v2 = ((struct s_141622030_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v3 = (uint8_t)v1 != 0;
    if (v3 || (this->f0x78_32 | 2) != 3) {
        *(uint64_u *)local_3c8 = this->f0x68_64;
        v4 = (struct s_1409519a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(local_3c8, 5);
        if (v4 != NULL) {
            sub_1409519a0(v4, 1, 0x7585d45d);
        }
        if (v3) goto L_b9;
    } else if (((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(((char *)((void *)this)) + 104, 5)   == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        *(uint32_u *)&local_3c8[768] = (uint32_t)sub_1407c9eb0(((struct s_1407c9eb0_0 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 319);
        *(uint8_t *)&local_4e[22] = 0;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v2->f0xc_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 104)), local_3c8, 1);
        sub_144de1380(local_4e);
    }
    if ((this->f0x7c_32 & 0xfffffffd) == 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 112))) != 0) {
            return;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        *(uint32_u *)&local_3c8[768] = (uint32_t)sub_1407c9eb0(((struct s_1407c9eb0_0 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 318);
        *(uint8_t *)&local_4e[22] = 0;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v2->f0x14_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 112)), local_3c8, 1);
        sub_144de1380(local_4e);
        return;
    }
L_b9:
    *(uint64_u *)local_3c8 = this->f0x70_64;
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3c8)));
    if (v5 != NULL) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    return;
}
