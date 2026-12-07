#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353f450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143539e50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int8_t sub_14353f450(struct s_14353f450_0 *a1)
{
    struct s_14353f450_32 *v1;
    struct s_14353f450_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[92];

    v1 = (struct s_14353f450_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14353f450_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
    if ((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) == 0) {
        return 0;
    }
    if (v2->f0x265_8 != 1) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_d8 = v3;
    sub_144dc3790(&local_d8, local_c8);
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 416);
    v5 = v_fsub32x4(*(uint128_t *)local_c8, v4);
    v6 = v_fmul32x4(v5, v5);
    if (!(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        return 0;
    }
    local_e8 = v3;
    sub_144dc3790(&local_e8, local_f8);
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_f8, v4), *(uint128_u *)(((char *)((void *)v2)) + 400)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.5f)) {
        *(uint8_t *)local_f8 = 0;
        v9 = sub_143539e60(((struct s_1405b2fe0_0 *)(((char *)((void *)v2)) + 384)), a1, local_f8);
        if ((uint8_t)v9 != 0 && *(uint8_t *)local_f8 != 0) {
            return 1;
        }
    }
    return 0;
}
