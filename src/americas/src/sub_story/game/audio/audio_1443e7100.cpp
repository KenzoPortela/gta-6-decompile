#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e7100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t class_146620770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e7100_32 *v1;
    uint64_t v2, v3;

    if (this->f0x14_32 != 0) {
        v1 = (struct s_1443e7100_32 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v1 != NULL) {
            v2 = ((uint64_t)(sub_1450ab0d0(v1->f0x9c_32)));
            if (v2 != 0) {
                v3 = ((uint64_t)(sub_1406d91d0(((struct s_140007210_32 *)(v2 + 400)), this->f0x14_32)));
                return v3 != 0;
            }
        }
    }
    return 0;
}
