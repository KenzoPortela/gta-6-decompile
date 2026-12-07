#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143712790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_143712700.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t class_1464fb7b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140217690_1 *v1;
    struct s_143712790_32 *v2;
    uint32_t v3;
    struct s_143712790_33 *v4;
    uint64_t v5;

    v1 = (struct s_140217690_1 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_143712790_32 *)sub_144e587b0(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_143712790_33 *)sub_144eb3780(v3);
        if (v4 != NULL) {
            v5 = sub_140217690(v3, v1);
            return sub_14092e5c0(v4->f0x8_64, (uint32_t)v5);
        }
    }
    return 0;
}
