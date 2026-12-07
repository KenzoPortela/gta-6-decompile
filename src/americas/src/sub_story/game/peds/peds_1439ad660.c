#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ad660.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1439ad660(struct s_1439ad660_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    a1->f0x2fc0_64 = (uint64_t)a2;
    v1 = sub_144fa1860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 4076;
    v2 = atomic_or8(v1, 2);
    return;
}
