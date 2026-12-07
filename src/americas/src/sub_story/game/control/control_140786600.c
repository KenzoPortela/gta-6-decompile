#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140786600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14053e8f0.h"

void *sub_140786600(struct s_140786600_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = v1 - a1->f0x168_32;
    if (__builtin_expect(!!((int32_t)v2 > -1), 0)) {
        a1->f0x164_32 = 0x4cbebc20;
        a1->f0x168_32 = v1 + 1000 + (v2 / 1000 * 1000 - v2);
    }
    return (void *)a1 + 356;
}
