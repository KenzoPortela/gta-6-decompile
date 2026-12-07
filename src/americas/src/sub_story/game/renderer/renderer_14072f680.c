#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f680.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/peds/peds_14531ecd0.h"

void sub_14072f680(void *a1, struct s_14072f6f0_2 *a2, void *a3)
{
    sub_14072f6f0(a1, 0, a2, a3);
    sub_14072f6f0(a1, 1, a2, a3);
    sub_14072f6f0(a1, 2, a2, a3);
    sub_14072f6f0(a1, 3, a2, a3);
    sub_14072f6f0(a1, 4, a2, a3); return;
}

void sub_14072f6f0(void *a1, uint8_t a2, struct s_14072f6f0_2 *a3, void *a4)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t v4;
    void *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2;
    v2 = *(uint32_u *)(a4 + (v1 << 2) + 24);
    if (v2 != -1) {
        v3 = (uint64_t)a1 + (v1 << 3) + 56;
        if (*(uint64_u *)v3 != 0) {
            sub_14531ecd0(a3->f0x0_64, a3->f0x8_64, &local_48, v2);
            sub_144daa460(a3, &local_58, v2);
            v4 = local_48;
            v5 = a1 + ((uint32_t)a2 << 7) + 416;
            local_78 = local_58;
            local_68 = v4;
            sub_1450662a0(v5, &local_68, &local_78);
            *(ptr_u *)v3 = v5;
        }
    }
    return;
}
