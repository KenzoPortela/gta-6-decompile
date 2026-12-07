#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253c260.h"
#include "americas/src/sub_story/game/camera/camera_1438ebab0.h"

uint64_t sub_14253c260(struct s_14253c260_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[24];

    v1 = a1->f0x48_32;
    v2 = a1->f0x40_64;
    local_28 = *(uint128_t *)((void *)a1 + 48);
    local_38 = *(uint128_t *)((void *)a1 + 32);
    local_48 = *(uint128_t *)((void *)a1 + 16);
    return sub_1438efd10(local_18, a1->f0x0_64, &local_48, &local_38, &local_28, v2, v1, 0xbf800000);
}
