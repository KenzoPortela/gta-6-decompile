#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141631480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141747230.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"
#include "americas/src/sub_story/game/peds/peds_1456c70f0.h"

void class_14662a3a0::vf2()
{
    uint32_t v1, v2, v5, v6, v7, v9, v10, v13, v14, v16, v19;
    uint64_t v3, v4;
    struct s_141631480_37 *v8;
    struct s_1453b65a0_0 *v11;
    uint128_t v12, v18;
    struct s_141631480_35 *v15;
    int32_t v17;
    uint8_t local_3e8[890];
    uint8_t local_6e[29];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_14abbef48;
    v3 = sub_144ec3460(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 2);
    v4 = sub_144ec3460(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 1);
    v5 = (uint32_t)sub_144ec3460(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 0);
    v6 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    if (sub_144eb3750(v6) != 0) {
        v7 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v8 = (struct s_141631480_37 *)sub_1450572a0(v7);
        if (v8 != NULL && (v8->f0x10_8 & 4) == 0) {
            v9 = *(uint32_u *)&g_14abbef40;
            sub_14004b3f0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 3, v9);
        }
    }
    this->f0x8d_8 = (uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 1);
    if (((uint64_t (*)(FD_ANYARGS))sub_140007d70)(this->f0x40_64, 1)   != 0) {
        v10 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        if ((uint8_t)sub_14528e7f0(v10) != 0) goto L_b17;
    }
    v11 = (struct s_1453b65a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_140007d70)(this->f0x40_64,   &v12);
    if ((uint8_t)sub_1453b65a0(v11, 0) != 0) {
        v13 = (uint32_t)v4 + (uint32_t)v3;
        if (v5 != -2) {
            if (v1 > v5 + v13) {
                v14 = *(uint32_u *)&g_14abbef40;
                if (v14 - (uint32_t)sub_144ec3460(((struct s_1400016d0_33 *)(((uint64_t (*)(FD_ANYARGS))sub_140007d70)(this->f0x40_64, 0))), 3) > v5) goto L_b17;
                return;
            }
        }
        if (v1 < v13) {
            return;
        }
        if (v2 < v13) {
            v15 = ((struct s_141631480_35 *)(*(ptr_u *)(this->f0x48_64 + 16)));
            v16 = v15->f0x14_32;
            this->f0x88_32 = *(uint32_u *)&g_14abbef40 - (v15->f0x18_32 + v16);
            v17 = v16;
        } else {
            v15 = ((struct s_141631480_35 *)(*(ptr_u *)(this->f0x48_64 + 16)));
            v17 = v15->f0x14_32;
        }
        if (v17 != 0) {
            if (*(uint32_u *)&g_14abbef40 >= this->f0x88_32 + v17 + v15->f0x18_32) {
                v18 = insert128(v12, as_u32((float)v17 * 0.001f), 0, 32);
                sub_1456c7140(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), v18, 3);
                this->f0x88_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128))) != 0) {
            return;
        }
        v19 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12));
        if (v19 == 0xe38fcf16 || v19 == 0) {
            return;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
        *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
        *(uint8_t *)&local_6e[22] = 0;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12), ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 128)), local_3e8, 1);
        sub_144de1380(local_6e);
        return;
    }
L_b17:
    if ((uint8_t)sub_140ac7e30(((void *)(this->f0x40_64)), 3) != 0) {
        return;
    }
    sub_14549ce10(this->f0x80_64, 0x7585d45d);
    this->f0x8c_8 = 1;
    sub_141747230(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 0); return;
}
