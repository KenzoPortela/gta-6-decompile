#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373e4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b4e0.h"
#include "americas/src/sub_story/game/task/ai_142ce8e90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

uint64_t class_146359620::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373e4c0_32 *v1;
    struct s_1406691e0_0 *v2;
    struct s_14373e4c0_33 *v3;

    v1 = (struct s_14373e4c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1406691e0_0 *)sub_144fdf400(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14373e4c0_33 *)sub_144f01370(a2, 0, 1);
            if (v3 != NULL) {
                return sub_1406691e0(v2, v3->f0x122c_32, 0);
            }
        }
    }
    return 0;
}
