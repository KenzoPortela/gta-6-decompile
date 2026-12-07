#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142c15ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6d990.h"
#include "americas/src/sub_story/game/audio/audio_140fdc9e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509f20.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_142c15ab0(uint64_t a1, struct s_144e258f0_0 *a2, struct s_142c15ab0_2 *a3, uint8_t a4)
{
    struct s_142c15ab0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14150a0a0_1 *v3;

    if (a4 == 0) {
        return;
    }
    v1 = (struct s_142c15ab0_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x8_64;
    v3 = (struct s_14150a0a0_1 *)a3->f0x40_64;
    v4 = sub_14150a0a0(v2, v3);
    v5 = sub_14150a0e0(v2, v3);
    if ((uint32_t)v4 != -1) {
        sub_142696d60(v1->f0x170_64, (uint32_t)v4);
    }
    if ((uint32_t)v5 != -1) {
        sub_142696d60(v1->f0x170_64, (uint32_t)v5); return;
    }
    return;
}
