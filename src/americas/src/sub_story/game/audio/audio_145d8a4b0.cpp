#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d8a4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/task/ai_14371c840.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f6170::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8a4b0_32 *v1;
    struct s_14147a440_0 *v2;
    uint64_t v3;

    v1 = (struct s_145d8a4b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14147a440_0 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_14147a440(v2, v1, 0, 0, 0);
            return v3;
        }
    }
    return 0;
}
