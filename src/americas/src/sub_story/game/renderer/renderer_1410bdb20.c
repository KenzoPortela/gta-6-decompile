#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bdb20.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"

void sub_1410bdb20(uint64_t a1, struct s_1410bdb30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1410bdb30(a2); return;
}

struct s_1410bdb30_0 *sub_1410bdb30(struct s_1410bdb30_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    a1->f0x50_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    return a1;
}
