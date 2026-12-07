#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a2570.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"

void sub_1425a2570(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 * 0x8ad0 + *(uint64_u *)&g_14ab73aa0 + ((uint64_t)(a2 >> 5) << 2) + 0x6000;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}
