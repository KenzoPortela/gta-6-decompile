#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a39840.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"

struct s_145a39840_0 *sub_145a39840(struct s_145a39840_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146179220;
    *(v256_u *)a1 = *(v256_t *)&g_146179200;
    *(v256_u *)((void *)a1 + 32) = v1;
    a1->f0x40_64 = 0x3f4ccccd3dcccccd;
    a1->f0x48_32 = 0x3f800000;
    return a1;
}
