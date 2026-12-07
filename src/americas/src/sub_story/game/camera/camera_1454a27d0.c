#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454a27d0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t sub_1454a27d0(struct s_1454a27d0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t rdi;
    int32_t v1;
    uint64_t v2, v4, v10;
    uint128_t v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24,
        v25, v26, v27;
    void *v22, *v28;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x50_32;
    local_100 = a4;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = (uint32_t)-v1;
        v5 = (uint128_t)as_u32(1.0f / (float)v1);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = 0;
        v8 = *(uint128_t *)((void *)a1 + 16);
        v9 = 0;
        v10 = 1;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v11 = v_fadd32x4(v7, v6);
            local_f8 = v11;
            sub_1451bccc0(a1, &local_e8, &local_f8);
            v12 = local_e8;
            v13 = v_fsub32x4(v8, v12);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
            v19 = v_fadd32x4(v9, v18);
            if ((v_fcmp_ugt32x4(v3, v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_1454a28ff;
            v20 = v_fsub32x4(v12, v8);
            v21 = v_fsub32x4(v3, v9);
            v22 = (void *)local_100;
            v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            *(uint128_t *)a3 = v_fmuladd32x4(v21, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v20), v8);
            if (v22 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((v_fcmp_une32x4(v18, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v27 = rcpps(v18);
                v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fmul32x4(v21, v6), v7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            }
            *(uint128_t *)v22 = v7;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        continue_1454a28ff:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((int32_t)v10 < v1);
            if ((uint32_t)(v4 + v10 + 1) != 1) {
                v7 = v11;
                v8 = v12;
                v9 = v19;
                v10 = (uint32_t)(v10 + 1);
            } else {
                break;
            }
        }
    }
    v28 = (void *)local_100;
    *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + 32);
    if (v28 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)v28 = 0x3f8000003f800000;
    *(uint64_u *)(v28 + 8) = 0x3f8000003f800000;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
