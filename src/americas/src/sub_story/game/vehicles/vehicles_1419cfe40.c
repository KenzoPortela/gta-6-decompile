#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfe40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/task/ai_1419cfec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1419cfe70_0 *sub_1419cfe40(void)
{
    struct s_1419cfe70_0 *v1;

    v1 = (struct s_1419cfe70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_1419cfe70(v1);
    }
    return v1;
}

struct s_1419cfe70_0 *sub_1419cfe70(struct s_1419cfe70_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_1407cc710((void *)a1 + 12);
    sub_1407cc710((void *)a1 + 20);
    sub_1419cfec0((void *)a1 + 28);
    sub_1405d1570((void *)a1 + 44);
    a1->f0x40_64 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    return a1;
}
