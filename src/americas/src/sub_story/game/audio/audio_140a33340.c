#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a33340.h"

int8_t sub_140a33340(void *a1, int32_t a2)
{
    return (*(uint8_t *)(a1 + ((int64_t)a2 << 2) + 8) & 2) >> 1;
}
