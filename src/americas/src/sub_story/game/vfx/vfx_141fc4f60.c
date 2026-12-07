#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4f60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_141fc4f60(uint32_t a1, struct s_141fc4f60_1 *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_141fc4f60_32 *v2;
    struct s_140066b50_0 *v3;

    if (a2 != NULL) {
        v1 = a2->f0xfa_8;
        if (v1 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1) {
                v2 = (struct s_141fc4f60_32 *)(uint64_t)v1;
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v2 = (struct s_141fc4f60_32 *)sub_144fa1860(a1);
    if (v2 != NULL && (v2->f0xe40_8 & 8) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    if (a3 == 0) {
        return 0;
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(a3);
    v2 = (struct s_141fc4f60_32 *)sub_140066b50(v3, 0xcdd19c7c);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return sub_140066b50(v3, 0xc51caa64);
}
