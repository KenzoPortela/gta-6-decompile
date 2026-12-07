#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a0a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_1464e50d0__vf75(uint64_t a1, struct s_1436a0a30_1 *a2)
{
    struct s_1436a0a30_32 *v1;
    struct s_1436a0a30_33 *v2;

    v1 = (struct s_1436a0a30_32 *)a2->f0x0_64;
    if ((uint8_t)sub_144e23920(v1->f0x9c_32) != 0) {
        return 224;
    }
    v2 = (struct s_1436a0a30_33 *)a2->f0x28_64;
    if (v2 == NULL) {
        return 1;
    }
    if (v2->f0x30_8 == 2) {
        if ((*(uint8_t *)(sub_144eb0860() + 341) & 1) != 0) {
            return 91;
        }
    }
    if (sub_144fab120(v2->f0x9c_32) != 0) {
        if ((uint8_t)sub_140d0cb10(v1, 0, 0) != 0) {
            return 91;
        }
    }
    return 1;
}
