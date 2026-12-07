#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145d2cb40(void)
{
    *(uint64_u *)&g_148001e78 = 0;
    *(uint128_u *)&g_148001e68 = 0;
    *(uint32_u *)&g_148001e78 = 4;
    *(uint64_u *)&g_148001f90 = 0;
    sub_140c50080(&g_148001f98);
    *(uint64_u *)&g_148001fa8 = 0;
    *(uint64_u *)&g_148001fb0 = 0x4000003fffff;
    *(uint64_u *)((void *)&g_148001fb0 + 8) = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_148001fc0 = 0;
    }
    *(uint8_t *)&g_148001fd4 = 0;
    *(uint128_u *)&g_148001fc4 = 0;
    return;
}
