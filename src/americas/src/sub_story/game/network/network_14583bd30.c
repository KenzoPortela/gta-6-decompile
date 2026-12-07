#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583bd30.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/network/network_141b0bd70.h"
#include "americas/src/sub_story/game/network/network_141b0beb0.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"

int32_t sub_14583bd30(struct s_14583bd30_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_20[4];
    uint32_t local_1c;

    sub_144f1fc30(a1);
    local_1c = 0;
    v1 = sub_141b0bd70(a1, a2, &local_1c);
    if ((uint8_t)v1 != 0) {
        v2 = local_1c;
        *(uint32_u *)local_20 = 0;
        if ((uint32_t)sub_141b0beb0(a2 + v2, ":%u", local_20)   == 1) {
            a1->f0x4_16 = *(uint16_u *)local_20;
        }
        v1 = (uint32_t)v1;
    }
    return v1;
}
