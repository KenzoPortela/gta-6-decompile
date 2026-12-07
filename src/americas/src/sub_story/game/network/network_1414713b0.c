#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414713b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14595fb70.h"
#include "americas/src/sub_story/game/stats/stats_145ea5f20.h"
#include "americas/src/sub_story/game/stats/stats_145ea5fe0.h"
#include "americas/src/sub_story/game/task/ai_145ea6040.h"
#include "americas/src/sub_story/game/task/ai_145ea60f0.h"
#include "americas/src/sub_story/game/stats/stats_145ea6120.h"
#include "americas/src/sub_story/game/task/ai_145ea6180.h"

int32_t sub_1414713b0(void)
{
    struct s_1414713b0_33 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint128_u *)((void *)v1 + 304) = 0;
    sub_1455dc7f4(sub_14595fb70);
    v1->f0x140_64 = 0;
    v1->f0x148_32 = 0;
    v1->f0x150_64 = 0;
    v1->f0x158_32 = 0;
    *(uint128_u *)((void *)v1 + 352) = 0;
    v1->f0x170_64 = 0;
    sub_1455dc7f4(sub_145ea5f20);
    *(uint128_u *)((void *)v1 + 376) = 0;
    sub_1455dc7f4(sub_145ea5fe0);
    v1->f0x188_64 = 0;
    v1->f0x190_32 = 0;
    v1->f0x198_64 = 0;
    v1->f0x1a0_32 = 0;
    v1->f0x1a8_64 = 0;
    v1->f0x1b0_32 = 0;
    *(uint128_u *)((void *)v1 + 440) = 0;
    sub_1455dc7f4(sub_145ea6040);
    v1->f0x1c8_64 = 0;
    v1->f0x1d0_32 = 0;
    sub_1455dc7f4(sub_145ea60f0);
    *(uint128_u *)((void *)v1 + 472) = 0;
    sub_1455dc7f4(sub_145ea6120);
    v1->f0x3f8_64 = 0;
    v1->f0x400_32 = 0;
    memset((void *)v1 + 488, 0, 524);
    return sub_1455dc7f4(sub_145ea6180);
}
