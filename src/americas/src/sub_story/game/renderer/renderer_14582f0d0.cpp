#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/physics/physics_1444228b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int8_t class_146605cf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14582f120_0 *v1;
    struct s_14582f0d0_32 *v2;
    struct s_14582f0d0_33 *v3;

    v1 = (struct s_14582f120_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14582f0d0_32 *)sub_14582f120(v1);
        if (v2 != NULL) {
            v3 = (struct s_14582f0d0_33 *)v2->f0x6120_64;
            if (v3 != NULL) {
                return (this->f0x14_8 & ~v3->f0x60_8) == 0;
            }
        }
    }
    return 0;
}

uint64_t sub_14582f120(struct s_14582f120_0 *a1)
{
    struct s_14582f120_32 *v1;
    void *v2;

    v1 = (struct s_14582f120_32 *)sub_144ef6110(a1->f0x9c_32);
    if (v1 != NULL) {
        if (sub_144f81f90(v1->f0x128_32) != 0) {
            v2 = (void *)sub_144f81f90(v1->f0x128_32);
            if (v2 != NULL) {
                return sub_14582f180(v2, a1);
            }
        }
    }
    return 0;
}

uint64_t sub_14582f180(void *a1, void *a2)
{
    return ((uint64_t)(sub_140a66d80(a1, a2)));
}
