#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da370.h"

void sub_1430da370(struct s_1430da370_0 *a1, float a2, void *a3, void *a4)
{
    a1->f0xe0_8 = 1;
    a1->f0xe4_32 = as_u32(a2);
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 256) = *(uint128_t *)a4;
    return;
}
