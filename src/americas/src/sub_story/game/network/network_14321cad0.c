#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14321cad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_14321cad0(struct s_14321cad0_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_14321cad0_32 *v1;
    uint128_t v2, v3;
    v256_t v4;

    sub_1450bc1b0((void *)a1 + 216, a2);
    v1 = (struct s_14321cad0_32 *)a1->f0xe0_64;
    v2 = *(uint128_t *)((void *)v1 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(v256_u *)((void *)v1 + 64);
    a1->f0x70_64 = v1->f0x60_64;
    a1->f0x78_64 = v1->f0x68_64;
    *(v256_u *)((void *)a1 + 80) = v4;
    *(uint128_t *)((void *)a1 + 128) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return;
}
