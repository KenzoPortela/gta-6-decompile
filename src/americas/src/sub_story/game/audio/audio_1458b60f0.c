#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b60f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145f0b7c0.h"

void sub_1458b60f0(struct s_1458b60f0_0 *a1, uint128_t a2)
{
    struct s_1451d15d0_0 *v1;

    a1->f0x798_32 = a2;
    if (*(int32_u *)&g_148013358 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148013358);
        if (*(uint32_u *)&g_148013358 == -1) {
            sub_145f0b7c0();
            sub_1455db934(&g_148013358);
        }
    }
    v1 = (struct s_1451d15d0_0 *)sub_14073b020(a1);
    sub_140875aa0();
    sub_1451d15d0(v1, a1->f0x790_32, *(uint32_u *)&g_148013340, a1->f0x794_32, (uint32_t)a2, 0);
    return;
}
