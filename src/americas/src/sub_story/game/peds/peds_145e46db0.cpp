#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e46db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_1443e5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_1466212b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e46db0_32 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;

    v1 = (struct s_145e46db0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (void *)(v2 + 5136);
            v4 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v3)), this->f0x14_32, 1) != 0) {
                return v4;
            }
        }
    }
    return 0;
}
