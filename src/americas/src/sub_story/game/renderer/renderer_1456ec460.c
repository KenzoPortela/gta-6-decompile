#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456ec460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1409a3120.h"
#include "americas/src/sub_story/game/audio/audio_145469710.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1456ec460_0 *sub_1456ec460(struct s_1456ec460_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    sub_1456ec490((void *)a1 + 48);
    return a1;
}

void *sub_1456ec490(void *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)a1 = 0;
    return a1;
}
