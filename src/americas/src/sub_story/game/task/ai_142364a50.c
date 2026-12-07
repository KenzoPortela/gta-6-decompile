#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142364a50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/task/ai_142362640.h"

int32_t sub_142364a50(void *a1, uint32_t a2, struct s_142362640_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v5, v6;
    uint8_t v2, v3;
    uint64_t v4;
    uint8_t local_48[12];
    uint8_t local_38[20];

    v1 = *(uint32_u *)a1;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = a6;
        v3 = a5;
        if ((uint8_t)a2 == 0) {
            v4 = *(uint64_u *)&g_14aaeb6ec;
            *(uint32_u *)&local_48[8] = *(uint32_u *)&g_14aaeb6f4;
            *(uint64_u *)local_48 = v4;
        } else {
            sub_142362640(local_48, v1, a3, a4, 0);
        }
        sub_1406fd720();
        *(uint32_u *)&local_38[8] = *(uint32_u *)&local_48[8];
        *(uint64_u *)local_38 = *(uint64_u *)local_48;
        *(uint32_u *)&local_38[12] = *(uint32_u *)a1;
        *(uint8_t *)&local_38[16] = v3;
        *(uint8_t *)&local_38[17] = v2;
        *(uint8_t *)&local_38[18] = a2;
        *(uint8_t *)&local_38[19] = 1;
        v5 = (uint32_t)sub_1409abdc0(local_38);
        if (v5 == -1) {
            v6 = 0;
        } else {
            v6 = *(uint16_u *)(g_1475006c0 + (uint64_t)(v5 >> 4) * 400 + (uint64_t)(v5 & 0xf) * 24 + 52);
        }
        sub_1406fd8c0();
    } else {
        v6 = 0;
    }
    return v6;
}
