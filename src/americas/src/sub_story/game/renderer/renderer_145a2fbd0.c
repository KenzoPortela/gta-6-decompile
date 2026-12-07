#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2fbd0.h"

struct s_145a2fbd0_0 *sub_145a2fbd0(struct s_145a2fbd0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146179680;
    *(v256_u *)a1 = *(v256_t *)&g_146179660;
    a1->f0x30_32 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    *(v256_u *)((void *)a1 + 52) = v1;
    a1->f0x54_16 = 0;
    a1->f0x58_64 = 0x3f800000461c4000;
    a1->f0x60_32 = 0x3f800000;
    return a1;
}
