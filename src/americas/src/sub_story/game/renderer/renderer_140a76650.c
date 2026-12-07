#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a766a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a76650(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1453fa0a0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    sub_140a766a0(1); return;
}
