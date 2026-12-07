#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430b110.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/peds/peds_14082a330.h"
#include "americas/src/sub_story/game/scene/scene_1418fb380.h"
#include "americas/src/sub_story/game/peds/peds_14380c800.h"

void sub_14430b110(struct class_1465c7620 *a1, struct s_14430b110_1 *a2, struct s_14430b110_2 *a3)
{
    if (a2 != NULL && (*(uint8_t *)(a2->f0x8_64 + 24) & 3) == 0 && (a2->f0x58_32 & 0x40080) == 0) {
        sub_1405d2e60(a2);
        sub_14380c800(a2, 0, 0);
    }
    if (a3 != NULL && (*(uint8_t *)(a3->f0x8_64 + 24) & 3) == 0 && (a3->f0x58_32 & 0x40080) == 0) {
        sub_1405d2e60(a3);
        sub_14380c800(a3, 0, 0);
    }
    sub_1418fb380(a1); return;
}
