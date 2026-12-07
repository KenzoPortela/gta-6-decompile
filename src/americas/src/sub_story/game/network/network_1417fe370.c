#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fe370.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/network/network_1417fe340.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/network/network_14231e930.h"

uint64_t sub_1417fe370(struct s_14231ea30_0 *a1, struct s_1417fe370_1 *a2, struct s_1417fe370_2 *a3, uint32_t a4)
{
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[40];

    if (a4 != 1 || (a3->f0x18_32 & 0x8f) - 3 > 1) {
        v1 = 0;
    } else {
        sub_1416d5ff0(a1, local_48, a3->f0x20_32, 0);
        v1 = *(uint32_u *)local_48;
    }
    *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = 4;
    *(uint32_u *)&local_48[32] = ((uint32_t)(uint8_t)v1 << 16) | ((v1 & 0xff00ff00) | ((v1 >> 16) & 0xff));
    v2 = sub_1417fe340(a2->f0x18_64);
    if ((*(uint8_t *)&local_48[24] & 0x40) != 0) {
        v2 = sub_140eaec00(local_48, *(uint64_u *)&local_48[32]);
    }
    return v2;
}
