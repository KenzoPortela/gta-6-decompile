#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436058e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void *class_14647a1a0__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1436058e0_32 *v1;
    uint32_t v2, v4;
    struct s_1436058e0_33 *v3;

    v1 = (struct s_1436058e0_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1436058e0_33 *)sub_144eda700(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x10888_32;
            if (v4 != 0) {
                v2 = v4;
            } else {
                v2 = v3->f0x10c90_32;
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
