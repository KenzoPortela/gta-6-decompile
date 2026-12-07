#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14237c710.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/text/text_1410fbfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/control/control_14237c6c0.h"

int32_t class_1461cd6a0::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint64_t rbp;
    struct s_14237c710_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint32_t v4, v7, v9;
    uint64_t v5, v6, v12;
    struct s_14237c710_33 *v8;
    void *v10;
    struct s_14237c710_34 *v11;
    uint32_t local_5c;
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_38[6];

    if (a4 != 11) {
        return 0;
    }
    v1 = (struct s_14237c710_32 *)a9;
    v2 = a8;
    *(uint32_u *)local_48 = v1->f0x0_32;
    *(uint8_t *)&local_48[4] = v1->f0x4_8;
    *(uint8_t *)&local_48[5] = v1->f0x5_8;
    if ((uint8_t)sub_1410fbfb0(this, (uint32_t)((rbp & 0xffffffffffffff00) | v2), ((struct s_140063cc0_0 *)(local_48))) == 0) {
        return 0;
    }
    v3 = v1->f0x4_16;
    v4 = v1->f0x0_32;
    v5 = a6;
    v6 = a7;
    local_5c = 0;
    *(uint32_u *)local_38 = v4;
    *(uint16_u *)&local_38[4] = v3;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    v7 = (uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_5c)), 4, ((uint64_t)v4 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_40)), v5, v6, v2, ((uint64_t)(local_38)));
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_14237c710_33 *)sub_140c1a850(((void *)(*(uint64_u *)&g_14999abd0)), local_5c);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        v10 = (void *)sub_14232b930(v8->f0xc0_64, v8->f0xc8_32);
        if (v10 == NULL) {
            v9 = v7;
        } else {
            v11 = (struct s_14237c710_34 *)a5;
            *(uint32_u *)local_50 = 0;
            *(uint16_u *)&local_50[4] = 0xff01;
            v12 = (uint32_t)sub_14100beb0(v10);
            *(uint32_u *)local_58 = v11->f0x0_32;
            *(uint8_t *)&local_58[4] = v11->f0x4_8;
            *(uint8_t *)&local_58[5] = v11->f0x5_8;
            v9 = (uint32_t)sub_140593650(a2, a3, (__clobbered_r8 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_58)), ((uint64_t)(v10)), v12, 11, ((uint64_t)(local_50)));
        }
    }
    return v9;
}
