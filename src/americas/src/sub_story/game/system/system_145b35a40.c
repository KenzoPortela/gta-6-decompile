#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b35a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b35a40(void)
{
    struct s_145b35a70_0 *v1;

    v1 = (struct s_145b35a70_0 *)sub_144f97130(2544);
    if (v1 != NULL) {
        sub_145b35a70(v1);
    }
    *(ptr_u *)&g_14ab7eca0 = v1;
    return;
}

struct s_145b35a70_0 *sub_145b35a70(struct s_145b35a70_0 *a1)
{
    a1->f0x0_64 = 0x500000005;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x68_64 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    a1->f0x68_32 = 20;
    a1->f0x110_64 = 20;
    a1->f0x9e0_8 = 0;
    return a1;
}
