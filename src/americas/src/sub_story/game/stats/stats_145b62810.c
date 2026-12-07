#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145b62810.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/stats/stats_141d7a670.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"

int32_t sub_145b62810(struct s_145b62810_0 *a1, uint32_t a2, struct s_145b62810_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v5;
    struct s_145b62810_32 *v3;
    uint64_t v4;
    uint128_t local_48;

    v1 = a3->f0x8_32;
    v2 = a3->f0xc_32;
    if ((uint8_t)sub_144f56660(v1, v2) != 0 && v1 != v2) {
        v3 = (struct s_145b62810_32 *)a3->f0x38_64;
    } else {
        v3 = (struct s_145b62810_32 *)sub_140d58ba0(a1->f0x8_32, a2);
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   != 1) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   != 3 || v3->f0x18_32 != 1) goto L_145b62860;
        v4 = v3->f0x1c_32;
    } else {
        v4 = v3->f0x18_32;
    }
    if ((uint32_t)v4 != 0) {
        return v4;
    }
L_145b62860:
    v5 = a5;
    local_48 = *(uint128_t *)a4;
    v4 = sub_141d7a670(&local_48, 3000.0f, v5);
    return v4;
}
