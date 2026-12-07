#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145338bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145338bd0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14a943760;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(v1 + *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) + 0x29610) = 0;
    return;
}
