#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407ecf30.h"
#include "americas/src/sub_story/game/camera/camera_1407ecfb0.h"

void sub_1407ecf30(struct s_1407ecf30_0 *a1, struct s_1407ecf30_1 *a2)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint8_t local_34[20];

    local_48 = *(uint128_t *)((void *)a2 + 48);
    sub_1407ecfb0(local_34, a2->f0x0_64, &local_48);
    v1 = *(uint128_u *)local_34;
    a1->f0x10_32 = *(uint32_u *)&local_34[16];
    *(uint128_u *)a1 = v1;
    local_48 = *(uint128_t *)((void *)a2 + 64);
    sub_1407ecfb0(local_34, a2->f0x8_64, &local_48);
    v2 = *(uint128_u *)local_34;
    a1->f0x24_32 = *(uint32_u *)&local_34[16];
    *(uint128_u *)((void *)a1 + 20) = v2;
    return;
}
