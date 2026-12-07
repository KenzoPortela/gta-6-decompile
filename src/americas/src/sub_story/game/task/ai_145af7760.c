#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145af7760.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"
#include "americas/src/sub_story/game/network/network_145af7840.h"
#include "americas/src/sub_story/game/network/network_145af7860.h"

struct s_145af7760_0 *sub_145af7760(struct s_145af7760_0 *a1)
{
    v256_t v1;

    sub_145af7840(a1);
    sub_145af7840((void *)a1 + 12);
    sub_145af7840((void *)a1 + 24);
    sub_14573bc70((void *)a1 + 36);
    sub_14573bc70((void *)a1 + 44);
    sub_14573bc70((void *)a1 + 52);
    v1 = *(v256_t *)&g_14616f7e0;
    *(v256_u *)((void *)a1 + 60) = *(v256_t *)&g_14616f7c0;
    *(v256_u *)((void *)a1 + 92) = v1;
    *(uint64_u *)((void *)a1 + 124) = 0x3f00000041800000;
    *(uint64_u *)((void *)a1 + 132) = 0x40a0000040000000;
    a1->f0x8c_32 = 0x41000000;
    sub_145af7860((void *)a1 + 144);
    sub_145af7860((void *)a1 + 192);
    sub_145af7860((void *)a1 + 240);
    *(v256_u *)((void *)a1 + 288) = *(v256_t *)&g_14616f820;
    *(uint64_u *)((void *)a1 + 320) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 328) = 0x3e4ccccd3f800000;
    a1->f0x150_64 = 0x3dcccccd3e4ccccd;
    a1->f0x158_8 = 0;
    return a1;
}
