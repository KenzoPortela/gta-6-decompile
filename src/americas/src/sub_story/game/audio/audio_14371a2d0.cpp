#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371a2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14371a280.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int8_t class_1464f78b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371a2d0_32 *v1;
    struct s_140072980_0 *v2;
    uint64_t v3;
    struct s_14371a2d0_33 *v4;
    struct s_14371a2d0_34 *v5;

    v1 = (struct s_14371a2d0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140072980_0 *)sub_144f1bf10(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_144ed5a70(v1, 11);
        if ((uint32_t)v3 != -1) {
            v4 = (struct s_14371a2d0_33 *)sub_140072980(v2, (uint32_t)v3);
            if (v4 != NULL) {
                v5 = (struct s_14371a2d0_34 *)v4->f0x8_64;
                return (v5->f0x18_8 & 2) >> 1;
            }
        }
    }
    return 0;
}
