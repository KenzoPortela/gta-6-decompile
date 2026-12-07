#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411bf250.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

void sub_1411bf250(struct s_1411bf250_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    uint16_t v2, v5, v6;
    uint32_t v3, v4;

    a1->f0x82_16 = a1->f0x82_16 + 1;
    v1 = a2 & 7;
    v2 = a1->f0x80_16;
    a1->f0x80_16 = v2 + 1;
    v4 = ((uint32_t)a1->f0x86_16 & 0x7f) << 13;
    v3 = ((uint32_t)a3 & 0x3f) << 7;
    *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2)) = ((uint32_t)v1 << 28) | v3 | v4 | v1;
    v5 = a1->f0x86_16;
    v6 = (uint16_t)(((int32_t (*)(FD_ANYARGS))sub_144d9f3c0)(a3, v1, (uint8_t)v3, (uint8_t)v4)   >> 3);
    a1->f0x86_16 = v5 + v6;
    a1->f0x84_16 = a1->f0x84_16 + v6;
    return;
}
