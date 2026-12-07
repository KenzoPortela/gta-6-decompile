#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145f05d90.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"

int8_t sub_145f05d90(struct s_145f05d90_0 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 64);
    return a1->f0x8c_8 & 1;
}
