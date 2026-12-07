#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14359a630(void)
{
    sub_1424951f0();
    sub_142494ac0(0xffffffff);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144ed7e80(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2472)); return;
}
