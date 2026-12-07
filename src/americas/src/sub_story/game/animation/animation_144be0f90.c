#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144be0f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_144be0f90(struct s_144be0f90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_142b80ff0(a1, a2) == (uint8_t)a3) {
        return;
    }
    if ((uint8_t)sub_140e8d610(a1) == 0) {
        v1 = sub_144e238f0(a1->f0x9c_32);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    if (a2 != 0 || v2 != 0) {
        if (sub_145049640(a1->f0x9c_32) == 0) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        }
        sub_142b81090(a1, a2, a3, 1); return;
    }
    return;
}
