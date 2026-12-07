#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c83d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_14188e470.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_1457c83d0(struct class_14640ee90 *a1, struct s_1457c83d0_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[256];

    if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0 && a1->f0x68_32 != 0) {
        v1 = (void *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = (void *)VCALL(v1, 51)(v1);
            if (v2 != NULL) {
                local_138 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_138, local_128);
                ((void (*)(FD_ANYARGS))sub_14188e470)(a1, local_128,   &v3);
                ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_118))->ctor_5(v3);
                VCALL(v2, 134)(v2, local_118);
            }
        }
    }
    return;
}
