#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144394450.h"

void sub_144394450(struct s_144394450_0 *a1, struct s_144394450_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_8 = a2->f0x8_8;
        *(uint128_u *)((void *)a1 + 9) = *(uint128_u *)((void *)a2 + 9);
        a1->f0x18_64 = a2->f0x18_64;
    }
    return;
}
