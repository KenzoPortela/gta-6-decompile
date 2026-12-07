#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429ee000.h"

int8_t sub_1429ee000(uint8_t a1, uint8_t a2)
{
    return ((uint32_t)a1 >> ((uint32_t)a2 & 0x1f)) & 1;
}
