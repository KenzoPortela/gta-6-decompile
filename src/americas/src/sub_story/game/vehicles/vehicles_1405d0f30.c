#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0f30.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145317070.h"

int8_t sub_1405d0f30(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v6, v7;
    uint8_t v5;
    uint64_t v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144f8c5c0(&local_38);
    v1 = local_38;
    sub_1405d0ff0(&local_48);
    v2 = v_fsub32x4(local_48, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x4480000044800000, 0x4480000044800000), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)a1;
        v7 = (uint128_t)as_u32((float)*(int32_u *)&g_149e74d90);
        local_68 = v_shuffle32x4(v6, insert128(a4, as_u32((float)*(int32_u *)&g_1499aa7c8), 0, 32), 2, 3, 4, 4);
        local_58 = v_shuffle32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 5, 2, 3);
        v8 = sub_145317070(&local_58, &local_68);
        v5 = (uint8_t)v8 ^ 1;
    }
    return v5;
}

void sub_1405d0ff0(void *a1)
{
    struct class_146324ba8 *v1;

    v1 = *(ptr_u *)&g_14ab6c7a8;
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)((void *)v1 + 16);
    return;
}
