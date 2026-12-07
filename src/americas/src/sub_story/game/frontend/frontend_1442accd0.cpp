#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442accd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/frontend/frontend_1442acc70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_1465d1410::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442accd0_32 *v1;
    struct s_140d5d590_0 *v2;

    v1 = (struct s_1442accd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_140d5d590_0 *)sub_144eda700(v1->f0x9c_32);
        if (v2 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
            v2 = (struct s_140d5d590_0 *)sub_144eda700(v1->f0x9c_32);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
        }
        return sub_140d5d590(v2, this->f0x10_32);
    }
    return (uint64_t)v1;
}
