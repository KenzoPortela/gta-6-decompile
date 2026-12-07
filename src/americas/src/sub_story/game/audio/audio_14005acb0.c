#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

int8_t sub_14005acb0(struct s_14005acb0_0 *a1, void *a2)
{
    struct s_14005acb0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14005acb0_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)a2;
    v3 = v1->f0x14_f32 + a1->f0x24_f32;
    v4 = v_shuffle32x4(0, (uint128_t)as_u32((v1->f0x10_f32 + a1->f0x20_f32) * 0.5f), 4, 1, 2, 3);
    local_88 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1450c7ff0(a1, &local_68, &local_88);
    local_98 = v4;
    sub_1450c7ff0(a1, &local_78, &local_98);
    v5 = local_78;
    v6 = v_fsub32x4(local_68, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v5), v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = rcpps(v11);
    v13 = (uint128_t)as_u32(v3 * v3);
    v14 = v_fsub32x4(v_fmuladd32x4(v6, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5), v2);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    return (v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
