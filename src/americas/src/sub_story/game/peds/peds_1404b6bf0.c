#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b6bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1404b6bf0(void)
{
    void *v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)v1 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    return *(uint32_u *)(g_148fcf8e0 + ((uint64_t)(v2 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 2));
}
