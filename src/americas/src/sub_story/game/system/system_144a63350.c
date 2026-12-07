#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144a63350.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/system/system_144defb90.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"

uint64_t sub_144a63350(struct s_144a63350_0 *a1, uint128_t a2)
{
    struct s_144defb90_0 *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144defb90_0 *)a1->f0x0_64;
    sub_1451c1630(a1->f0x8_64, &local_28, a2);
    local_38 = local_28;
    return sub_144defb90(v1, &local_38, 2);
}
