#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5f80.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5fe0.h"

struct s_145bc5fe0_0 *sub_145bc5f80(struct s_145bc5fe0_0 *a1)
{
    v256_t v1;

    sub_145bc5fe0(a1);
    sub_145bc5fe0((void *)a1 + 20);
    sub_145bc5fe0((void *)a1 + 40);
    *(uint64_u *)((void *)a1 + 64) = 0x3eb3333300000000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3dcccccd3f666666;
    *(uint64_u *)((void *)a1 + 88) = 0x3f6666663f666666;
    v1 = *(v256_t *)&g_1461764c0;
    *(uint64_u *)((void *)a1 + 96) = 0x3f8ccccd3f400000;
    *(uint64_u *)((void *)a1 + 104) = 0x3f4000003f400000;
    *(v256_u *)((void *)a1 + 112) = v1;
    return a1;
}
