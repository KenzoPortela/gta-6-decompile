#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ef46e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

struct s_145ef46e0_0 *sub_145ef46e0(struct s_145ef46e0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146173f00;
    *(v256_u *)a1 = *(v256_t *)&g_146173ee0;
    *(v256_u *)((void *)a1 + 32) = v1;
    *(uint64_u *)((void *)a1 + 64) = 0x4396000043480000;
    *(uint64_u *)((void *)a1 + 72) = 0x3f66666641a00000;
    a1->f0x50_64 = 0x3f000000469c4000;
    return a1;
}
