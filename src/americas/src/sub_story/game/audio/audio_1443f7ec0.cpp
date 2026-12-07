#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f7ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f7e30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466191b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1415a22c0_0 *v1;

    v1 = (struct s_1415a22c0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        sub_1415a22c0(v1, 0);
    }
    return v1 != NULL;
}
