#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143711850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/stats/stats_1437117c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t class_1464fc050::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143711850_32 *v1;
    struct s_14167d790_0 *v2;
    uint64_t v3;
    struct s_143711850_33 *v4;
    uint32_t v5;

    v1 = (struct s_143711850_32 *)sub_144e587b0(a2, this->f0x14_32);
    v2 = (struct s_14167d790_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = sub_144eb3780(v1->f0x9c_32);
    if (v3 != 0) {
        v4 = (struct s_143711850_33 *)sub_144eb37f0(((void *)(v3 + 64)));
        if (v4 != NULL) {
            v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14167d790(v2, v4, 1) != 0) {
                if ((uint8_t)sub_144e23920(v4->f0x9c_32) == 0) {
                    return v5;
                }
            }
        }
    }
    return 0;
}
