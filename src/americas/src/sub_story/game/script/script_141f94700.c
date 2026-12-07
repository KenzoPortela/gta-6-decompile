#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f94700.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_1450e7220.h"
#include "americas/src/sub_story/game/script/script_1451a26b0.h"

void *sub_141f94700(struct s_1451a26b0_0 *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v10, v11, v12;
    void *v4;
    uint32_t v5;
    uint64_t v6, v7, v8, v9;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[128];
    uint8_t local_b8[48];

    sub_1451a26b0(a1, local_b8, 0, a2);
    v1 = *(uint128_t *)local_b8;
    v2 = *(uint128_t *)&local_b8[32];
    *(ptr_u *)&local_148[8] = local_138;
    *(uint64_u *)local_148 = 16;
    v3 = v_fmuladd32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000), v1);
    local_178 = v_shuffle32x4(v3, 0x3f000000, 0, 1, 2, 4);
    sub_1450e7220(local_158, &local_178, local_148, 1, 0);
    v4 = *(ptr_u *)&local_148[8];
    v5 = *(uint32_u *)&local_148[4];
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        v6 = 0;
        do {
            v9 = *(uint64_u *)(v4 + v8);
            if (v9 != 0) {
                local_168 = *(uint128_t *)(v9 + 112);
                sub_144dc3790(&local_168, &local_178);
                v10 = v_fsub32x4(local_178, v3);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v6 = 0.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) ? v9 : v6;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    *(uint32_u *)&local_148[4] = 0;
    if ((void *)local_138 != v4 && v4 != NULL) {
        sub_144d9c130(v4);
    }
    return (void *)v6;
}
