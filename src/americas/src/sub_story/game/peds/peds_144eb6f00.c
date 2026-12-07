#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eb6f00.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int32_t sub_144eb6f00(struct s_144eb6c10_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v5, v10, v15, v16;
    float v3, v8;
    uint32_t v4, v9, v11, v12, v13, v14;
    uint128_t v6, v7, v17, v18, v19;

    v1 = a5;
    *(uint32_u *)a3 = 0xffffffff;
    if (a4 >= v1) {
        return 0;
    }
    v2 = (uint32_t)a4;
    v3 = 3.4028235e38f;
    v4 = 0xffffffff;
    for (;;) {
        v5 = sub_144eb7050(a1, (uint32_t)v2);
        if (v5 == 0) break;
        v6 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v5);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        if (v3 > v8) {
            *(uint32_u *)a3 = v2;
            v3 = v8;
            v4 = v2;
        }
        v9 = (uint32_t)v2 + 1;
        if ((uint32_t)v1 == v9) {
            v2 = v9;
            break;
        }
        v2 = v9;
    }
    if (v4 == -1) {
        return 0;
    }
    v10 = sub_144eb6c10(a1);
    v11 = (v2 & 0xffffffffffffff00) | 1;
    if ((int32_t)v10 < 2) {
        return v11;
    }
    v12 = *(uint32_u *)a3;
    v13 = (uint32_t)v10 - 1;
    v14 = v12 + ((uint64_t)(v12 != v13) << 1) - 1;
    v15 = sub_144eb7050(a1, v12);
    v16 = sub_144eb7050(a1, v14);
    if (v15 == 0 || v16 == 0) {
        return v11;
    }
    v17 = *(uint128_u *)v15;
    v18 = v_fmul32x4(v_fsub32x4(*(uint128_u *)v16, v17), v_fsub32x4(*(uint128_t *)a2, v17));
    v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v11;
    }
    if (__builtin_expect(!!(v12 == 0 || v12 == v13), 0)) {
        return 0;
    }
    *(uint32_u *)a3 = v12 - 1;
    return 1;
}
