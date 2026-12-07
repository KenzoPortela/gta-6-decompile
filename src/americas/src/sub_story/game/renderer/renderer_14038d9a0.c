#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14038d9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140176260.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c000.h"
#include "americas/src/sub_story/game/network/network_14522c020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14038d9a0(void)
{
    void *v1;

    sub_14522c000();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)v1 + 4776) + 0x12741) = 512;
    sub_14522c020();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(g_1484a3420 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 3)) = 0;
    return;
}
