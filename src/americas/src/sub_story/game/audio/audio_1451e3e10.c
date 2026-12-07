#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e10.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

void sub_1451e3e10(void *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 988;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xfe) | a2;
    return;
}
