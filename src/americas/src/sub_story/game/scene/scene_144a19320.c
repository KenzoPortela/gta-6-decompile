#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a19320.h"

void sub_144a19320(struct s_144a19320_0 *a1, uint8_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x510_16 = ((uint32_t)a7 << 7) | (((uint32_t)a6 << 6) | ((uint32_t)a2 << 5)) | (a1->f0x510_32 & 0xfffffe1f);
    if (a3 != 0) {
        a1->f0x590_32 = a3;
    }
    if (v1 != 0) {
        a1->f0x594_32 = v1;
    }
    if (a4 > 0.0f) {
        a1->f0x598_f32 = a4;
    }
    return;
}
