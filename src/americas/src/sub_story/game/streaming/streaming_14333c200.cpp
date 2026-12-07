#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce8d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c120.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463f95a0::vf10(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3)
{
    struct s_140daac10_0 *v1;
    uint32_t v2;
    uint8_t local_58;
    uint32_t local_54;
    uint8_t local_50[48];

    v1 = (struct s_140daac10_0 *)sub_1404dd470(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14333c350(this->f0x10_32, this->f0x24_8, &local_54, a2, ((uint64_t)(a3)));
    v2 = local_54;
    if (v2 == 0) {
        return;
    }
    if (sub_140b49020(((struct s_140040120_33 *)(*(uint64_u *)&g_1499a9f98)), v2, 1, 0) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_58 = 0;
        }
        sub_142ec47e0(v1, local_50, v2, this->f0x18_64, this->f0x20_32, ((uint64_t)(&local_58)));
    } else {
        *(uint64_u *)&local_50[8] = 0;
        *(uint32_u *)&local_50[16] = 0xbc9403c8;
        *(uint8_t *)&local_50[20] = 0;
        *(ptr_u *)local_50 = (void *)&g_14655d180;
        *(uint32_u *)&local_50[24] = v2;
        *(uint32_u *)&local_50[28] = 0x1ffff;
        *(uint128_u *)&local_50[32] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142ed5d60(v1, &local_58, ((struct s_142ed5dc0_2 *)(local_50)), 0);
    }
    return;
}
