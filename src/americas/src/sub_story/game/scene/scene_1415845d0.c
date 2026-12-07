#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415845d0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

struct s_1415845d0_0 *sub_1415845d0(struct s_1415845d0_0 *a1, struct s_141584710_1 *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 96) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 104) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 112) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 120) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 128) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 136) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x128_8 = 0;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)((void *)a2 + 16)) & v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)((void *)a2 + 32)) & v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)a2)) & 7) == 0), 0)) {
        local_18 = *(uint128_t *)a3;
        local_28 = *(uint128_t *)((void *)a2 + 48);
        sub_1415846a0(a1, &local_28, &local_18);
    } else {
        local_38 = *(uint128_t *)a3;
        sub_141584710(a1, a2, &local_38);
    }
    return a1;
}

void sub_1415846a0(struct s_1415846a0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v5;
    void *v4;

    a1->f0x124_32 = 5;
    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    a1->f0x120_32 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)a2;
    v4 = (void *)a1 + 224;
    *(uint128_t *)v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)v4;
    *(uint128_t *)((void *)a1 + 240) = v_fsub32x4(*(uint128_t *)a2, v5);
    *(uint128_t *)((void *)a1 + 256) = v_fadd32x4(v5, *(uint128_u *)a2);
    return;
}

void sub_141584710(struct s_141584710_0 *a1, struct s_141584710_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    a1->f0x124_32 = 7;
    v1 = *(uint128_t *)((void *)a2 + 16);
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = *(uint128_t *)a3;
    v5 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v1, 0, 0, 4, 1, 5);
    v7 = a2->f0x30_32;
    v8 = a2->f0x34_32;
    v9 = a2->f0x38_32;
    v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v1, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v6, 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0)))));
    v11 = v_fadd32x4(v10, v4);
    v12 = v_fsub32x4(v4, v10);
    *(uint128_t *)a1 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)((void *)a1 + 16) = v12;
    *(uint128_t *)((void *)a1 + 32) = v2;
    *(uint128_t *)((void *)a1 + 48) = v1;
    *(uint128_t *)((void *)a1 + 64) = v3;
    v13 = *(uint128_t *)a3;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    a1->f0x120_32 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)&a2->f0x30_32;
    *(uint128_t *)((void *)a1 + 224) = *(uint128_t *)a3;
    v16 = v_fmul32x4(v_fsub32x4(v12, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = v_fmul32x4(v_fadd32x4(v12, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = (uint32_t)v16;
    v19 = v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v2)));
    v20 = (uint32_t)v17;
    v21 = v_fmuladd32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    *(uint128_t *)((void *)a1 + 240) = v_fsub32x4(v19, v21);
    *(uint128_t *)((void *)a1 + 256) = v_fadd32x4(v19, v21);
    return;
}
