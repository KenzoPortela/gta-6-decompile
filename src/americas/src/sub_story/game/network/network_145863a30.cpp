#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863a30.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/streaming/streaming_141b59cb0.h"

uint64_t class_146324a90::vf16(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19;
    float v10, v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)(a2)) + 16);
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)(((char *)(a3)) + 48);
    v5 = *(uint128_t *)(((char *)(a3)) + 16);
    v6 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = *(uint128_t *)(((char *)(a3)) + 32);
    v9 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    v10 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    v11 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v12 = (uint128_t)as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v7));
    v13 = (uint128_t)as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v7));
    v14 = v_fmuladd32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v4);
    v15 = v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v4);
    v16 = (uint128_t)as_u32(v11 - v10);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = (uint128_t)as_u32(v11 + v10);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    local_78 = v_fmuladd32x4(v9, v8, v_fmuladd32x4(v17, v5, v14));
    local_88 = v_fmuladd32x4(v9, v8, v_fmuladd32x4(v19, v5, v14));
    local_98 = v_fmuladd32x4(v9, v8, v_fmuladd32x4(v5, v19, v15));
    local_a8 = v_fmuladd32x4(v9, v8, v_fmuladd32x4(v17, v5, v15));
    return this->sub_141b59cb0(((uint64_t)(&local_78)), ((uint64_t)(&local_88)), ((uint64_t)(&local_98)), ((uint64_t)(&local_a8)));
}
