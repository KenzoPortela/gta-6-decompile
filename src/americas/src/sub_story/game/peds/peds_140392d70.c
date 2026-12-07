#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140392d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140392dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140392d70(void)
{
    void *v1;

    if (__builtin_expect(!!((uint8_t)sub_140392dd0() != 0), 0)) {
        v1 = NULL;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)(g_148528430 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 3));
    }
    return v1;
}
