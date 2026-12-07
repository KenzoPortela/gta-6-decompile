#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1449547e0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

int32_t sub_1449547e0(struct s_1449547e0_0 *a1, uint32_t a2)
{
    struct s_144e05fa0_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_144e05fa0_0 *)a1->f0x8_64;
    if ((uint32_t)sub_144e05fa0(v1) == a2) {
        v2 = a2 + 1;
    } else if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(a1, 30)(a1, a2);
        v2 = *(uint16_u *)(sub_144da1090(v1, (uint32_t)v3, local_1c) + 78);
    }
    return v2;
}
