#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456aaba0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int8_t sub_1456aaba0(uint32_t a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_144e929d0(a1) + 1031) & 4) >> 2;
    return v1;
}
