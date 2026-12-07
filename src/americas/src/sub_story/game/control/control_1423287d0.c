#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423287d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"

struct s_1423287d0_0 *sub_1423287d0(struct s_1423287d0_0 *a1)
{
    uint8_t local_38[32];

    sub_142328860(a1);
    sub_142328860((void *)a1 + 224);
    *(uint128_u *)((void *)a1 + 448) = 0;
    sub_144dd57c0(local_38, 0, sub_140004380, 0, 0);
    *(ptr_u *)&local_38[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)((void *)a1 + 464) = *(uint128_u *)local_38;
    a1->f0x1e0_64 = *(uint64_u *)&local_38[16];
    a1->f0x1e8_64 = *(uint64_u *)&local_38[24];
    a1->f0x1f0_64 = 0;
    return a1;
}

struct s_142328860_0 *sub_142328860(struct s_142328860_0 *a1)
{
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0xd8_16 = 1;
    return a1;
}
