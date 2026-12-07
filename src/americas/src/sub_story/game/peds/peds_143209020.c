#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143209020.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"

void sub_143209020(void *a1, struct s_1402c5300_1 *a2)
{
    uint128_t v1;
    uint64_t local_20;

    if (a2 != NULL) {
        sub_1402c5300(&local_20, a2);
        if ((uint8_t)sub_140039400(local_20) != 0) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
            sub_1409b4560(a1, a2, (uint32_t)(uint16_t)v1 | 0x10000);
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
