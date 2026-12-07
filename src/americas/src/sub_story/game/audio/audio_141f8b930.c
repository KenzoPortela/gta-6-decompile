#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8b930.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"

int32_t sub_141f8b930(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_144ee8680(a1) == 0), 1)) {
        v1 = bswap32(a2);
    } else {
        v1 = a2;
    }
    if (__builtin_expect(!!((v1 >> 17) & 1), 1)) {
        v2 = 1;
    } else if ((v1 >> 20) & 1) {
        v2 = 3;
    } else {
        v2 = (v1 >> 17) & 2;
    }
    return v2;
}
