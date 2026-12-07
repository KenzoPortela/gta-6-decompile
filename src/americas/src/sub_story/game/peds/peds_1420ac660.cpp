#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ac660.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

uint64_t class_14659e760::vf4()
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_144ed9290(*(uint8_t *)(this->f0x8_64 + 29));
    if (v1 > 3) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(g_1465a2088 + ((uint64_t)v1 << 3));
    }
    return v2;
}
