#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b6d8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145f0b7c0.h"

uint64_t class_1463da810::vf3()
{
    struct s_145b6d8f0_34 *v1;
    uint32_t v2;

    if (*(int32_u *)&g_148013358 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148013358);
        if (*(uint32_u *)&g_148013358 == -1) {
            sub_145f0b7c0();
            sub_1455db934(&g_148013358);
        }
    }
    sub_140875aa0();
    v1 = (struct s_145b6d8f0_34 *)sub_14073b020(this);
    if (v1->f0x714_8 == 1) {
        v2 = *(uint32_u *)(((char *)(sub_144e3bfa0(this))) + 1752);
        v1 = (struct s_145b6d8f0_34 *)sub_1451d15d0(v1, v2, *(uint32_u *)&g_148013340, v1->f0x6d0_32, v1->f0x6d4_32, 0);
    }
    return (uint64_t)v1;
}
