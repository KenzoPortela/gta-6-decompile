#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144695350.h"
#include "americas/src/sub_story/game/renderer/renderer_141120aa0.h"

void sub_144695350(struct s_144695350_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x130_64;
    if ((uint8_t)(((uint32_t)v1 >> 8) & 1) != a2) {
        a1->f0x130_64 = ((uint32_t)a2 << 8) | (v1 & 0xfffffffffffffeff);
    }
    return;
}
