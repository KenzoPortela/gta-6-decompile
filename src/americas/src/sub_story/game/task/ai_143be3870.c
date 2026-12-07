#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be3870.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_143be3870(struct s_143be3870_0 *a1, void *a2, void *a3)
{
    void *v1, *v5, *v16;
    uint64_t v2;
    struct s_143be3870_32 *v3;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_143be3870_36 *v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1 + 160;
    *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a3);
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = *(ptr_u *)(v2 + 56);
    if (v3 == NULL) {
        local_48 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_48, &local_38);
        v4 = local_38;
    } else {
        v5 = (void *)v3->f0x20_64;
        if (v5 == NULL) {
            if ((v3->f0x1c_8 & 8) != 0) {
                v3 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x38_64 + 168) + 128);
            }
            v6 = *(uint128_t *)((void *)v3 + 128);
            v7 = *(ptr_u *)(v3->f0x8_64 + 32);
            v8 = v7->f0x54_32;
            v9 = v7->f0x58_32;
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v7->f0x50_32;
            v4 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 112), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 80), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6))));
        } else {
            v12 = *(uint128_t *)(v5 + 192);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v4 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        }
    }
    v14 = *(uint128_t *)a3;
    v15 = v_fsub32x4(*(uint128_t *)a2, v4);
    v16 = (void *)a1 + 176;
    *(uint128_t *)v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_shuffle32x4(v14, v14, 2, 0, 5, 7), *(uint128_u *)v16));
    return;
}
