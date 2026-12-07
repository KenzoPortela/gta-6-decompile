#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264a5d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_14264a5d0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_58);
    v2 = local_58;
    local_48 = v1;
    sub_144dc3790(&local_48, &local_58);
    v3 = v_fsub32x4(local_58, v2);
    v4 = v_fmul32x4(v3, v3);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = v_fmul32x4(v8, 0x3f800000);
    v10 = (uint64_t)v8;
    v11 = v_fmul32x4(v_shuffle64x2(v10, v10, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v12, v13, 0, 4, -1, -1);
    v15 = v_fmax_x86_32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    if (!(!(as_f32((uint32_t)v15) > as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3))))) {
        v16 = (uint32_t)v12;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        if ((v_fcmp_ugt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
        if ((v_fcmp_uge32x4(v17, u128(0xbf000000bf000000, 0xbf000000bf000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 3;
        }
    } else {
        if ((v_fcmp_ugt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        if ((v_fcmp_uge32x4(v13, u128(0xbf000000bf000000, 0xbf000000bf000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 2;
        }
    }
    return 4;
}
