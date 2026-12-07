#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408aaef0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

struct s_1408aaef0_0 *sub_1408aaef0(struct s_1408aaef0_0 *a1)
{
    uint32_t v1, v2;

    *(uint128_u *)a1 = 0;
    v1 = atomic_add32((uint64_t)&g_1480114e8, 1);
    v2 = v1 + 1;
    a1->f0x10_32 = v2;
    return a1;
}
