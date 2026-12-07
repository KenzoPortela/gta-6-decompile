#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034fa50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_14034fa50(struct s_1452c2450_0 *a1, struct s_1452bfb50_0 *a2)
{
    sub_14034fa60(a1, a2); return;
}

void sub_14034fa60(struct s_1452c2450_0 *a1, struct s_1452bfb50_0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_29;
    uint128_t local_28;

    if (a2 == NULL) {
        return;
    }
    local_28 = 0;
    v1 = sub_1452c2450(a1, 0xfbc6e95, &local_28);
    if ((uint8_t)v1 != 0) {
        v2 = (v_fcmp_une32x4(0, local_28) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    } else {
        v2 = 0;
    }
    local_29 = v2;
    sub_1452bfb50(a2, &local_29);
    return;
}
