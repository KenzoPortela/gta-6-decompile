#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b7f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/peds/peds_14380c800.h"

struct s_1446b7f60_16 *sub_1446b7f60(struct s_1446b7f60_0 *a1)
{
    uint32_t v1, v4;
    struct s_14096f9f0_0 *v2;
    struct s_1446b7f60_32 *v3;
    struct s_1446b7f60_16 *v5;

    v1 = a1->f0x8_32;
    v2 = (struct s_14096f9f0_0 *)a1->f0x0_64;
    v3 = (struct s_1446b7f60_32 *)sub_14096f9f0(v2, v1);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        if ((*(uint8_t *)(v3->f0x8_64 + 24) & 3) == 0 && (v3->f0x58_32 & 0x40080) == 0) {
            sub_1405d2e60(v3);
        }
        sub_14380c800(v3, 0, 0);
        v2 = (struct s_14096f9f0_0 *)a1->f0x0_64;
        v4 = a1->f0x8_32;
    }
    v5 = (struct s_1446b7f60_16 *)sub_141438e80(v2, v4);
    if (v5 == NULL) {
        return v5;
    }
    if ((*(uint8_t *)(v5->f0x8_64 + 24) & 3) == 0 && (v5->f0x58_32 & 0x40080) == 0) {
        sub_1405d2e60(v5);
    }
    return sub_14380c800(v5, 0, 0);
}
