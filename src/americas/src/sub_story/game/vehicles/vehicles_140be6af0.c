#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140be6af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd970.h"
#include "americas/src/sub_story/game/audio/audio_140be6b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/peds/peds_1450301c0.h"

void sub_140be6af0(struct s_140be6af0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v2 + 48) == 2) {
        sub_140be6b60(v1, 0);
        v3 = *(uint32_u *)(v2 + 156);
        if ((uint8_t)sub_1450301c0(v3) == 0) {
            if ((uint8_t)sub_1405cd970(v3) == 0) {
                return;
            }
        }
        sub_141495370(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 376), a1); return;
    }
    return;
}
