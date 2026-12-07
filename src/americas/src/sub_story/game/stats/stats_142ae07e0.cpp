#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142ae07e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/animation/animation_1406816d0.h"
#include "americas/src/sub_story/game/stats/stats_142ade1c0.h"

void class_1463249b0::vf26(struct s_14033a450_0 *a2)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v8, v9, v11, v12, v13, v14, v15, v16, v17, v19, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49;
    float v6, v7, v10, v18, v20;
    uint64_t v21;
    int64_t v22;
    uint8_t local_1b8[8];
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint8_t local_188[48];
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[128];

    v1 = ((char *)((void *)this)) + 16;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 32;
    v4 = v_fsub32x4(*(uint128_t *)v3, v2);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4))) {
        v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5))) {
            v6 = this->f0x30_f32;
            v7 = 0.70710677f * v6;
            this->vt->vf4(this, v2, local_188);
            v8 = this->f0x30_32;
            v9 = *(uint128_t *)local_188;
            v10 = *(float_u *)&local_188[8];
            *(uint128_t *)local_118 = v_fadd32x4(pshufb(v8, u128(0x302010003020100, 0x8080808003020100)), v9);
            v11 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
            *(uint128_t *)&local_118[16] = v_fadd32x4(v9, v11);
            v12 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_118[32] = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v10), v8, -1, 4, -1, -1), v9);
            v13 = (uint128_t)as_u32(f32_fma(-v6, 0.70710677f, -0.0f));
            *(uint128_t *)&local_118[48] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v13, v11, 0, 4, 1, 5), v13, 0, 1, 4, 4), v9);
            *(uint128_t *)&local_118[64] = v_fadd32x4(pshufb(v12, u128(0x302010003020100, 0x8080808003020100)), v9);
            *(uint128_t *)&local_118[80] = v_fsub32x4(v9, v11);
            *(uint128_t *)&local_118[96] = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v10), v12, -1, 4, -1, -1), v9);
            *(uint128_t *)&local_118[112] = v_fadd32x4(v_shuffle32x4(v11, v13, 0, 4, 2, 3), v9);
            v14 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)v1);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32(rsqrtss((uint32_t)v17));
            v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(v18 * v18 * as_f32((uint32_t)v17), -0.5f, 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32);
            v20 = as_f32((uint32_t)v19) * 0.5f;
            *(float_u *)local_1b8 = v10 - v20;
            v21 = (uint64_t)local_118;
            v22 = 8;
            v23 = insert128(v19, as_u32(v20 + v10), 0, 32);
            sub_1406816d0(a2, ((void *)(v21)), v22, v23, *(uint64_u *)local_1b8);
            return;
        }
    }
    v24 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
    v29 = v_fmul32x4(v28, v4);
    v30 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v32 = v_fcmp_olt32x4(v30, v_shuffle32x4(v30, v30, 1, 2, 4, 7)) & v_fcmp_ole32x4(v30, v_shuffle32x4(v30, v30, 2, 0, 5, 7));
    v33 = v_shuffle32x4(v32, v32, 2, 3, 6, 7);
    v34 = (v_shuffle32x4(0, (v_shuffle32x4(v32, v32, 1, 1, 5, 5) | v32 | v33) ^ v_eq32x4(v33, v33), 4, 1, 2, 3) | v32) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v35 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v36 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v35));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    *(uint128_t *)local_188 = v41;
    v42 = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), v31));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
    *(uint128_t *)&local_188[16] = v47;
    *(uint128_t *)&local_188[32] = v29;
    local_158 = v_fmuladd32x4(v_fneg32x4(v4), u128(0xbf000000bf000000, 0xbf000000bf000000), v2);
    v48 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v28, as_u32(as_f32((uint32_t)v28) * as_f32((uint32_t)v26)), 0, 32);
    v49 = this->f0x30_32;
    *(uint128_t *)local_148 = v41;
    *(uint128_t *)&local_148[16] = v47;
    *(uint128_t *)&local_148[32] = v29;
    local_198 = v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), insert128(v48, as_u32(as_f32((uint32_t)v48) * 0.5f), 0, 32), 0, 1, 4, 3);
    sub_142adf5c0(local_118, ((struct s_1400044d0_16 *)(&local_158)), &local_198, ((struct s_142adf5c0_3 *)(local_148)), ((uint64_t)(&local_19c)), ((uint64_t)(&local_1a0)));
    v23 = local_19c;
    *(uint32_u *)local_1b8 = local_1a0;
    v21 = (uint64_t)local_118;
    v22 = 6;
    sub_1406816d0(a2, ((void *)(v21)), v22, v23, *(uint64_u *)local_1b8);
    return;
}
