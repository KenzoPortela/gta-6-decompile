#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2eaa0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"

void sub_143c2eaa0(void *a1, struct s_143c2eaa0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v8;
    void *v3, *v6;
    struct s_143c2eaa0_33 *v4;
    int32_t v5;
    int16_t v7;
    v256_t v9;
    uint8_t local_48[48];

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (void *)sub_140c51680(local_48);
    if (v3 == NULL) {
        return;
    }
    if (VCALL(v3, 21)(v3)   == 0) {
        return;
    }
    if (*(uint32_u *)(VCALL(v3, 21)(v3)   + 468) <= a3) {
        return;
    }
    v4 = (struct s_143c2eaa0_33 *)VCALL(v3, 21)(v3);
    v5 = v4->f0x1d8_32;
    v6 = (void *)v4->f0x0_64;
    v7 = *(uint16_u *)(v6 + (int64_t)v5 * 96 + ((int64_t)(int32_t)a3 << 1) + 48);
    if (v7 == -1) {
        sub_144da5ae0(v4, local_48, a3);
    } else {
        v8 = (int64_t)v7 * 48 + ((uint64_t)v6 + (uint64_t)(uint32_t)v5 * 48);
        v9 = *(v256_u *)(v8 + 48);
        *(v256_u *)&local_48[16] = *(v256_u *)(v8 + 64);
        *(v256_u *)local_48 = v9;
    }
    *(uint128_t *)a1 = *(uint128_t *)&local_48[16];
    return;
}
