#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1414493b0.h"
#include "americas/src/sub_story/game/physics/physics_145080420.h"
#include "americas/src/sub_story/game/network/network_145083020.h"

void sub_1401c2540(struct s_1401c2540_0 *a1, void *a2, struct s_145083020_0 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v35, v36, v37;
    uint32_t v6, v34;
    struct s_1401c2540_32 *v7;
    uint64_t v8, v11, v15, v24;
    struct s_1401c2540_33 *v9;
    struct s_1401c2540_34 *v10;
    v256_t v12;
    uint128_t local_190;
    uint128_t local_180;
    uint64_t local_170;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = (void *)a5;
    v2 = *(uint128_t *)((void *)a1 + 16);
    v3 = *(uint128_t *)a1;
    v4 = a1->f0xc_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a1->f0x1c_32 >> 31;
    v7 = *(ptr_u *)(a2 + ((uint64_t)v6 << 3));
    v8 = v6 ^ 1;
    v9 = *(ptr_u *)(a2 + (v8 << 3));
    v10 = (struct s_1401c2540_34 *)v7->f0x88_64;
    local_170 = v9->f0x40_64;
    v11 = v9->f0x88_64;
    v12 = *(v256_u *)(v11 + 80);
    *(v256_u *)&local_158[16] = *(v256_u *)(v11 + 96);
    *(v256_u *)local_158 = v12;
    v13 = *(uint128_t *)(v11 + 128);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_158[48] = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13), *(uint128_u *)v1);
    if ((uint16_t)(v2 >> 96) == 0xfffe) {
        v15 = (v11 & 0xffffffffffff0000) | 0xfffe;
    } else {
        if ((uint16_t)(v2 >> 96) >= ((uint16_t (*)(FD_ANYARGS))VCALL(v10, 128))(v10, 0xfffe)) {
            a3 = (struct s_145083020_0 *)v9->f0x60_64;
            sub_145081080(a4 + (uint64_t)v6 * 184, v7, v7->f0x60_64, 0);
            sub_145081080(a4 + v8 * 184, v9, a3, 0); return;
        }
        v15 = (uint16_t)(v2 >> 96);
    }
    v16 = v_fadd32x4(v3, v3);
    v17 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v5), v20, v_fmul32x4(v17, v16));
    v22 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v5));
    v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v24 = sub_1401c0010(v10, v15);
    sub_1414493b0((uint32_t)v24, v10, local_118);
    v25 = *(uint128_t *)local_118;
    v26 = *(uint128_t *)&local_118[16];
    v27 = (uint32_t)v23;
    v28 = *(uint128_t *)&local_118[32];
    v29 = (uint32_t)v21;
    v30 = (uint32_t)v22;
    v31 = (uint32_t)v2;
    v32 = v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)&local_118[48]);
    *(uint128_t *)local_d8 = v_fmuladd32x4(v28, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v28, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v28, v_shuffle32x4(v2, v2, 2, 2, 2, 2), v_fmuladd32x4(v26, v_shuffle32x4(v2, v2, 1, 1, 1, 1), v32));
    v33 = *(uint128_u *)((void *)v9 + 104);
    v34 = v9->f0x80_32;
    local_168 = *(uint128_t *)(v9->f0x60_64 + 112);
    local_180 = 0;
    local_190 = v33;
    sub_145083020(a3, local_170, local_158, local_d8, &local_168, 1, v34, __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
    v35 = *(uint128_t *)((void *)a3 + 80);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x451c4000451c4000, 0x451c4000451c4000), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_145081080(a4 + (uint64_t)v6 * 184, v7, v7->f0x60_64, 0);
        sub_145081080(a4 + v8 * 184, v9, a3, 0); return;
    }
    a3 = (struct s_145083020_0 *)v9->f0x60_64;
    sub_145081080(a4 + (uint64_t)v6 * 184, v7, v7->f0x60_64, 0);
    sub_145081080(a4 + v8 * 184, v9, a3, 0); return;
}
