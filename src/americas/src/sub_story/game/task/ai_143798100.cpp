#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143798100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_143797fd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14650c210::vf5(struct s_140086830_43 *a2)
{
    uint128_t v1;
    uint32_t v2, v3;
    uint8_t local_50[60];

    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_50[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_50[32] = v1;
    v2 = this->f0x10_32;
    *(ptr_u *)local_50 = local_50;
    *(uint32_u *)&local_50[8] = v2;
    *(uint32_u *)&local_50[24] = 0;
    *(uint8_t *)&local_50[28] = 0;
    *(uint64_u *)&local_50[16] = 0xffffffff00000000;
    *(uint32_u *)&local_50[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_50)));
    v3 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_140332520(((struct class_1462e6510 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))), ((struct s_1403315c0_1 *)(local_50))));
    return v3;
}
