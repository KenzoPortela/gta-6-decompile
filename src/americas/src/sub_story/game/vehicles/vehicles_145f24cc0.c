#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f24cc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

struct s_145f24cc0_0 *sub_145f24cc0(struct s_145f24cc0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14617ec40;
    v2 = *(v256_t *)&g_14617ec60;
    *(v256_u *)a1 = *(v256_t *)&g_14617ec20;
    *(v256_u *)((void *)a1 + 32) = v1;
    *(v256_u *)((void *)a1 + 64) = v2;
    a1->f0x60_64 = 0x3f4ccccd3f800000;
    return a1;
}
