#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b49a20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"

uint64_t class_1465144d0::vf12(void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = (uint64_t)this->f0xc_32 | 0x2deefadd00000000;
    local_18 = *(uint128_t *)(((char *)((void *)this)) + 288);
    return sub_144ff9810(((struct s_1400716e0_0 *)(((char *)(a2)) + 168)), v1, &local_18, 2);
}
