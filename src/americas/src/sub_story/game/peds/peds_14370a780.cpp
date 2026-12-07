#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370a780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int8_t class_1464ff590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370a780_32 *v1;
    uint64_t v2;
    struct s_144ffa120_0 *v3;
    struct s_14370a780_33 *v4;

    v1 = (struct s_14370a780_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        v3 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_14370a780_33 *)sub_144ffa120(v3, ((void *)(v2)));
            if (v4 != NULL) {
                return (v4->f0x215_8 & 0x20) >> 5;
            }
        }
    }
    return 0;
}
