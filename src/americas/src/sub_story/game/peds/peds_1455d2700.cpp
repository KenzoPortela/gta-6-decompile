#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d2700.h"
#include "americas/src/sub_story/game/audio/audio_140e0f020.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

uint64_t class_14667da50::vf7(void *a2)
{
    uint64_t v1, v2, v3, v4, v11, v16;
    uint128_t v5, v6, v7, v13, v14, v15, v18, v19, v21, v22;
    void *v8, *v9, *v10, *v12, *v17, *v20;

    v1 = (uint64_t)this->vt->vf2;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144f73280), 0)) {
        v2 = ((fn_t)v1)(this);
    } else {
        v2 = *(uint32_u *)(this->f0x68_64 + 20);
    }
    if ((int32_t)v2 >= 1) {
        v2 = (uint64_t)(uint32_t)v2 << 6;
        v3 = 0;
        do {
            v4 = this->f0x28_64 + v3;
            v5 = *(uint32_u *)v4;
            v6 = *(uint32_u *)(v4 + 4);
            v7 = *(uint32_u *)(v4 + 8);
            v8 = ((char *)(a2)) + 48;
            v9 = ((char *)(a2)) + 16;
            v10 = ((char *)(a2)) + 32;
            *(uint128_t *)v4 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v8))), *(uint128_u *)v4, 0, 1, 2, 7);
            v11 = this->f0x28_64 + v3;
            v12 = (void *)(v11 + 16);
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)(v11 + 20);
            v15 = *(uint32_u *)(v11 + 24);
            *(uint128_t *)v12 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v8))), *(uint128_u *)v12, 0, 1, 2, 7);
            v16 = this->f0x28_64 + v3;
            v17 = (void *)(v16 + 32);
            v18 = *(uint32_u *)v17;
            v19 = *(uint32_u *)(v16 + 36);
            v20 = (void *)(v16 + 40);
            v21 = *(uint32_u *)v20;
            v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v9, v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)a2)));
            *(uint64_u *)v17 = v22;
            *(uint32_u *)v20 = (uint32_t)(v22 >> 64);
            v3 = v3 + 64;
        } while (v2 != v3);
    }
    return v2;
}
