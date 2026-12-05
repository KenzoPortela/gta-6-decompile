#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408aaef0.h"
#include "unsorted/140003340.h"

struct s_1408aaef0_0 *sub_1408aaef0(struct s_1408aaef0_0 *a1)
{
    uint32_t v1;

    *(uint128_u *)a1 = 0;
    v1 = *(uint32_u *)&g_1480114e8 + 1;
    *(uint32_u *)&g_1480114e8 = v1;
    a1->f0x10_32 = v1;
    return a1;
}
