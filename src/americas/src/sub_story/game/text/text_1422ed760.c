#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422ed760.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8470.h"

uint64_t sub_1422ed760(void *a1, uint8_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    struct s_1422ed760_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_38[6];
    uint8_t local_30[6];

    v1 = (struct s_1422ed760_32 *)a6;
    v2 = a5;
    *(uint32_u *)local_30 = v1->f0x0_32;
    *(uint8_t *)&local_30[4] = v1->f0x4_8;
    *(uint8_t *)&local_30[5] = v1->f0x5_8;
    v3 = sub_1422ed7f0(a1, a2, a3, a4, v2, local_30);
    if ((uint32_t)v3 == 0) {
        *(uint32_u *)local_38 = v1->f0x0_32;
        *(uint8_t *)&local_38[4] = v1->f0x4_8;
        *(uint8_t *)&local_38[5] = v1->f0x5_8;
        v3 = class_1461ae430__vf6((struct class_1461ae430 *)local_38, a2, a3, a4, v2, local_38);
    }
    return v3;
}

uint64_t sub_1422ed7f0(void *a1, uint8_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v2, v7, v8;
    struct s_1422ed7f0_32 *v3;
    uint32_t v4, v9;
    uint8_t v5, v6, v10;
    uint64_t local_40;
    uint8_t local_38[6];
    uint8_t local_30[6];

    if (a5 != 11) {
        return 0;
    }
    v1 = *(uint64_u *)(a1 + ((uint64_t)(a2 ^ 1) << 3) + 32);
    local_40 = v1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1422ed7f0_32 *)a6;
        v4 = v3->f0x0_32;
        v5 = v3->f0x4_8;
        v6 = v3->f0x5_8;
        if ((uint8_t)sub_1419f8470(v4, v5) == 0) {
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v7 = 8;
            v8 = (uint64_t)&local_40;
            v9 = 15;
            v10 = 1;
        }
        *(uint32_u *)local_30 = v9;
        *(uint8_t *)&local_30[4] = v10;
        *(uint8_t *)&local_30[5] = 255;
        *(uint32_u *)local_38 = v4;
        *(uint8_t *)&local_38[4] = v5;
        *(uint8_t *)&local_38[5] = v6;
        v2 = sub_140592930(a3, a4, (v7 & 0xffffffffffffff00) | 11, local_38, v8, v7, 11, local_30);
    }
    return v2;
}
