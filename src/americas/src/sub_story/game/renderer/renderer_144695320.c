#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144695320.h"
#include "americas/src/sub_story/game/renderer/renderer_141120aa0.h"

void sub_144695320(struct s_144695320_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x130_64;
    if ((uint8_t)((int8_t)v1 < 0) != a2) {
        a1->f0x130_64 = ((uint32_t)a2 << 7) | (v1 & 0xffffffffffffff7f);
    }
    return;
}
