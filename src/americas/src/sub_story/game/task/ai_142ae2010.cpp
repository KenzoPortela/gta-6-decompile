#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae2010.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_1406816d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1610.h"
#include "americas/src/sub_story/game/stats/stats_142ade1c0.h"

void class_1463248d0::vf26(struct s_14033a450_0 *a2)
{
    uint64_t v1;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[104];

    local_98 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = sub_142ae20a0(local_88, ((struct s_1400044d0_16 *)(((char *)((void *)this)) + 16)), ((struct s_140005a50_0 *)(((char *)((void *)this)) + 32)), &local_98, ((uint64_t)(&local_9c)), ((uint64_t)(&local_a0)));
    sub_1406816d0(a2, local_88, (uint32_t)v1, local_9c, local_a0);
    return;
}

struct class_14659e650 *class_1463248d0__vf27(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146990be8));
}

int32_t sub_142ae20a0(void *a1, struct s_142ae22c0_1 *a2, struct s_142ae22c0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;
    uint128_t local_d0;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = *(uint128_t *)a4;
    v2 = ((uint128_t)a6 << 64) | a5;
    v3 = v_shuffle32x4(v1, 0, 0, 1, 2, 7);
    v4 = v_fmul32x4(v3, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_shuffle32x4(v16, v15, 2, 6, 3, 7);
    v19 = v_shuffle32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v20 = (uint32_t)v15;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (uint32_t)v16;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmul32x4(v18, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    *(uint128_t *)local_a8 = v_fmul32x4(v18, v_shuffle32x4(v16, v17, 1, 1, 5, 4));
    *(uint128_t *)&local_a8[16] = v_fmuladd32x4(v19, v23, v_fmul32x4(v24, v21));
    *(uint128_t *)&local_a8[32] = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fmul32x4(v24, v23));
    local_b8 = v1;
    local_d0 = v2;
    return sub_142ae22c0(a1, a2, a3, &local_b8, ((uint64_t)(local_a8)), __unset(stack_30), __unset(stack_38));
}

int32_t sub_142ae22c0(void *a1, struct s_142ae22c0_1 *a2, struct s_142ae22c0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142adf5c0_3 *v1;
    void *v2, *v3, *v9, *v10;
    uint128_t v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v21;
    uint32_t v22;

    v1 = (struct s_142adf5c0_3 *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = *(uint128_t *)a4;
    v5 = v_fmul32x4(v4, v4);
    if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        v6 = a3->f0x0_32;
        v7 = a3->f0x4_32;
        v8 = a3->f0x8_32;
        v9 = ((char *)((void *)v1)) + 16;
        v10 = ((char *)((void *)v1)) + 32;
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(*(uint128_t *)v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a2)));
        v11 = v_fmul32x4(*(uint128_t *)a3, u128(0x3f8000003f800000, 0xbf8000003f800000));
        v12 = (uint32_t)v11;
        *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)v9, v_fmuladd32x4(*(uint128_t *)v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)a2)));
        v13 = v_fmul32x4(*(uint128_t *)a3, u128(0xbf8000003f800000, 0xbf800000bf800000));
        v14 = (uint32_t)v13;
        *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)v9, v_fmuladd32x4(*(uint128_t *)v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)a2)));
        v15 = v_fmul32x4(*(uint128_t *)a3, u128(0xbf8000003f800000, 0x3f800000bf800000));
        v16 = (uint32_t)v15;
        *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)v9, v_fmuladd32x4(*(uint128_t *)v1, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)a2)));
        v17 = a3->f0x0_32;
        v18 = a3->f0x4_32;
        v19 = a3->f0x8_32;
        v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v9, v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v1)));
        v21 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
        *(float_u *)v2 = v21 + a2->f0x8_f32;
        *(float_u *)v3 = a2->f0x8_f32 - v21;
        v22 = 4;
    } else {
        sub_142adf5c0(a1, a2, a3, v1, ((uint64_t)(v2)), ((uint64_t)(v3)));
        v22 = 6;
    }
    return v22;
}
