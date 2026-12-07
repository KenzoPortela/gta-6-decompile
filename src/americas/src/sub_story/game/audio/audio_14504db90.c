#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14504db90.h"

int8_t sub_14504db90(int32_t a1, int32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 < 0), 1)) {
        v1 = 0;
    } else {
        v1 = a2 > -1;
    }
    return v1;
}
