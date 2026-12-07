#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14135a390.h"

int8_t sub_14135a390(uint32_t a1)
{
    if (a1 > 127) {
        return 0;
    }
    return (*(uint8_t *)(g_1465a0350 + a1) & 2) >> 1;
}
