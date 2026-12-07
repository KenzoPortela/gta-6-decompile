#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142063230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d98a50.h"

int32_t sub_142063230(void)
{
    struct s_142063230_33 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0xa50_64 = 0;
    *(uint128_u *)((void *)v1 + 2624) = 0;
    v1->f0xa58_32 = 0xffffffff;
    v1->f0xa60_64 = 0xffffffff00000000;
    v1->f0xa68_8 = 0;
    *(uint128_u *)((void *)v1 + 2672) = 0;
    v1->f0xa80_64 = 0;
    v1->f0xa88_32 = 0xffffffff;
    v1->f0xa90_64 = 0xffffffff00000000;
    v1->f0xa98_8 = 0;
    return sub_1455dc7f4(sub_145d98a50);
}
