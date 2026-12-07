#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143718d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_143718cc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

int8_t class_1464f8510::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d97190_0 *v1;

    v1 = (struct s_145d97190_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v1 = (struct s_145d97190_0 *)sub_145d97190(v1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return this->f0x14_8;
        }
    }
    return this->f0x14_8 == 0;
}
