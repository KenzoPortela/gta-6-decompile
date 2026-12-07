#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422ed980.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/audio/audio_14127aaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8470.h"

uint64_t sub_1422ed980(void *a1, uint8_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    struct s_1422ed980_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_38[6];
    uint8_t local_30[6];

    v1 = (struct s_1422ed980_32 *)a6;
    v2 = a5;
    *(uint32_u *)local_30 = v1->f0x0_32;
    *(uint8_t *)&local_30[4] = v1->f0x4_8;
    *(uint8_t *)&local_30[5] = v1->f0x5_8;
    v3 = sub_1422eda10(a1, a2, a3, a4, v2, local_30);
    if ((uint32_t)v3 == 0) {
        *(uint32_u *)local_38 = v1->f0x0_32;
        *(uint8_t *)&local_38[4] = v1->f0x4_8;
        *(uint8_t *)&local_38[5] = v1->f0x5_8;
        v3 = class_1461ae430__vf6((struct class_1461ae430 *)local_38, a2, a3, a4, v2, local_38);
    }
    return v3;
}

uint64_t sub_1422eda10(void *a1, uint8_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v4, v12;
    uint64_t v2, v8, v9, v10, v13;
    struct s_1422eda10_32 *v3;
    uint8_t v5, v6, v7, v11;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[6];
    uint8_t local_48[6];

    if (a5 != 11) {
        return 0;
    }
    local_58 = 0;
    v1 = *(uint32_u *)(a1 + ((uint64_t)(a2 ^ 1) << 2) + 32);
    local_5c = v1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1422eda10_32 *)a6;
        v4 = v3->f0x0_32;
        v5 = v3->f0x4_8;
        v6 = v5;
        v7 = v3->f0x5_8;
        if ((uint8_t)sub_14127aaa0(v4, v5) == 0) {
            if ((uint8_t)sub_1419f8470(v4, v5) == 0) {
                v8 = 0;
                v9 = 0;
                v10 = 0;
                v11 = 0;
                v12 = v4;
            } else {
                v8 = (uint64_t)&local_5c;
                v9 = 4;
                v10 = 9;
                v11 = 1;
                v12 = v4;
            }
        } else {
            v11 = 1;
            v13 = sub_1410fbf80(v1, 1);
            local_58 = v13;
            v10 = v13 != 0;
            v8 = (uint64_t)&local_58;
            v9 = v10 << 3;
            v12 = v3->f0x0_32;
            v6 = v3->f0x4_8;
            v7 = v3->f0x5_8;
        }
        *(uint32_u *)local_48 = v10;
        *(uint8_t *)&local_48[4] = v11;
        *(uint8_t *)&local_48[5] = 255;
        *(uint32_u *)local_50 = v12;
        *(uint8_t *)&local_50[4] = v6;
        *(uint8_t *)&local_50[5] = v7;
        v2 = sub_140592930(a3, a4, (v8 & 0xffffffffffffff00) | 11, local_50, v8, v9, 11, local_48);
    }
    return v2;
}
