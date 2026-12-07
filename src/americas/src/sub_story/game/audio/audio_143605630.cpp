#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143605630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140c173e0.h"
#include "americas/src/sub_story/game/task/ai_143605620.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void *class_146478270::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143605630_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_143605630_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_140c173e0(((struct s_140407090_0 *)(v3 + 5136)), this->f0x8_32);
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
