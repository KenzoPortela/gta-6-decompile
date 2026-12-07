#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140302910.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_1453e6850.h"

int8_t sub_140302910(struct class_14667af70 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    void *v2, *v3;
    uint8_t local_68[48];
    uint8_t local_38[32];

    v1 = *(uint128_t *)a3;
    *(uint128_t *)local_38 = *(uint128_t *)a2;
    *(uint128_t *)&local_38[16] = v1;
    if ((uint8_t)sub_1403029a0(local_38, a1, local_68) != 0) {
        if ((v_fcmp_uge32x4(0, *(uint128_u *)&local_68[32]) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v2 = (void *)a5;
            v3 = (void *)a6;
            *(uint128_t *)a4 = *(uint128_t *)&local_68[32];
            *(uint128_t *)v2 = *(uint128_t *)&local_68[16];
            *(uint32_u *)v3 = a1->f0x4c_32;
            *(uint32_u *)(v3 + 4) = a1->f0x5c_32;
            return 1;
        }
    }
    return 0;
}

int8_t sub_1403029a0(void *a1, struct s_1403029a0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint32_t v15, v38;
    uint8_t v25;
    int32_t v26;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[128];
    uint128_t local_148;
    uint8_t local_138[68];

    v1 = a2->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)((void *)a2 + 64);
    *(uint32_u *)&local_138[64] = 0;
    v4 = v_fmax_x86_32x4(v2, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    v5 = v_fsub32x4(*(uint128_t *)a1, v3);
    *(uint128_t *)&local_1c8[112] = v5;
    *(uint128_t *)&local_1c8[32] = *(uint128_t *)&local_1c8[112];
    *(uint128_t *)&local_1c8[48] = *(uint128_t *)(a1 + 16);
    v6 = *(uint128_u *)&local_1c8[48] ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_1c8[64] = v6;
    *(uint128_t *)&local_1c8[80] = v4;
    v7 = v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    local_1d8 = v6;
    *(uint128_t *)&local_1c8[96] = v_fmul32x4(v7, v7);
    VCALL(a2, 20)(a2, &local_1d8, local_1c8);
    v8 = v_fadd32x4(v_fsub32x4(v3, *(uint128_u *)local_1c8), *(uint128_u *)&local_1c8[32]);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
    local_1e8 = v13;
    v14 = 0;
    v15 = 32;
    for (;;) {
        v16 = local_1e8;
        local_1d8 = v16;
        VCALL(a2, 20)(a2, &local_1d8, local_1c8);
        v17 = v_fsub32x4(*(uint128_t *)local_1c8, v3);
        v18 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(v5, v17)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), *(uint128_u *)&local_1c8[80]);
        if ((v_fcmp_uge32x4(0, v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v21 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)&local_1c8[64]), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rcpps(v23);
            v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v20, v14);
            if ((v_fcmp_olt32x4(v14, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v25 = 0;
                break;
            }
            *(uint128_t *)&local_1c8[112] = v_fmuladd32x4(v14, *(uint128_t *)&local_1c8[48], *(uint128_u *)&local_1c8[32]);
            v13 = v16;
        }
        v26 = *(uint32_u *)&local_138[64];
        *(uint128_t *)(local_138 + ((int64_t)v26 << 4)) = v17;
        v27 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(v17, *(uint128_u *)local_138)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        *(uint32_u *)&local_138[64] = ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 0.001f) | (v26 < 1)) + (uint32_t)v26;
        *(uint128_t *)local_1c8 = *(uint128_t *)&local_1c8[112];
        sub_1453e7170(local_138, local_1c8, &local_148, &local_1e8);
        v5 = *(uint128_t *)&local_1c8[112];
        v29 = local_148;
        if (v15 >= 2) goto continue_140302c6d;
    L_b6:
        v30 = v_fsub32x4(v5, v29);
        *(uint128_t *)(a3 + 32) = v14;
        *(uint128_t *)(a3 + 16) = v13;
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30), v2, v29), v3);
        v25 = 1;
        break;
    continue_140302c6d:
        v35 = v_fsub32x4(v29, v5);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = movemask32x4(v_fcmp_uge32x4(*(uint128_t *)&local_1c8[96], v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))));
        if ((uint8_t)v38 != 0) goto L_b6;
        v15 = v15 - 1;
    }
    return v25;
}
