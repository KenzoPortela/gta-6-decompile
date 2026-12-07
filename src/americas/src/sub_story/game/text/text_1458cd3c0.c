#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cd3c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"

struct s_1458cd3c0_0 *sub_1458cd3c0(struct s_1458cd3c0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14616ec40;
    v2 = *(v256_t *)&g_14616ec60;
    *(v256_u *)a1 = *(v256_t *)&g_14616ec20;
    *(v256_u *)((void *)a1 + 32) = v1;
    *(v256_u *)((void *)a1 + 64) = v2;
    a1->f0x60_32 = 0x3e0887a9;
    return a1;
}
