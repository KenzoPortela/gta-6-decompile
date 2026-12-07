#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ded20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_145418e60.h"

int8_t sub_1413ded20(struct s_1413ded20_0 *a1, struct s_1413ded20_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    int32_t v2;
    uint128_t v3, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16;
    uint64_t v5;
    uint32_t v10;

    v1 = (void *)a5;
    v2 = a2->f0x14_32;
    if (__builtin_expect(!!(v2 < 2), 1)) {
        return 0;
    }
    if ((int32_t)(a3 + 1) < v2 - 1) {
        return 0;
    }
    if ((a1->f0x28e0_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1413dee50(a1->f0x0_64, a2) != 0) {
        return 0;
    }
    if ((a1->f0x28e5_8 & 2) != 0) {
        v3 = a1->f0x2b00_32;
        *(uint128_t *)a4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    }
    v4 = (void *)a2 + ((uint64_t)(uint32_t)v2 << 6) - 32;
    v5 = (uint32_t)v2;
    for (;;) {
        v6 = *(uint128_t *)v4;
        v4 = v4 - 64;
        v7 = v_fsub32x4(v6, *(uint128_u *)v4);
        v8 = v_fmul32x4(v7, v7);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = movemask32x4(v_fcmp_olt32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
        if (((v10 == 0) & (v5 > 2)) != 0) {
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    if ((uint8_t)v10 != 0) {
        v11 = *(uint128_t *)a4;
        v12 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, *(uint128_u *)v1), v7), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_fmul32x4(v16, v16), v_fmul32x4(v_fmul32x4(v11, v11), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) | v_fcmp_olt32x4(v16, 0)) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1413dee50(struct s_145418e60_0 *a1, struct s_1413dee50_1 *a2)
{
    if (a2 == NULL || (a2->f0x2030_8 & 4) == 0) {
        return 0;
    }
    return sub_145418e60(a1);
}
