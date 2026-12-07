#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141125740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int32_t sub_141125740(struct s_141125740_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5;
    struct s_141125740_32 *v3;
    void *v6;
    struct s_141125740_33 *v7;
    struct s_141125740_34 *v8;
    uint64_t v9;
    struct s_141125740_35 *v10;
    struct s_141125740_36 *v11;
    uint128_t v12, v13;

    v1 = a1->f0x50_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = (struct s_141125740_33 *)sub_144fbbe70(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        return v2;
    }
    v8 = (struct s_141125740_34 *)v7->f0x40_64;
    v9 = v8->f0x18_64;
    if (((v9 == 0) | a2) == 0) {
        v10 = (struct s_141125740_35 *)sub_140c82270(v9);
        if (v10 != NULL) {
            v11 = (struct s_141125740_36 *)sub_144fbbe70(v10->f0x9c_32);
            if (v11 != NULL) {
                __unknown("unlifted vcvtph2ps",   v8->f0xea_16,   &v12);
                if (0.0f > as_f32((uint32_t)v12)) {
                    v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (!(0.005f > as_f32((uint32_t)v12))) {
                    return 0;
                }
                v8 = (struct s_141125740_34 *)v11->f0x40_64;
            }
        }
    }
    __unknown("unlifted vcvtph2ps",   v8->f0xea_16,   &v13);
    if (0.0f > as_f32((uint32_t)v13)) {
        v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(0.005f > as_f32((uint32_t)v13));
}
