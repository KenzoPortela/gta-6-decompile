#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1413c57e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1413c5a10.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"

int32_t sub_1413c57e0(void *a1, uint128_t a2, uint128_t a3, struct s_1413c5a10_0 *a4)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_58 = *(uint128_t *)a1;
    v1 = sub_1413c5940(a4, &local_58, a2);
    if ((!(as_f32((uint32_t)a3) > 0.0f) | ((uint32_t)v1 != 0xffff)) != 0) {
        return v1;
    }
    v2 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 0.5f), 0, 32);
    *(uint128_t *)a1 = v_fsub32x4(*(uint128_t *)a1, v_shuffle32x4(v2, v2, 0, -1, -1, 4));
    local_68 = *(uint128_t *)a1;
    v1 = sub_1413c5940(a4, &local_68, a2);
    if ((uint32_t)v1 == 0xffff) {
        *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(a3, a3, 0, -1, -1, 4), *(uint128_u *)a1);
        local_78 = *(uint128_t *)a1;
        v1 = sub_1413c5940(a4, &local_78, a2);
        if ((uint32_t)v1 == 0xffff) {
            *(uint128_t *)a1 = v_fsub32x4(*(uint128_t *)a1, pshufb(v2, u128(0x302010080808080, 0x302010003020100)));
            local_88 = *(uint128_t *)a1;
            v1 = ((int32_t (*)(FD_ANYARGS))sub_1413c5940)(a4, &local_88, a2,   &v3);
            if ((uint32_t)v1 == 0xffff) {
                *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v3, a3, -1, 4, -1, -1), *(uint128_u *)a1);
                local_98 = *(uint128_t *)a1;
                v1 = sub_1413c5940(a4, &local_98, a2);
            }
        }
    }
    return v1;
}

int32_t sub_1413c5940(struct s_1413c5a10_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    v1 = sub_144e9b6c0(a1, &local_38, &local_58, a3);
    local_48 = *(uint128_t *)a2;
    v2 = (uint32_t)sub_1413c5a10(a1, &local_48, &local_68, a3);
    if (v2 != 0xffff) {
        v3 = v_fsub32x4(local_68, *(uint128_u *)a2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    } else {
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    if ((uint32_t)v1 == 0xffff) {
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v8 = v_fsub32x4(local_58, *(uint128_u *)a2);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    }
    return (v_fcmp_ugt32x4(v7, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint32_t)v1 : v2;
}
