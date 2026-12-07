#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14019c090.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

struct s_14019c090_0 *sub_14019c090(struct s_14019c090_0 *a1)
{
    a1->f0x10_64 = (uint64_t)a1 + 32;
    a1->f0x0_64 = 8;
    *(uint128_t *)((void *)a1 + 2464) = 0;
    return a1;
}
