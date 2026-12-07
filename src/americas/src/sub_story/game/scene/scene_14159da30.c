#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159da30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14159da30_0 *sub_14159da30(struct s_14159da30_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0xc_8 = 0;
    return a1;
}
