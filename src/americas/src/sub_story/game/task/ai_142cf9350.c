#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf9350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/peds/peds_144ed07e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int32_t sub_142cf9350(struct s_144f01450_0 *a1)
{
    struct s_142cf9350_32 *v1;
    uint32_t v2;
    struct s_142cf9350_33 *v3;
    uint64_t v4;

    v1 = (struct s_142cf9350_32 *)sub_14060bdf0(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142cf9350_33 *)sub_1451e6790(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_144ed07e0(a1);
            if ((uint8_t)sub_1403d1e90(v3->f0x10_64, v4) != 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
        v2 = 0;
    }
    return v2;
}
