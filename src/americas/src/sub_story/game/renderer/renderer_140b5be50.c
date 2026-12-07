#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5be50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140b5be50(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_149588aa0;
    return (void *)&g_149588aa4 + ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? v1 : 1 - v1) * 12;
}
