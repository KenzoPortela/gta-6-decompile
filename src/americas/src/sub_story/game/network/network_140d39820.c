#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d39820.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_140d39820(struct s_140d39820_0 *a1, void *a2, void *a3, struct s_140d39820_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)a2;
    sub_144dc3790(&local_68, &local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v2 = v_fsub32x4(local_58, local_48);
    if (a1->f0x1c_8 == 1) {
        a4->f0x8_32 = 0;
        v2 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
    }
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = *(uint128_t *)a4;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = a1->f0x18_32;
    v11 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(rsqrtps(v9), v6), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5), v_fmul32x4(rsqrtps(v5), v2), 0x3f800000)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) ^ a1->f0x1d_8;
}
