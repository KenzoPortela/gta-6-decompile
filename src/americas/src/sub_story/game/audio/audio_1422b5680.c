#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b5680.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_1417fe340.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/network/network_14231eae0.h"

uint64_t sub_1422b5680(struct s_141b714b0_0 *a1, struct s_1422b5680_1 *a2, struct s_1422b5680_2 *a3, uint32_t a4)
{
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4c;
    uint8_t local_48[40];

    local_4c = 0;
    if (a4 != 1 || (a3->f0x18_32 & 0x8f) != 3) {
        v1 = 0;
    } else {
        sub_14231eae0(a1, a3->f0x20_32, &local_4c);
        v1 = local_4c;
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
