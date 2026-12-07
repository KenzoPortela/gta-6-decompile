#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a200.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

struct s_145b6a200_0 *sub_145b6a200(struct s_145b6a200_0 *a1)
{
    v256_t v1;

    *(v256_u *)a1 = *(v256_t *)&g_146173d60;
    v1 = *(v256_t *)&g_146173d80;
    *(v256_u *)((void *)a1 + 32) = v1;
    a1->f0x40_64 = 0x10101013f800000;
    return a1;
}
