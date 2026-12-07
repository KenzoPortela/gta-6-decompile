#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401117e0.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"

int8_t sub_1401117e0(uint8_t a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == 22), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1450879e0(a2);
        v1 = ((uint8_t)v2 & 0xfe) == 4;
    }
    return v1;
}
