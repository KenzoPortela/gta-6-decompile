#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a2be10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091ad0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int32_t sub_141a2be10(struct s_141a2be10_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141a2be10_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 != NULL && a1->f0x228_64 != 0) {
        v2 = (struct s_141a2be10_32 *)a1->f0x40_64;
        if (((v2 == NULL) | ((uint32_t)sub_1452f70d0(a1->f0x190_32, a1->f0x194_32, 0, 0) != 12)) == 0) {
            if (0.0f >= as_f32((uint32_t)sub_14004bd60(v2->f0xbc_32))) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
