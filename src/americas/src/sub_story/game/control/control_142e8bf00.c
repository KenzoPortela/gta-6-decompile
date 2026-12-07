#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142e8bf00.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"

struct s_142e8bf00_0 *sub_142e8bf00(struct s_142e8bf00_0 *a1)
{
    uint64_t v1;
    void *v2;

    *(v256_u *)((void *)a1 + 2101) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2080) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2048) = v256(0, 0, 0, 0);
    a1->f0x855_8 = 1;
    v1 = 0;
    do {
        v2 = (void *)a1 + v1;
        *(uint128_t *)v2 = 0;
        *(uint32_u *)(v2 + 16) = 0;
        v1 = v1 + 32;
    } while (v1 != 2048);
    return a1;
}
