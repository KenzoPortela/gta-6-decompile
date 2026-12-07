#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450c0850.h"
#include "americas/src/sub_story/game/peds/peds_140202450.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"

int8_t sub_1450c0850(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1450c0880(a1);
    if ((uint8_t)v1 != 0) {
        v1 = sub_140202450(a1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}
