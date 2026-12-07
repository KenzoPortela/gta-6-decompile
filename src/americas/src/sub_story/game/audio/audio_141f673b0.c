#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f673b0.h"
#include "americas/src/sub_story/game/audio/audio_144ead3b0.h"

int8_t sub_141f673b0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144ead3b0(a1) & ((a1 & 0xfffffff7) != 0);
    return v1;
}
