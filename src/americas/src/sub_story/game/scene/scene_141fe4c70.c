#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"

struct s_141fe4c70_0 *sub_141fe4c70(struct s_141fe4c70_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0x768e4da3;
    *(uint128_t *)((void *)a1 + 32) = 0;
    sub_1408ab380((void *)a1 + 48);
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x58_64 = 0;
    *(uint64_u *)((void *)a1 + 96) = 0x4cbebc204cbebc20;
    *(uint64_u *)((void *)a1 + 104) = 0;
    a1->f0x70_32 = 0x3f800000;
    a1->f0x78_8 = a1->f0x78_8 & 0xc0;
    return a1;
}
