#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f45cd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"

uint64_t sub_144f45cd0(struct s_144f45cd0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rax;
    struct s_144f45cd0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    uint32_t v3, v34;
    bool v10, v36;
    float v24;
    uint8_t v35;
    uint64_t v37;

    v1 = (struct s_144f45cd0_32 *)a5;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x5c_32;
    if (__builtin_expect(!!(v3 == 1), 1)) {
        v4 = *(uint128_t *)((void *)a1 + 32);
        v5 = v_fsub32x4(v4, v2);
        v6 = v_fadd32x4(v4, v2);
        v7 = v_fmul32x4(v6, v6);
        v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = !(as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
        return (rax & 0xffffffffffffff00) | (uint8_t)!v10;
    }
    if (v3 > 7) {
        return 0;
    }
    v11 = *(uint128_t *)a3;
    v12 = *(uint128_t *)a4;
    switch ((uint64_t)v3) {
    case 0:
        v13 = *(uint128_t *)((void *)a1 + 32);
        v14 = v_fsub32x4(v13, v2);
        v15 = v_fmul32x4(v13, v13);
        v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        rax = 0;
        v10 = !(as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))));
        return (rax & 0xffffffffffffff00) | (uint8_t)!v10;
    case 1:
        return 0;
    case 2:
        v18 = *(uint128_t *)((void *)a1 + 32);
        v19 = v_fsub32x4(v18, v2);
        v20 = v_fadd32x4(v18, v2);
        v21 = v_fmul32x4(v20, v20);
        v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_shuffle32x4(v21, v21, 3, 3, 7, 7)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) {
            return 0;
        }
        v24 = (float)(int32_t)((uint32_t)v1->f0x18_16 + 20);
        v25 = v_fsub32x4(v18, v_fadd32x4(*(uint128_t *)((void *)v1 + 64), *(uint128_u *)((void *)v1 + 32)));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v24 * v24 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))));
    case 3:
        v28 = *(uint128_t *)((void *)a1 + 32);
        v29 = a1->f0x2c_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = v_fcmp_ole32x4(v11, v_fadd32x4(v30, v28));
        v32 = v_fcmp_ole32x4(v_fsub32x4(v28, v30), v12);
        v33 = v31 & v32;
        v34 = movemask32x4(v33);
        v35 = ~(uint8_t)v34;
        v36 = (v35 & 7) == 0;
        v37 = ((uint64_t)v34 & 0xffffffffffffff00) | v35;
        return (v37 & 0xffffffffffffff00) | (uint8_t)v36;
    case 4:
        v31 = v_fcmp_ole32x4(v2, *(uint128_u *)((void *)a1 + 16));
        v32 = v_fcmp_ole32x4(*(uint128_t *)a1, v2);
        v33 = v31 & v32;
        v34 = movemask32x4(v33);
        v35 = ~(uint8_t)v34;
        v36 = (v35 & 7) == 0;
        v37 = ((uint64_t)v34 & 0xffffffffffffff00) | v35;
        return (v37 & 0xffffffffffffff00) | (uint8_t)v36;
    case 5:
        v38 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v31 = v_fcmp_ole32x4(*(uint128_t *)a1, v_fadd32x4(v38, v2));
        v32 = v_fcmp_ole32x4(v_fsub32x4(v2, v38), *(uint128_u *)((void *)a1 + 16));
        v33 = v31 & v32;
        v34 = movemask32x4(v33);
        v35 = ~(uint8_t)v34;
        v36 = (v35 & 7) == 0;
        v37 = ((uint64_t)v34 & 0xffffffffffffff00) | v35;
        return (v37 & 0xffffffffffffff00) | (uint8_t)v36;
    case 6:
        v33 = v_fcmp_ole32x4(*(uint128_t *)a1, v12) & v_fcmp_ole32x4(v11, *(uint128_u *)((void *)a1 + 16));
        v34 = movemask32x4(v33);
        v35 = ~(uint8_t)v34;
        v36 = (v35 & 7) == 0;
        v37 = ((uint64_t)v34 & 0xffffffffffffff00) | v35;
        return (v37 & 0xffffffffffffff00) | (uint8_t)v36;
    case 7:
        v39 = *(uint128_t *)((void *)a1 + 48);
        v40 = v_fmul32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v41 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v11, v40);
        v42 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 64));
        v43 = v_fmuladd32x4(v_fneg32x4(v39), u128(0x3f0000003f000000, 0x3f0000003f000000), v42);
        v44 = v_fadd32x4(v_fmuladd32x4(v39, u128(0x3f0000003f000000, 0x3f0000003f000000), v42), v_fmuladd32x4(v_fneg32x4(v11), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v40)));
        v45 = v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v46 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_shuffle32x4(v41, v41, 1, 2, 4, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7)), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_shuffle32x4(v43, v43, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v45, v41), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v36 = v_shuffle32x4(v46, v46, 0, 1, 6, 6) == 0;
        v37 = 0;
        return (v37 & 0xffffffffffffff00) | (uint8_t)v36;
    default:
        __unreachable();
    }
}
