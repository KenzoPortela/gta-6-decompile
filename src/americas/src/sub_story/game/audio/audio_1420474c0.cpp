#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420474c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_140d8b880.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f7d90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420474c0_32 *v1;
    struct s_1420474c0_34 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1420474c0_33 *v5;

    v1 = (struct s_1420474c0_32 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 == NULL) {
        v2 = (struct s_1420474c0_34 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v2 == NULL) {
            return 0;
        }
        v1 = (struct s_1420474c0_32 *)sub_144e58940(v2->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    if (v1->f0x30_8 != 2) {
        return 0;
    }
    v3 = sub_144e68450(((struct class_1463e5de0 *)(v1->f0x20_64)));
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    v5 = (struct s_1420474c0_33 *)sub_144e68150(v1->f0x9c_32);
    if (v5 == NULL || (int8_t)v5->f0x4e8_8 >= 0) {
        v4 = 0;
    }
    return v4;
}
