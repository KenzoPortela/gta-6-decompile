#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142557570.h"
#include "americas/src/sub_story/game/stats/stats_140d9a2e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"

void sub_142557570(void *a1, void *a2)
{
    void *v1;
    struct s_14422e440_0 *v2;
    uint128_t v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_144f4a070(0);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   != 0) {
            v2 = (struct s_14422e440_0 *)sub_140d9a2e0(v1 + 408);
            local_38 = *(uint128_t *)a2;
            sub_14422e440(v2, &local_28, &local_38);
            v3 = local_28;
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
