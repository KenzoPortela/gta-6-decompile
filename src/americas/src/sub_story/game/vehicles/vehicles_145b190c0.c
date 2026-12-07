#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b190c0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/task/ai_14275b420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b190c0(void)
{
    struct s_145b19110_0 *v1;
    struct s_145b190c0_32 *v2;

    v1 = (struct s_145b19110_0 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_145b19110(v1);
    }
    *(ptr_u *)&g_147c18330 = v1;
    v2 = (struct s_145b190c0_32 *)sub_144f97130(12);
    *(ptr_u *)&g_147c18328 = v2;
    v2->f0x0_32 = 0;
    v2->f0x8_32 = 0;
    v2->f0x4_8 = 3;
    return;
}

struct s_145b19110_0 *sub_145b19110(struct s_145b19110_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 23) = 0;
    a1->f0x24_64 = 0;
    a1->f0x2f_64 = 0;
    a1->f0x34_64 = 0;
    return a1;
}
