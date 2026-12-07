#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371a9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_14371a980.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int8_t class_1464f71f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371a9d0_32 *v1;
    struct s_140072980_0 *v2;
    uint64_t v3;
    struct s_14371a9d0_33 *v4;
    struct s_14371a9d0_34 *v5;
    uint8_t v6;
    struct s_14371a9d0_35 *v7;
    struct s_14371a9d0_36 *v8;

    v1 = (struct s_14371a9d0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140072980_0 *)sub_144f1bf10(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144ed5a70(v1, 9);
    if ((uint32_t)v3 == -1) {
        return 0;
    }
    v4 = (struct s_14371a9d0_33 *)sub_140072980(v2, (uint32_t)v3);
    v5 = (struct s_14371a9d0_34 *)sub_1400729e0(v2, (uint32_t)v3);
    if (v4 == NULL) {
        v6 = 1;
    } else {
        v7 = (struct s_14371a9d0_35 *)v4->f0x8_64;
        v6 = (v7->f0x18_8 & 2) >> 1;
    }
    if (v5 == NULL || v6 == 0) {
        return v6;
    }
    v8 = (struct s_14371a9d0_36 *)v5->f0x8_64;
    return (v8->f0x18_8 & 2) >> 1;
}
