#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d37b0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"

void sub_1454d37b0(struct s_1454d37b0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v10, v14, v19, v20, v21;
    uint128_t v5, v6, v7, v11, v12, v13, v15, v16, v17, v22, v23, v24;
    void *v8, *v9;
    struct s_1454d37b0_32 *v18;

    v1 = a1->f0x24_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 << 4;
        v3 = 0;
        do {
            v4 = a1->f0x40_64 + v3;
            v5 = *(uint32_u *)v4;
            v6 = *(uint32_u *)(v4 + 4);
            v7 = *(uint32_u *)(v4 + 8);
            v8 = a2 + 16;
            v9 = a2 + 32;
            *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
            v10 = a1->f0x50_64 + v3;
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)(v10 + 4);
            v13 = *(uint32_u *)(v10 + 8);
            *(uint128_t *)v10 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v8, v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)a2)));
            v14 = a1->f0x58_64 + v3;
            v15 = *(uint32_u *)v14;
            v16 = *(uint32_u *)(v14 + 4);
            v17 = *(uint32_u *)(v14 + 8);
            *(uint128_t *)v14 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)v8, v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)a2)));
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v18 = (struct s_1454d37b0_32 *)a1->f0x90_64;
    if (__builtin_expect(!!(v18 == NULL), 1)) {
        return;
    }
    if (v18->f0x14_32 != 0) {
        v19 = 0;
        v20 = 0;
        do {
            v19 = v19 + 1;
            v21 = v18->f0x18_64 + v20;
            v22 = *(uint32_u *)v21;
            v23 = *(uint32_u *)(v21 + 4);
            v24 = *(uint32_u *)(v21 + 8);
            *(uint128_t *)v21 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
            v20 = v20 + 16;
        } while (v19 < v18->f0x14_32);
    }
    return;
}
