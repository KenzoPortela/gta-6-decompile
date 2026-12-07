#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1434018c0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"

struct s_1434018c0_0 *sub_1434018c0(struct s_1434018c0_0 *a1, void *a2, uint16_t a3)
{
    a1->f0x0_32 = 11;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    a1->f0x20_16 = a3;
    return a1;
}
