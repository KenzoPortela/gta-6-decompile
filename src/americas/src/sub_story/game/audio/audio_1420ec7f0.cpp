#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ec7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1404f8530.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec7b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146603110::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ec7f0_32 *v1;
    uint64_t v2;
    bool v3;

    v1 = (struct s_1420ec7f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)(sub_1404f8530(((struct s_14002fbc0_0 *)(a2)), this->f0x10_32)));
        if (v2 == 0) {
            return 0;
        }
        v3 = (*(uint8_t *)(v2 + 660) & 4) == 0;
    } else {
        v2 = sub_144e59150(v1->f0x9c_32);
        v3 = (*(uint8_t *)(v2 + 43) & 8) == 0;
    }
    return v3;
}
