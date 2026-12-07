#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141874920.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/text/text_1410fbfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/frontend/frontend_141f6b710.h"
#include "americas/src/sub_story/game/control/control_14237c640.h"

uint64_t sub_141874920(void *a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_141874920_32 *v1;
    uint8_t v2;
    struct s_141874a00_2 *v3;
    uint64_t v4, v5;
    struct s_141874920_33 *v6;
    uint8_t local_54[4];
    uint8_t local_50[6];
    uint8_t local_48[6];
    uint8_t local_40[6];

    v1 = (struct s_141874920_32 *)a9;
    v2 = a8;
    v3 = (struct s_141874a00_2 *)a6;
    *(uint32_u *)local_40 = v1->f0x0_32;
    *(uint8_t *)&local_40[4] = v1->f0x4_8;
    *(uint8_t *)&local_40[5] = v1->f0x5_8;
    v4 = sub_1410fbfb0(a1, v2, local_40);
    if (v3 == NULL || (uint8_t)v4 == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_141874920_33 *)a5;
        sub_141874a00(a1, local_54, v3);
        *(uint32_u *)local_48 = 9;
        *(uint16_u *)&local_48[4] = 1;
        *(uint32_u *)local_50 = v6->f0x0_32;
        *(uint8_t *)&local_50[4] = v6->f0x4_8;
        *(uint8_t *)&local_50[5] = v6->f0x5_8;
        v5 = sub_140592930(a2, a3, a4, local_50, local_54, 4, 11, local_48);
    }
    return v5;
}

void sub_141874a00(void *a1, void *a2, struct s_141874a00_2 *a3)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a3->f0x153_8;
    v2 = sub_140c80c60(a3);
    sub_141f6b710(a3);
    sub_14237c640(a1, a2, v1, (uint8_t)v2); return;
}
