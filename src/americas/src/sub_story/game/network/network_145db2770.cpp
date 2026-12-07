#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2770.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_141966c90.h"
#include "americas/src/sub_story/game/network/network_141966cd0.h"
#include "americas/src/sub_story/game/network/network_141df9dd0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t class_14654e120::vf27(uint64_t a2, struct s_14044f900_0 *a3)
{
    uint64_t v1;
    uint16_t local_14;

    v1 = sub_141966c90(&local_14, a3, ((void *)("Version")), 0);
    if ((uint8_t)v1 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d58)), 1, 1688, 0x8026a3c5);
        v1 = (uint32_t)v1;
    } else {
        *(uint16_u *)this->f0x2778_64 = local_14;
    }
    return v1;
}
