#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/system/system_141b98a30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/network/network_1459028d0.h"
#include "americas/src/sub_story/game/network/network_145902910.h"

int32_t sub_141c18960(struct s_141c18960_0 *a1, struct s_141c18960_1 *a2, void *a3)
{
    uint128_t v1, v4;
    uint64_t v2;
    uint32_t v3;

    if ((uint8_t)sub_145126dc0(a1->f0x0_32, (uint8_t)a1->f0x4_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead8e0(a2, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1459028d0(a2->f0x9c_32) != 0) {
        v1 = 0x3e99999a;
        v2 = 0;
    } else if ((uint8_t)sub_145902910(a2) != 0) {
        v1 = 0x3e800000;
        v2 = 0;
    } else {
        v1 = a1->f0x14_32;
        v3 = a1->f0x0_32;
        if ((v3 & 0x1c040) == 0x10000) {
            v2 = v3;
        } else {
            v1 = sub_140214b10(v1);
            if ((v3 >> 20) & 1) {
                v1 = 0x3d4ccccd;
                v2 = v3;
            } else {
                v2 = v3;
            }
        }
    }
    *(uint32_u *)a3 = v1;
    ((void (*)(FD_ANYARGS))sub_141b98a30)(a2,   &v4);
    *(float_u *)a3 = *(float_u *)a3 / as_f32((uint32_t)v4);
    return (v2 & 0xffffffffffffff00) | 1;
}
