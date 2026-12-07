#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401ef930.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"

uint64_t sub_1401ef930(struct s_1401ef930_0 *a1)
{
    uint64_t rdx;

    a1->f0xc4_8 = a1->f0xc4_8 & 0xdf;
    return VCALL(a1, 26)(a1, rdx, 2);
}
