#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c1e050.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t sub_143c1e050(struct s_143c1e050_0 *a1, struct s_143c1e050_1 *a2)
{
    struct s_143c1e050_32 *v1;
    struct s_143c1e050_33 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5;
    uint32_t v7;

    v1 = (struct s_143c1e050_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 145);
    if (v1 == NULL || v1->f0x20_32 != a1->f0x0_32) {
        return 0;
    }
    v2 = (struct s_143c1e050_33 *)a1->f0x8_64;
    v3 = v2->f0x8_16;
    v4 = (void *)v2->f0x0_64;
    if (v3 != v2->f0xa_16) {
        v5 = v3;
        v6 = v4;
    } else {
        v6 = (void *)sub_144d9c140(4, ((uint64_t)v3 << 2) + 64);
        if (v3 != 0) {
            memcpy(v6, v4, (uint32_t)v3 << 2);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        v2->f0xa_16 = v3 + 16;
        v2->f0x0_64 = (uint64_t)v6;
        v5 = v2->f0x8_16;
    }
    v7 = a2->f0x14_32;
    v2->f0x8_16 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint16_t)v5 << 2)) = v7;
    return 0;
}
