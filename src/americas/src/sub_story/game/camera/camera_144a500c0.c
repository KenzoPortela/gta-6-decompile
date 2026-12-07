#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a500c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"

void sub_144a500c0(struct class_1466cb1e0 *a1, uint8_t a2, float a3, uint8_t a4)
{
    uint8_t v1;

    v1 = a1->f0xb31_8;
    a1->f0xb48_32 = as_u32(a3);
    a1->f0xb31_8 = (a4 << 2) | ((v1 & 0xf9) | (a2 << 1));
    return;
}
