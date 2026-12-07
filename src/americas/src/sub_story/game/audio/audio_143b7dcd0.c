#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b7dcd0.h"

int8_t sub_143b7dcd0(uint32_t a1, uint64_t a2)
{
    if (__builtin_expect(!!((((a1 & 0xfffffffc) == 4) | ((uint32_t)(a2 - 1) < 2)) == 0), 0)) {
        return (a1 == 2) | ((uint32_t)a2 != 3);
    }
    return 0;
}
