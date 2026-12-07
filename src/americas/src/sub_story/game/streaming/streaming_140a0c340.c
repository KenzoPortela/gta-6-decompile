#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c340.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"

int8_t sub_140a0c340(void)
{
    return ((*(uint32_u *)&g_149c3773c & 2) | (*(uint32_u *)&g_149c37728 & 0x400)) == 0;
}
