#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380c870.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"

uint64_t sub_14380c870(struct s_14380c870_0 *a1)
{
    struct s_14380c870_32 *v1;
    struct s_14380c870_33 *v2;
    uint64_t v3;

    v1 = (struct s_14380c870_32 *)a1->f0x0_64;
    if ((v1->f0x5a_8 & 0x40) == 0) {
        if ((*(uint8_t *)(v1->f0x8_64 + 24) & 4) == 0) {
            if (a1->f0x8_f32 > 0.0f) {
                sub_1405d2e80(v1);
            }
        }
    }
    v2 = (struct s_14380c870_33 *)v1->f0x8_64;
    v3 = *(uint64_u *)(v2->f0x0_64 + 72);
    return ((fn_t)v3)(v2, v3, a1->f0xc_32, a1->f0x10_8);
}
