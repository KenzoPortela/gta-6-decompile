#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14394b410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14390e0d0.h"
#include "americas/src/sub_story/game/system/system_14390e170.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14394b410(void *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint8_t *)&g_149090760;
    *(uint8_t *)v2 = 1;
    sub_14390e0d0(v4 << 3, *(uint32_u *)a1);
    sub_14390e170((uint32_t)*(uint8_t *)&g_149090760 << 3, *(uint32_u *)a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}
