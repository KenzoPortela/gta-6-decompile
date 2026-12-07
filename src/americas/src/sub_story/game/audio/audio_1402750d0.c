#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402750d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

int8_t sub_1402750d0(struct s_1402750d0_0 *a1)
{
    return sub_1402750e0(a1->f0x9c_32);
}

int8_t sub_1402750e0(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1450b03d0(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_144e58980(a1);
        v2 = 2 - (v3 == 0);
    }
    return v2;
}
