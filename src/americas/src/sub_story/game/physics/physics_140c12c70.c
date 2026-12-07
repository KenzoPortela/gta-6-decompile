#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c12c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

int8_t sub_140c12c70(void)
{
    sub_140c12c80();
    return 1;
}

void sub_140c12c80(void)
{
    uint32_t v1, v4, v5, v6, v7, v12, v13;
    uint64_t v2, v9, v17;
    struct s_140c12c80_32 *v3;
    void *v8, *v10;
    struct s_140c12c80_33 *v11;
    uint128_t v14, v15, v16, v18;
    uint32_t local_5c;
    uint8_t local_58[64];

    v1 = *(uint32_u *)&g_148008610;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        v10 = v8 + v9;
        v11 = (struct s_140c12c80_33 *)VCALL(v10, 21)(v10, v7, v5);
        if (v11 != NULL) {
            v12 = *(uint32_u *)&g_1480085d8;
            local_5c = 0xffffffff;
            if ((uint8_t)sub_140047dc0(v11->f0x18_64, v12, &local_5c) != 0) {
                v13 = local_5c;
                *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_58 = v256(0, 0, 0, 0);
                sub_145026220(v11, v13, local_58);
                v14 = *(uint32_u *)&local_58[52];
                v15 = *(uint32_u *)&local_58[48];
                v16 = *(uint32_u *)&local_58[56];
                v17 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
                v18 = *(uint128_t *)(g_14a94bc00 + v17);
                *(uint128_t *)&g_1480085f0 = *(uint128_t *)&g_1480085e0;
                *(uint32_u *)&g_148008600 = *(uint32_u *)&g_148008600 + 1;
                *(uint128_t *)&g_1480085e0 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(g_14a94bc10 + v17), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(g_14a94bbf0 + v17), v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(g_14a94bc20 + v17))));
            }
        }
    }
    return;
}
