#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141910290.h"

struct s_141910290_0 *sub_141910290(struct s_141910290_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146175340;
    v2 = *(v256_t *)&g_146175360;
    a1->f0x0_64 = 0x500000001;
    *(v256_u *)((void *)a1 + 8) = v1;
    *(v256_u *)((void *)a1 + 40) = v2;
    a1->f0x48_64 = 0x3f2666663ea66666;
    a1->f0x50_32 = 0x3ee66666;
    return a1;
}
