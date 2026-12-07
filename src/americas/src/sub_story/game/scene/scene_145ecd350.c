#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecd350.h"
#include "americas/src/sub_story/game/scene/scene_142e66100.h"

struct s_145ecd350_0 *sub_145ecd350(struct s_145ecd350_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 1024;
    a1->f0x20020_64 = 0;
    a1->f0x20028_32 = 0;
    *(uint64_u *)((void *)a1 + 0x20030) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 0x20038) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 0x20040) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 0x20048) = 0xff7fffffff7fffff;
    *(uint128_t *)((void *)a1 + 0x20050) = 0;
    *(uint128_u *)((void *)a1 + 0x2005c) = 0;
    return a1;
}
