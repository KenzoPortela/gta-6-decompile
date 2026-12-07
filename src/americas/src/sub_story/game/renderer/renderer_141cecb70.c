#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cecb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ac6d0.h"

struct s_141cecb70_0 *sub_141cecb70(struct s_141cecb70_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616a080;
    *(uint64_u *)((void *)a1 + 36) = 0x400000003f800000;
    *(uint64_u *)((void *)a1 + 44) = 0x3e6666663dcccccd;
    a1->f0x34_64 = 0xa3fc00000;
    *(v256_u *)a1 = v1;
    a1->f0x20_32 = 0x973b2711;
    return a1;
}
