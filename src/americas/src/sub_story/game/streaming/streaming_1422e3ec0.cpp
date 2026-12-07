#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e3ec0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/text/text_1410fbfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e3e70.h"

int32_t class_146546ed0::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint64_t rbp;
    struct s_1422e3ec0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v6, v11;
    void *v9;
    struct s_1422e3ec0_33 *v10;
    uint32_t local_5c;
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_38[6];

    if (a4 != 11) {
        return 0;
    }
    v1 = (struct s_1422e3ec0_32 *)a9;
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
        v8 = 0;
    } else {
        v9 = (void *)sub_1422e4020(local_5c);
        if (v9 == NULL) {
            v8 = v7;
        } else {
            v10 = (struct s_1422e3ec0_33 *)a5;
            *(uint32_u *)local_50 = 0;
            *(uint16_u *)&local_50[4] = 0xff01;
            v11 = (uint32_t)strlen(v9);
            *(uint32_u *)local_58 = v10->f0x0_32;
            *(uint8_t *)&local_58[4] = v10->f0x4_8;
            *(uint8_t *)&local_58[5] = v10->f0x5_8;
            v8 = (uint32_t)sub_140593650(a2, a3, (__clobbered_r8 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_58)), ((uint64_t)(v9)), v11, 11, ((uint64_t)(local_50)));
        }
    }
    return v8;
}

int8_t sub_1422e4010(uint64_t a1, uint8_t a2)
{
    return a2 == 5;
}

void *sub_1422e4020(uint32_t a1)
{
    return (void *)(a1 != 1 ? (a1 == 2 ? (uint64_t)&g_146778114 : 0) : (uint64_t)&g_146778124);
}
