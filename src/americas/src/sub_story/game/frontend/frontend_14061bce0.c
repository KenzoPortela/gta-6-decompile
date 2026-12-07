#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

void sub_14061bce0(struct s_14061bce0_0 *a1, struct s_14061bce0_1 *a2)
{
    a1->f0xf0_64 = (uint64_t)a2;
    a1->f0xf9_8 = a1->f0xf9_8 | 1;
    a2->f0x1_8 = (a2->f0x1_8 & 0xfb) | ((a1->f0x34_8 << 2) & 4);
    return;
}
