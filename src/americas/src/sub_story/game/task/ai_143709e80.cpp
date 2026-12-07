#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143709e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/task/ai_143709d60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

uint64_t class_1464ffb90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143709e80_32 *v1;
    struct s_143709e80_33 *v2;
    struct s_143709e80_34 *v3;
    uint32_t v4;

    v1 = (struct s_143709e80_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143709e80_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143709e80_34 *)sub_1409afd70(v2->f0x5600_32, v2->f0x5608_64);
            if (v3 != NULL) {
                v4 = ~v3->f0x1c_32 & this->f0x14_32;
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
            }
        }
    }
    return 0;
}
