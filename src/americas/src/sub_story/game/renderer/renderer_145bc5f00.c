#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5f00.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5f60.h"

struct s_145bc5f00_0 *sub_145bc5f00(struct s_145bc5f00_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146176460;
    *(v256_u *)a1 = *(v256_t *)&g_146176440;
    *(v256_u *)((void *)a1 + 32) = v1;
    a1->f0x40_64 = 0xbf000000be800000;
    sub_145bc5f60((void *)a1 + 72);
    sub_145bc5f60((void *)a1 + 84);
    sub_145bc5f60((void *)a1 + 96);
    return a1;
}
