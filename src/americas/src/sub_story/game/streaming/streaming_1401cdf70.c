#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdf70.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/physics/physics_144802420.h"
#include "americas/src/sub_story/game/physics/physics_144803fc0.h"
#include "americas/src/sub_story/game/physics/physics_144804610.h"
#include "americas/src/sub_story/game/peds/peds_1455d2680.h"

void sub_1401cdf70(void *a1, void *a2, uint32_t a3, struct s_1448038c0_1 *a4)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = a2 + ((uint64_t)(a3 >> 16) << 3);
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v1 + 4) << 3));
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2);
    if (__builtin_expect(!!(v3 > 4), 0)) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = VCALL(v2, 17)(v2);
        sub_1455d2680(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 5) + v4, a4); return;
    case 1:
        v5 = VCALL(v2, 17)(v2);
        sub_144803fc0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v5, a4); return;
    case 2:
        v6 = VCALL(v2, 17)(v2);
        sub_1448038c0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 9) << 4) + v6, a4); return;
    case 3:
        v7 = VCALL(v2, 17)(v2);
        sub_144803fc0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v7, a4); return;
    case 4:
        v8 = VCALL(v2, 17)(v2);
        sub_144804ba0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v8, a4); return;
    default:
        __unreachable();
    }
}
