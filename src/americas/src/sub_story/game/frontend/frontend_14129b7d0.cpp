#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146509900::vf1()
{
    this->f0x8_16 = 0xffff;
    if (*(int32_u *)&g_148fe3778 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe3778);
        if (*(uint32_u *)&g_148fe3778 == -1) {
            *(uint64_u *)&g_148fe3770 = ((uint64_u)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 160))), 0xd13bba93)));
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_148fe3778, 147);
        }
    }
    if (this->f0x58_64 == 0) {
        this->f0x58_64 = *(uint64_u *)&g_148fe3770;
    }
    if (this->f0x60_64 == 0) {
        this->f0x60_64 = *(uint64_u *)&g_148fe3770;
    }
    return;
}
