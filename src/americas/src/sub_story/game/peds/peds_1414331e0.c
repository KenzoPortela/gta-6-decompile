#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414331e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358bc0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/audio/audio_1452115d0.h"

int8_t class_1463762a0__vf7(uint64_t a1, void *a2, void *a3, void *a4)
{
    struct s_1414331e0_32 *v1;
    uint64_t v2, v4, v13, v15;
    float v3, v5, v7, v9, v11, v16;
    uint128_t v6, v8, v10, v12, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(ptr_u *)a4;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = v1->f0x2a090_f32;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3 * 6.103702e-5f, -v3);
    VCALL(a2, 4)(a2, &local_98);
    local_a8 = local_98;
    v6 = sub_141433520(v1->f0x2a070_64, &local_a8);
    v7 = as_f32((uint32_t)v6) + v5;
    v8 = insert128(v6, as_u32(v7), 0, 32);
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v7, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v1->f0x2a088_64;
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    v16 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v7), v8, v14), v14));
    v17 = v_select32x4(v_fcmp_ugt32x4(0, v12), v_shuffle32x4(*(uint128_u *)&g_1492dcf90, (uint128_t)*(uint32_u *)&g_1492dcf98, 0, 4, 2, 3), v12);
    v18 = (uint128_t)as_u32(v16 * 0.63661975f);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v26 = v21 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_select32x4(v_eq32x4(v26, 0), v25, v27);
    v29 = v_select32x4(v_sub32x4(0, v26), v25, v27);
    v30 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), (as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)) - as_f32((uint32_t)v17)) * 3.051851e-5f, as_f32((uint32_t)v17)));
    v31 = v_fmul32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v32 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_c8 = local_98;
    v33 = v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 7, 7), 0x3f800000);
    v34 = v_fadd32x4(v31, v33);
    sub_140358bc0(v1->f0x2a070_64, &local_b8, &local_c8);
    local_d8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 0, 6, 5), v_fsub32x4(v33, v31), 5, 1, -1, 3), v_shuffle32x4(v30, v30, 0, 0, 0, 0), local_b8);
    VCALL(a2, 6)(a2, &local_d8);
    *(uint8_t *)a3 = *(uint8_t *)a3 | 0xe;
    return 1;
}

float sub_141433520(uint64_t a1, void *a2)
{
    struct s_140982ce0_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = (struct s_140982ce0_0 *)sub_1452115d0(a1, &local_18);
    if (v1 != NULL) {
        return sub_141433550(v1);
    }
    return 0.0f;
}

float sub_141433550(struct s_140982ce0_0 *a1)
{
    float v1, v2;
    uint8_t local_28[16];

    sub_140982ce0(a1, local_28);
    v1 = *(float_u *)&local_28[4];
    v2 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v1) & 0x40c90fdb)) + as_f32((uint32_t)as_u128(atan2f(v1, *(uint128_u *)local_28 ^ u128(0x8000000080000000, 0x8000000080000000))));
    return v2;
}
