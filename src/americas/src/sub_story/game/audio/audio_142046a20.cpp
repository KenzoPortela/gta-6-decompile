#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int8_t class_1464f8bd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046a20_32 *v1;
    struct s_142046a20_33 *v2;
    struct s_142046a20_34 *v3;
    uint64_t v4, v5, v7;
    uint32_t v6;

    v1 = (struct s_142046a20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142046a20_33 *)sub_144e58980(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142046a20_34 *)sub_144eb3780(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 64)), v1);
            v5 = v3->f0x8_64;
            if ((uint8_t)sub_1451edeb0(v5, (uint32_t)v4) != 0) {
                v6 = this->f0x14_32;
                v7 = sub_1451edeb0(v5, v6);
                return (v6 == (uint32_t)v4) & (uint8_t)v7;
            }
        }
    }
    return 0;
}
