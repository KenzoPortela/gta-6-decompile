#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142defca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void sub_142defca0(struct s_145d10860_0 *a1, struct s_145d10860_1 *a2, uint8_t a3)
{
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = (uint32_t)1 << (a3 & 0x1f);
    sub_145d10860(a1, a2, &local_1c);
    return;
}
