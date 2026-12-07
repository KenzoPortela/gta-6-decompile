#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd090.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

struct s_145acd090_0 *sub_145acd090(struct s_145acd090_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617e800;
    *(v256_u *)a1 = *(v256_t *)&g_14617e7e0;
    *(v256_u *)((void *)a1 + 32) = v1;
    a1->f0x40_32 = 0x3c8ef998;
    *(uint64_u *)((void *)a1 + 68) = 0x7d000005dc;
    *(uint64_u *)((void *)a1 + 76) = 0x3e800000bb8;
    return a1;
}
