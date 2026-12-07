#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f43f0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_14572dce0.h"

void sub_1454f43f0(struct s_1454f43f0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v3, v5;
    struct s_1454f43f0_32 *v4;
    uint64_t v6, v7, v8, v12, v13, v50;
    void *v9, *v10, *v11, *v14, *v19, *v35, *v36;
    uint128_t v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = a1->f0x10c_32;
    v2 = a1->f0xe8_32;
    v3 = a1->f0xf0_32;
    a1->f0xf0_32 = 0;
    a1->f0xe8_32 = 0xffffffff;
    if (a2 != 0) {
        v4 = (struct s_1454f43f0_32 *)a1->f0x78_64;
        v5 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14572dce0)(v4->f0x20_64, v4->f0x30_64, a2, 0);
        v6 = v5 != 0xffff ? v5 : 0;
    } else {
        v6 = 0;
    }
    sub_1452a6380(a1, local_c8, 0, v6);
    sub_1452a68f0(a1, local_c8, a3);
    if (v1 == 0) {
        v7 = 0;
    } else {
        v8 = (uint64_t)v1 << 5;
        __chkstk();
        v7 = (uint64_t)local_c8 - v8;
        v9 = (void *)a1->f0x110_64;
        v10 = (void *)a1->f0x120_64;
        v11 = *(ptr_u *)(a1->f0x78_64 + 32);
        v12 = 0;
        do {
            if ((*(uint8_t *)(v11 + 1) & 4) == 0) goto continue_b5;
            v13 = v12 << 2;
            v14 = v10 + v13;
            v15 = *(uint128_t *)(v14 + 64);
            v16 = *(uint128_t *)v14;
            v17 = *(uint128_t *)(v14 + 16);
            v18 = *(uint128_t *)(v14 + 80);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v15, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0) {
                if ((~(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v18, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) == 0) {
                    v19 = v9 + v13;
                    v20 = *(uint128_t *)(v19 + 16);
                    v21 = *(uint128_t *)v19;
                    goto L_b4;
                }
            }
            v22 = v_fsub32x4(v15, v16);
            v23 = v_shuffle32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v25 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
            v26 = v_fmuladd32x4(v25, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v24));
            v27 = v_fadd32x4(v26, v26);
            v28 = v_shuffle32x4(v17, v17, 3, 3, 7, 7);
            v29 = v_fadd32x4(v_fmuladd32x4(v28, v27, v22), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24)));
            v30 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v31 = (uint32_t)v17;
            v32 = v_shuffle32x4(v30, v18, 0, 5, 2, 7);
            v33 = v_shuffle32x4(v30, v18, 4, 1, 2, 7);
            v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6)), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle64x2(v18, v30, 1, 2), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v28, v18))))));
            v35 = v9 + v13;
            v36 = v35 + 16;
            v37 = *(uint128_t *)v36;
            v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v39 = v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7));
            v40 = v_fmuladd32x4(v39, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v38));
            v41 = v_fadd32x4(v40, v40);
            v42 = *(uint32_u *)(v35 + 28);
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
            v45 = *(uint32_u *)(v35 + 24);
            v46 = v_shuffle32x4(v44, v34, 0, 5, 2, 7);
            v47 = *(uint32_u *)(v35 + 20);
            v48 = *(uint32_u *)v36;
            v49 = v_shuffle32x4(v44, v34, 4, 1, 2, 7);
            v20 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle64x2(v34, v44, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v46, v46, 3, 2, 5, 4), v_fmul32x4(v43, v34))));
            v21 = v_fadd32x4(v_fmuladd32x4(v43, v41, v_fadd32x4(v29, *(uint128_u *)v35)), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38)));
        L_b4:
            v50 = v7 + v12;
            *(uint128_t *)v50 = v20;
            *(uint128_t *)(v50 + 16) = v21;
        continue_b5:
            v12 = v12 + 32;
            v11 = v11 + 48;
        } while (v8 != v12);
    }
    sub_140490ae0(a1, v7, a3, 0);
    a1->f0xf0_32 = v3;
    a1->f0xe8_32 = v2;
    return;
}
