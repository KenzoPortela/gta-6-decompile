#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f06300.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/physics/physics_144f59490.h"

void sub_145f06300(struct s_145f06300_0 *a1, struct s_145f06300_1 *a2)
{
    struct s_145f06300_33 *v1;
    uint64_t v2, v3;
    void *v4, *v6, *v7, *v11, *v14, *v25;
    uint32_t v5;
    struct s_145f06300_35 *v8;
    uint128_t v9, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27;

    a1->f0x34_8 = 1;
    if (*(uint8_t *)(a1->f0x0_64 + 34) != 1) {
        return;
    }
    v1 = (struct s_145f06300_33 *)a1->f0x8_64;
    if (v1->f0x4_32 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x20_64;
        v5 = *(uint32_u *)(v1->f0x8_64 + (v2 << 2));
        if ((uint32_t)sub_144db6ef0(*(uint32_u *)(a2->f0x8_64 + 468)) <= v5) {
            v6 = v4 + v3;
            *(uint64_u *)v6 = 0x3f800000;
            *(uint64_u *)(v6 + 8) = 0;
            *(uint64_u *)(v6 + 16) = 0x3f80000000000000;
            *(uint64_u *)(v6 + 24) = 0;
            *(uint64_u *)(v6 + 32) = 0;
            *(uint64_u *)(v6 + 40) = 0x3f800000;
            *(uint128_t *)(v6 + 48) = 0;
        } else {
            v7 = v4 + v3;
            sub_144f5a1a0(a2, v5, v7);
            v8 = (struct s_145f06300_35 *)sub_144f5a0b0(a2->f0x8_64, v5);
            v9 = *(uint128_t *)v7;
            v10 = v8->f0x0_32;
            v11 = v7 + 16;
            v12 = *(uint128_t *)v11;
            v13 = v8->f0x4_32;
            v14 = v7 + 32;
            v15 = *(uint128_t *)v14;
            v16 = v8->f0x8_32;
            v17 = v8->f0x18_32;
            v18 = v8->f0x28_32;
            v19 = v8->f0x38_32;
            v20 = v8->f0x10_32;
            v21 = v8->f0x14_32;
            v22 = v8->f0x20_32;
            v23 = v8->f0x24_32;
            v24 = v8->f0x30_32;
            v25 = v7 + 48;
            v26 = v_fmuladd32x4(v9, v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)v25);
            v27 = v8->f0x34_32;
            *(uint128_t *)v7 = v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
            *(uint128_t *)v11 = v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
            *(uint128_t *)v14 = v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
            *(uint128_t *)v25 = v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26));
        }
        v1 = (struct s_145f06300_33 *)a1->f0x8_64;
        v2 = v2 + 1;
        v3 = v3 + 64;
    } while (v2 < v1->f0x4_32);
    return;
}
