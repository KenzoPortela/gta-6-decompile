#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141279dc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14521e460.h"
#include "americas/src/sub_story/game/animation/animation_14521eb60.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"

void sub_141279dc0(struct s_141279dc0_0 *a1, uint32_t a2)
{
    struct s_141279dc0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[32];
    uint8_t local_158[64];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = (struct s_141279dc0_32 *)sub_144fbbe70(a2);
    sub_145310bd0(v1, local_158);
    v2 = *(uint128_t *)local_158;
    v3 = *(uint128_t *)&local_158[16];
    v4 = *(uint128_t *)&local_158[32];
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = *(uint32_u *)&local_158[40];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 1, 0, 4, 6);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = *(uint32_u *)local_158;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)&local_158[20];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v18, v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v13, v18, 0, 2, 4, 6), v8, 4, 1, 2, 3)))));
    sub_145310bd0(v1, local_158);
    v27 = v_fadd32x4(v26, v26);
    v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
    v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v31 = *(uint128_t *)&local_158[48];
    v32 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v34 = v_fmuladd32x4(v30, v27, v_fmul32x4(v32, v28));
    v35 = v_fmuladd32x4(v_fneg32x4(v28), v33, v_fmul32x4(v29, v27));
    v36 = v_fmuladd32x4(v_fneg32x4(v33), v30, v_fneg32x4(v_fmuladd32x4(v29, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_a8 = v_shuffle32x4(v35, v_shuffle32x4(v36, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[16] = v_shuffle32x4(v34, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v36, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[48] = v31;
    a1->f0x0_64 = v31;
    a1->f0x8_32 = (uint32_t)(v31 >> 64);
    sub_140686e30(v1->f0x8_64, local_178);
    v37 = *(uint128_t *)local_178;
    v38 = *(uint128_t *)&local_178[16];
    local_188 = u128(0x3d4ccccd3e800000, 0x3d4ccccd3d4ccccd);
    local_198 = v38;
    local_1a8 = v37;
    sub_14127a0d0(local_158, &local_1a8, &local_198, local_a8, (void *)a1 + 8, &local_188);
    sub_14521e210(local_158, local_e8);
    v39 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)local_e8, *(uint128_u *)&local_e8[16]), *(uint128_u *)&local_e8[32]), *(uint128_u *)&local_e8[48]), u128(0x3e8000003e800000, 0x3e8000003e800000));
    a1->f0x10_64 = v39;
    a1->f0x18_32 = (uint32_t)(v39 >> 64);
    a1->f0xc_32 = (uint32_t)(v_fadd32x4(v38, v31) >> 64);
    a1->f0x1c_32 = (uint32_t)(v_fadd32x4(v37, v31) >> 64);
    sub_14521e1e0(a1, local_e8, 4);
    return;
}

struct s_14521eb60_0 *sub_14127a0d0(struct s_14521eb60_0 *a1, void *a2, void *a3, struct s_14521eb60_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v5;
    uint32_t v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint128_t *)((void *)a1 + 80) = 0;
    v3 = *(uint128_t *)v1;
    v4 = *(uint32_u *)v2;
    v5 = v_fsub32x4(*(uint128_t *)a2, v3);
    local_38 = v_fadd32x4(v3, *(uint128_u *)a3);
    local_28 = v5;
    sub_14521eb60(a1, &local_28, &local_38, a4, v4, 1);
    sub_14521e720(a1, *(uint32_u *)v2);
    sub_14521e750(a1);
    return a1;
}
