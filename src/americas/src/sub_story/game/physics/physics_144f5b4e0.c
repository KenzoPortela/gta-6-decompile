#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5b4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_144f5b760.h"
#include "americas/src/sub_story/game/physics/physics_144f5b770.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_144f5b4e0(struct s_144f5b4e0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1;
    uint64_t v2, v3, v4, v6, v7, v9, v10, v11, v12, v13, v16, v17, v20, v22, v31, v32;
    uint32_t v5, v21;
    uint128_t v8, v24, v25, v26, v27, v28, v29, v30, v35, v36, v37;
    void *v14, *v15, *v19, *v23, *v33;
    struct s_144f5b4e0_32 *v18;
    float v34;
    uint8_t local_148[96];
    uint128_t local_e8;
    uint8_t local_d0[12];
    uint8_t local_c0[12];
    uint8_t local_b0[56];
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a1->f0x9a_16;
    if (v1 == 0) {
        *(uint64_u *)&local_b0[48] = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = v1;
        v6 = 0;
        v7 = (uint64_t)local_148;
        v8 = 0;
    } else {
        *(ptr_u *)&local_b0[24] = a2;
        v9 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v10 = (uint64_t)local_148 - v9;
        v11 = (uint32_t)v1 << 4;
        __chkstk();
        v12 = v10 - v11;
        *(uint64_u *)&local_b0[48] = v12;
        v13 = (uint32_t)v1 << 6;
        __chkstk();
        v2 = v12 - v13;
        v14 = (void *)a1->f0x70_64;
        *(ptr_u *)&local_b0[16] = a1;
        v15 = (void *)a1->f0x78_64;
        v16 = (uint64_t)v1 << 3;
        *(uint64_u *)&local_b0[32] = v1;
        *(uint64_u *)&local_b0[40] = v10;
        v17 = 0;
        v8 = 0;
        do {
            v18 = *(ptr_u *)(v14 + v17);
            if (v18 == NULL) {
                v19 = *(ptr_u *)&local_b0[48];
                *(uint32_u *)v10 = 0;
                *(uint128_t *)(v19 + (v17 << 1)) = 0;
                v20 = v2 + (v17 << 3);
                *(v256_u *)(v20 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
            } else {
                v21 = v18->f0x6c_32;
                *(uint32_u *)v10 = v21;
                v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) + v18->f0x6c_f32), 0, 32);
                local_e8 = *(uint128_t *)((void *)v18 + 96);
                sub_144f5b760(&local_e8, local_148, v21);
                *(uint128_t *)(*(uint64_u *)&local_b0[48] + (v17 << 1)) = *(uint128_t *)local_148;
                v22 = v17 << 3;
                v23 = v15 + v22;
                v24 = *(uint128_t *)v23;
                v25 = v18->f0x50_32;
                v26 = *(uint128_t *)(v23 + 16);
                v27 = v18->f0x54_32;
                v28 = *(uint128_t *)(v23 + 32);
                v29 = v18->f0x58_32;
                v30 = v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(v23 + 48));
                v31 = v2 + v22;
                *(uint128_t *)v31 = v24;
                *(uint128_t *)(v31 + 16) = v26;
                *(uint128_t *)(v31 + 32) = v28;
                *(uint128_t *)(v31 + 48) = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v30));
            }
            v17 = v17 + 8;
            v10 = v10 + 4;
        } while (v16 != v17);
        v5 = *(uint64_u *)&local_b0[32];
        v3 = v5;
        v4 = *(uint64_u *)&local_b0[40];
        v6 = v3;
        v7 = v2;
        a2 = *(ptr_u *)&local_b0[24];
        a1 = *(ptr_u *)&local_b0[16];
    }
    *(uint64_u *)local_d0 = v2;
    *(uint32_u *)&local_d0[8] = v3;
    v32 = *(uint64_u *)&local_b0[48];
    *(uint64_u *)local_b0 = v4;
    *(uint32_u *)&local_b0[8] = v5;
    *(uint64_u *)local_c0 = v32;
    *(uint32_u *)&local_c0[8] = v6;
    *(uint64_u *)&local_148[32] = 0x3f800000;
    *(uint64_u *)&local_148[40] = 0;
    *(uint64_u *)&local_148[48] = 0x3f80000000000000;
    *(uint64_u *)&local_148[56] = 0;
    *(uint64_u *)&local_148[64] = 0;
    *(uint64_u *)&local_148[72] = 0x3f800000;
    *(uint128_t *)&local_148[80] = 0;
    *(ptr_u *)(v7 - 16) = local_148;
    v33 = (void *)sub_144f5b770(v6, local_b0, local_c0, local_d0, __unset(stack_28));
    v34 = *(float_u *)local_148;
    *(uint128_t *)a2 = *(uint128_t *)&local_148[16];
    if (!(v34 > 0.0f)) {
        v35 = 0;
    } else {
        v36 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
        v37 = rcpps(v36);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), *(uint128_u *)a2);
    }
    *(uint128_t *)((void *)a1 + 96) = v_shuffle32x4(v35, v8, 0, 1, 2, 4);
    return v33;
}
