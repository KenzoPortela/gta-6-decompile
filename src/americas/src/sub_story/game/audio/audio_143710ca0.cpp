#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143710ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/audio/audio_143710c30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

int8_t class_1464fc650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143710ca0_32 *v1;
    struct s_143710ca0_33 *v2;
    uint64_t v3;

    v1 = (struct s_143710ca0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143710ca0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_144f200a0(v2->f0x5b8_32)));
            return v3 != 0;
        }
    }
    return 0;
}
