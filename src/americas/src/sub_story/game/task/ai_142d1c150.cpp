#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1c150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358bc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1c100.h"

int8_t class_1463764a0::vf11(void *a2, uint64_t a3, struct s_140358ae0_3 *a4)
{
    float v1, v8;
    struct s_142d1c150_32 *v2, *v9;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((a4->f0x54_8 & 4) == 0) {
        return 0;
    }
    if (this->f0x48_8 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 7))(a4)   != 0) {
            return 0;
        }
    }
    if (this->f0x49_8 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 8))(a4)   != 0) {
            return 0;
        }
    }
    VCALL(a4, 4)(a4, &local_98);
    v1 = this->f0x3c_f32;
    v2 = ((struct s_140358ae0_32 *)(*(ptr_u *)a2));
    v3 = local_98;
    local_68 = local_98;
    v4 = (uint128_t)as_u32(v1 * v1);
    sub_140358bc0(v2->f0x2a070_64, &local_58, &local_68);
    v5 = v_fsub32x4(v3, local_58);
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v8 = this->f0x40_f32;
        v9 = ((struct s_140358ae0_32 *)(*(ptr_u *)a2));
        v10 = local_98;
        local_88 = local_98;
        v11 = (uint128_t)as_u32(v8 * v8);
        sub_140358bc0(v9->f0x2a070_64, &local_78, &local_88);
        v12 = v_fsub32x4(v10, local_78);
        v13 = v_fmul32x4(v12, v12);
        v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        return (v_fcmp_ugt32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return 0;
}
