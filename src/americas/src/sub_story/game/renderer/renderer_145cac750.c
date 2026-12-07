#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac750.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"

struct s_145cac750_0 *sub_145cac750(struct s_145cac750_0 *a1)
{
    sub_141c86e30(a1);
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 144) = 0;
    *(uint128_u *)((void *)a1 + 156) = 0;
    *(uint128_u *)((void *)a1 + 176) = 0;
    *(uint128_u *)((void *)a1 + 188) = 0;
    a1->f0xcc_8 = 1;
    *(uint128_u *)((void *)a1 + 120) = 0;
    a1->f0x88_32 = 0;
    a1->f0xe0_32 = 0;
    *(uint128_u *)((void *)a1 + 208) = 0;
    return a1;
}
