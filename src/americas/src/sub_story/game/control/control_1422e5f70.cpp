#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422e5f70.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/text/text_1410fbfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422af630.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5f20.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

int32_t class_146546ea0::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint64_t r14;
    struct s_1422e5f70_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v6, v11;
    void *v9;
    struct s_1422e5f70_33 *v10;
    uint32_t local_80;
    uint8_t local_7c[6];
    uint8_t local_74[6];
    uint8_t local_6c[6];
    uint8_t local_64[6];
    uint8_t local_5c[6];

    if (a4 != 11) {
        return 0;
    }
    v1 = (struct s_1422e5f70_32 *)a9;
    v2 = a8;
    *(uint32_u *)local_6c = v1->f0x0_32;
    *(uint8_t *)&local_6c[4] = v1->f0x4_8;
    *(uint8_t *)&local_6c[5] = v1->f0x5_8;
    if ((uint8_t)sub_1410fbfb0(this, (uint32_t)((r14 & 0xffffffffffffff00) | v2), ((struct s_140063cc0_0 *)(local_6c))) == 0) {
        return 0;
    }
    v3 = v1->f0x4_16;
    v4 = v1->f0x0_32;
    v5 = a6;
    v6 = a7;
    local_80 = 0;
    *(uint32_u *)local_5c = v4;
    *(uint16_u *)&local_5c[4] = v3;
    *(uint32_u *)local_64 = 0;
    *(uint16_u *)&local_64[4] = 0xff00;
    v7 = (uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_80)), 4, ((uint64_t)v4 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_64)), v5, v6, v2, ((uint64_t)(local_5c)));
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)sub_1422e60d0(local_80);
        if (v9 == NULL) {
            v8 = v7;
        } else {
            v10 = (struct s_1422e5f70_33 *)a5;
            *(uint8_t *)local_5c = 0;
            sub_14375d760(v9, local_5c);
            *(uint32_u *)local_74 = 0;
            *(uint16_u *)&local_74[4] = 0xff01;
            v11 = (uint32_t)sub_14100beb0(local_5c);
            *(uint32_u *)local_7c = v10->f0x0_32;
            *(uint8_t *)&local_7c[4] = v10->f0x4_8;
            *(uint8_t *)&local_7c[5] = v10->f0x5_8;
            v8 = (uint32_t)sub_140593650(a2, a3, (__clobbered_r8 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_7c)), ((uint64_t)(local_5c)), v11, 11, ((uint64_t)(local_74)));
        }
    }
    return v8;
}

uint64_t sub_1422e60d0(uint32_t a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_1474fa5b8;
    return VCALL(v1, 4)(v1, a1);
}
