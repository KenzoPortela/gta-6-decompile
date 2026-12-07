#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd280.h"

int8_t sub_144ffd280(uint64_t a1, uint8_t a2, uint64_t a3, uint8_t a4)
{
    if (__builtin_expect(!!((a3 & a1) == 0), 1)) {
        return 1;
    }
    return ((a2 & 0x20) >> 5) ^ a4;
}
