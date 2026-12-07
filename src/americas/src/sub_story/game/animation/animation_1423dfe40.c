#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dfe40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_145203d50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1423dfe40(struct s_1423dfe40_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_27378[160608];

    __chkstk();
    *(uint32_u *)&local_27378[12304] = 0;
    *(uint32_u *)&local_27378[16416] = 0;
    *(uint32_u *)&local_27378[20528] = 0;
    *(uint32_u *)&local_27378[24640] = 0;
    *(uint32_u *)&local_27378[28752] = 0;
    *(uint32_u *)&local_27378[32864] = 0;
    *(uint32_u *)&local_27378[36976] = 0;
    *(uint32_u *)&local_27378[41088] = 0;
    *(uint32_u *)&local_27378[45200] = 0;
    *(uint32_u *)&local_27378[49312] = 0;
    *(uint32_u *)&local_27378[53424] = 0;
    *(uint32_u *)&local_27378[57536] = 0;
    *(uint32_u *)&local_27378[61648] = 0;
    *(uint32_u *)&local_27378[65760] = 0;
    *(uint32_u *)&local_27378[69872] = 0;
    *(uint32_u *)&local_27378[73984] = 0;
    *(uint32_u *)&local_27378[78096] = 0;
    *(uint32_u *)&local_27378[82208] = 0;
    *(uint32_u *)&local_27378[86320] = 0;
    *(uint32_u *)&local_27378[90432] = 0;
    *(uint32_u *)&local_27378[94544] = 0;
    *(uint32_u *)&local_27378[98656] = 0;
    *(uint32_u *)&local_27378[102768] = 0;
    *(uint32_u *)&local_27378[106880] = 0;
    *(uint32_u *)&local_27378[110992] = 0;
    memset(local_27378, 0, 8196);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)&local_27378[160356] = v256(0, 0, 0, 0);
        *(v256_u *)&local_27378[160336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_27378[160304] = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)&local_27378[160440] = v256(0, 0, 0, 0);
        *(v256_u *)&local_27378[160420] = v256(0, 0, 0, 0);
        *(v256_u *)&local_27378[160388] = v256(0, 0, 0, 0);
    }
    v3 = a1->f0x58_8;
    *(uint128_t *)&local_27378[111008] = *(uint128_u *)((void *)a1 + 40);
    *(uint128_u *)&local_27378[111032] = *(uint128_u *)((void *)a1 + 56);
    *(uint128_t *)&local_27378[160592] = *(uint128_u *)((void *)a1 + 72);
    *(uint8_t *)&local_27378[111024] = v3 & 1;
    *(uint8_t *)&local_27378[111025] = (v3 >> 1) & 1;
    ((void (*)(FD_ANYARGS))sub_145203d50)(local_27378, __noarg);
    return 1;
}
