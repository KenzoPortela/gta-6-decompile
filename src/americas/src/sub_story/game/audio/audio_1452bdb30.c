#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452bdb30.h"
#include "americas/src/sub_story/game/peds/peds_1404b6bf0.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"

void sub_1452bdb30(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 1) {
        v1 = (uint32_t)sub_1404b6bf0() | 8;
        sub_144e55390(v1, 0); return;
    }
    return;
}
