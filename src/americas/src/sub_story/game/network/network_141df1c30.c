#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df1c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_14255ad00.h"
#include "americas/src/sub_story/game/system/system_145560820.h"

uint64_t sub_141df1c30(struct s_141df1c30_0 *a1, struct s_141df1c30_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4;

    if (a3 == 7) {
        sub_14255c480(a1);
    } else if (a3 == 1) {
        a2->f0x3c_32 = *(uint32_u *)&g_14abbef40;
    }
    v1 = sub_145560820(a2, a1->f0x4_32, a1->f0x8_64);
    v2 = sub_1401eaba0(a1, a2);
    a2->f0x34_32 = a3;
    v3 = sub_140116260(*(uint64_u *)(a1->f0x28_64 + 8), a2);
    if (v3 == 0 || a1->f0x132_8 != 0) {
        return v3;
    }
    if ((uint32_t)v1 < a1->f0x4_32) {
        if ((uint32_t)v2 < a1->f0x14_32) {
            v4 = (uint32_t)v1 - (uint32_t)v2;
            v5 = a1->f0x18_64 + ((uint64_t)(uint32_t)v2 << 5);
            if (v4 < *(uint32_u *)(v5 + 4)) {
                v3 = sub_1401eac40(a2);
                *(uint32_u *)(*(uint64_u *)(v5 + 8) + (uint64_t)v4 * 20) = v3;
            }
        }
    }
    return v3;
}
