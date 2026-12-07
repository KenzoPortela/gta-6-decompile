#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1452829f0.h"

float sub_1452829f0(void *a1, uint16_t a2)
{
    uint128_t v1, v2, v7, v8;
    uint64_t v3, v4;
    float v5;
    void *v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 < 3) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)a1;
        v3 = (uint64_t)((uint32_t)a2 - 1) << 4;
        v4 = 16;
        v5 = 0.0f;
        do {
            v6 = a1 + v4;
            v7 = *(uint64_u *)(v6 + 16);
            local_78 = *(uint64_u *)v6;
            local_68 = v2;
            local_88 = v7;
            v8 = sub_145282ac0(&local_68, &local_78, &local_88);
            v5 = as_f32((uint32_t)v8) + v5;
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = insert128(v8, as_u32(v5 * 0.5f), 0, 32);
    }
    return f32_max_x86(as_f32((uint32_t)(v1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v1));
}

uint128_t sub_145282ac0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_u *)a3;
    v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v1), v_fsub32x4(v_shuffle32x4(v2, v2, 1, 0, 2, 3), v_shuffle32x4(v1, v1, 1, 0, 6, 7)));
    return v_fsub32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
}
