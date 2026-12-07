#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f13680.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"

int32_t sub_144f13680(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144ee8680(a1) == 0), 1)) {
        v1 = bswap32(a2);
    } else {
        v1 = a2;
    }
    return (v1 >> 22) & 1;
}
