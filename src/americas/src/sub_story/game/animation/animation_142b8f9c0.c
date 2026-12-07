#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8f9c0.h"

void sub_142b8f9c0(struct s_142b8f9c0_0 *a1, uint8_t a2, float a3)
{
    uint16_t v1;

    v1 = a1->f0x8_16;
    if (a3 >= 0.0f) {
        a1->f0x54_f32 = a3;
    }
    a1->f0x8_16 = ((uint32_t)v1 & 0xffffff3f) + (uint64_t)((uint32_t)a2 << 7) + 64;
    return;
}
