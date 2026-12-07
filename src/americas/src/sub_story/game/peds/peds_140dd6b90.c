#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dd6b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int8_t sub_140dd6b90(struct s_140dd6b90_0 *a1)
{
    struct s_140dd6b90_33 *v1;
    int32_t v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t v5;

    if ((uint8_t)sub_145126e40(a1) == 0) {
        return 0;
    }
    if (sub_145126e50(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        return 0;
    }
    v1 = (struct s_140dd6b90_33 *)a1->f0x6b8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    v3 = 1;
    if (v2 > 511) {
        if (v2 >= 8192 || v2 >= 4096) {
            return 0;
        }
        if (v2 == 512 || v2 == 2048) {
            return v3;
        }
        if (v2 == 1024) {
            return v3;
        }
    } else {
        v4 = v2 - 1;
        if (v4 <= 63) {
            v5 = (uint64_t)v4 & 0x3f;
            if (!(lshr64(139, v5) & 1) && lshr64(0x8000000080008000, v5) & 1) {
                return v3;
            }
        }
    }
    return 0;
}
