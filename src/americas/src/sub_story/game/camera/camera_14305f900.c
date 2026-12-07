#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305f900.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14305f900(void *a1, void *a2, void *a3, struct s_14305f900_3 *a4)
{
    uint64_t rax;
    float v1, v16, v36, v37, v39;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v40;
    uint64_t v18;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(float_u *)&g_14a954d88;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    if (__builtin_expect(!!(v1 >= 0.0f), 1)) {
        local_d8 = v3;
        sub_144dc3790(&local_d8, &local_b8);
        v5 = local_b8;
        v6 = *(uint128_t *)((void *)a4 + 48);
        v7 = v_fsub32x4(v2, v5);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(v6, v5)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = rcpps(v12);
        v14 = v_fsub32x4(v_fmuladd32x4(v7, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v12) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5), v6);
        v15 = v_fmul32x4(v14, v14);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v1 * v1) {
            return 0;
        }
    }
    v16 = *(float_u *)&g_14a954d8c;
    if (v16 >= 0.0f) {
        local_e8 = v3;
        sub_144dc3790(&local_e8, &local_c8);
        v17 = v_fsub32x4(v2, local_c8);
        v18 = *(uint64_u *)atan2f;
        v19 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25);
        v28 = ((fn_t)v18)(&local_e8, &local_c8, v27, u128(0x358637bd358637bd, 0x358637bd358637bd));
        v29 = a4->f0x0_32;
        v30 = a4->f0x20_32;
        v31 = a4->f0x18_32;
        v32 = ((fn_t)v18)(*(uint128_u *)((void *)a4 + 16) ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x14_32);
        v33 = ((fn_t)v18)(v30, v29);
        v34 = v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_select32x4(v27, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v4)), 0, 6, -1, -1);
        v35 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34), u128(0xbf800000bf800000, 0xbf800000bf800000))), v_shuffle32x4(0, v33, 4, 1, 2, 3), v_shuffle32x4(v32, v28, 0, 4, 2, 3));
        v36 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v38 = fmodf(v37 + v36, 6.2831855f);
        v39 = as_f32((uint32_t)v38) - v37;
        v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v40 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v40)) > v16) {
            return 0;
        }
        rax = __clobbered_rax;
    }
    return 1;
}
