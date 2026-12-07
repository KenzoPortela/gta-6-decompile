#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c905b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_145b84430.h"

uint64_t sub_144c905b0(struct s_144c905b0_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    local_18 = *(uint128_t *)a1;
    return sub_145b84460(&local_18, v1, (uint8_t)v2 & 1, (uint8_t)((v2 & 2) >> 1), 0, 0);
}
