#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450c1010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c1070.h"
#include "americas/src/sub_story/game/audio/audio_1450c10f0.h"

int32_t sub_1450c1010(struct s_1450c1010_0 *a1)
{
    struct s_1450c1010_32 *v1;

    if ((uint8_t)sub_1450c1070(a1, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450c10f0(a1) == 0 && (a1->f0xb4_32 & 0x3e) != 24) {
        v1 = (struct s_1450c1010_32 *)sub_144ef6310(a1->f0x9c_32);
        if (v1 == NULL || (v1->f0x10_32 & 0xa) != 8) {
            return 1;
        }
    }
    return 0;
}
