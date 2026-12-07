#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412383a0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"

struct s_1412383a0_0 *sub_1412383a0(struct s_1412383a0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14616c080;
    v2 = *(v256_t *)&g_14616c0a0;
    *(v256_u *)a1 = *(v256_t *)&g_14616c060;
    *(v256_u *)((void *)a1 + 32) = v1;
    *(v256_u *)((void *)a1 + 64) = v2;
    a1->f0x60_32 = 0x40c00000;
    return a1;
}
