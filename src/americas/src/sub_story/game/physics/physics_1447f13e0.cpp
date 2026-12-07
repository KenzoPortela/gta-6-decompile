#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447f13e0.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"

uint64_t class_14667dc90::vf5(void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v10;
    uint128_t v5, v6, v7, v12, v13, v14;
    void *v8, *v9, *v11;

    v1 = this->f0xc_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v2 = (int64_t)v1 << 5;
        v3 = 0;
        do {
            v4 = this->f0x10_64 + v3;
            v5 = *(uint32_u *)v4;
            v6 = *(uint32_u *)(v4 + 4);
            v7 = *(uint32_u *)(v4 + 8);
            v8 = ((char *)(a2)) + 16;
            v9 = ((char *)(a2)) + 32;
            *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
            v10 = this->f0x10_64 + v3;
            v11 = (void *)(v10 + 16);
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)(v10 + 20);
            v14 = *(uint32_u *)(v10 + 24);
            *(uint128_t *)v11 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v8, v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)a2)));
            v3 = v3 + 32;
        } while (v2 != v3);
    }
    return v2;
}
