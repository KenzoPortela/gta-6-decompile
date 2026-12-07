#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cf450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140974810.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_1420cf450(struct s_1420cf450_0 *a1, uint32_t a2)
{
    struct s_1420cf450_32 *v1;
    struct s_1420cf450_33 *v2;

    if ((uint8_t)sub_1409713a0(a1, a2) != 0) {
        v1 = (struct s_1420cf450_32 *)sub_144eb3780(a1->f0x9c_32);
        v2 = (struct s_1420cf450_33 *)sub_140974810(v1->f0x8_64, v1->f0x40_8, a2);
        if (v2 != NULL) {
            return v2->f0x1c_32 != 0;
        }
    }
    return 0;
}
