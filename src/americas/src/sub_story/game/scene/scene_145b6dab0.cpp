#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b6dab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6d3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6da70.h"
#include "americas/src/sub_story/game/audio/audio_145f0b7c0.h"

int32_t class_1461864b0::vf1()
{
    uint32_t v1;

    ((struct class_1463da810 *)((struct class_1463da810 *)this))->vf1();
    this->f0x8a0_8 = this->f0x8a0_8 | 1;
    this->f0x894_32 = 1000;
    if (*(int32_u *)&g_148013358 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148013358);
        if (*(uint32_u *)&g_148013358 == -1) {
            sub_145f0b7c0();
            sub_1455db934(&g_148013358);
        }
    }
    sub_140875aa0();
    v1 = *(uint32_u *)&g_148013340;
    return sub_1451d15d0(((struct s_140031a00_35 *)(sub_14073b020(this))), 52.5f, v1, 0.5f, 0x44480000, 0);
}
