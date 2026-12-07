#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140674ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

int8_t sub_140674ec0(struct s_140674ec0_0 *a1)
{
    return sub_140674ed0(a1->f0x9c_32);
}

int8_t sub_140674ed0(uint32_t a1)
{
    uint8_t v1;

    v1 = ((uint8_t)sub_140674ef0(a1) << 1) + 1;
    return v1;
}

int8_t sub_140674ef0(uint32_t a1)
{
    struct s_140674ef0_32 *v1;
    struct s_140674ef0_33 *v2;

    v1 = (struct s_140674ef0_32 *)sub_144e59150(a1);
    if (v1 != NULL) {
        v2 = (struct s_140674ef0_33 *)sub_144ef6450(v1->f0x15c_16);
        if (v2->f0x18_32 != 0) {
            return 1;
        }
    }
    return 0;
}
