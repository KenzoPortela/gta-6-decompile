#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int8_t sub_144fc6490(uint32_t a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_144e929d0(a1) + 1034) & 0x10) >> 4;
    return v1;
}
