#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443794b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_1443794b0(struct s_1443794b0_0 *a1, struct s_1443794b0_1 *a2, void *a3)
{
    struct s_1443794b0_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4;
    int32_t v5;
    uint8_t local_78[16];
    uint128_t local_68;

    a1->f0x40_32 = 0;
    *(uint128_t *)local_78 = *(uint128_u *)a3;
    for (;;) {
        v1 = *(ptr_u *)local_78;
        v2 = *(uint32_u *)&local_78[8];
        if (v2 == (uint32_t)sub_144e05fa0(v1->f0x8_64)) {
            v3 = u128(0x3f80000000000000, 0x0);
        } else {
            v4 = VCALL(v1, 30)(v1, v2);
            VCALL(v1, 34)(v1, (uint32_t)v4, &local_68);
            v3 = local_68;
        }
        v5 = a1->f0x40_32;
        a1->f0x40_32 = v5 + 1;
        *(uint128_t *)((void *)a1 + ((int64_t)v5 << 4)) = v3;
        if (v2 == a2->f0x8_32) {
            return;
        }
        sub_14505ef20(local_78, &local_68);
        *(uint128_t *)local_78 = local_68;
    }
}
