#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143bfbda0.h"

int32_t sub_143bfbda0(uint32_t a1, uint64_t a2)
{
    if (((uint8_t)a1 & 1) != 0) {
        return (a1 & 2) >> 1;
    }
    return (a2 & 0xffffffffffffff00) | (((uint8_t)a2 & 2) >> 1);
}
