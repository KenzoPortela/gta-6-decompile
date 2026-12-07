#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9c640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145775570.h"

int8_t class_146522510::sub_145d9c640(void *a2, void *a3)
{
    struct s_140d61400_0 *v1;
    uint8_t v2;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v25, v26, v27, v28;
    struct s_145d9c640_32 *v5;
    float v6, v7, v17, v18, v19, v20, v21, v22, v23, v24, v29, v30, v31;
    uint64_t v32;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = (struct s_140d61400_0 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a3;
        v4 = *(uint128_t *)a2;
        sub_145775570(v1, &local_12c, &local_130);
        v5 = (struct s_145d9c640_32 *)this->f0x950_64;
        v6 = v5->f0x1e4_f32 * as_f32(local_12c);
        v7 = f32_fma(v5->f0x1d4_f32, -0.017453292f, 1.5707964f);
        v8 = (uint128_t)as_u32(f32_fma(0.5f, as_f32(local_130), v5->f0x1e0_f32));
        v9 = (uint128_t)as_u32(v6 + v5->f0x1dc_f32);
        v10 = v_fmul32x4(v3, 0x3f800000);
        v11 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7));
        v12 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
        v13 = v_shuffle64x2(v11, v11, 1, 2);
        v14 = v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0x3f800000, 0x0), v4));
        v15 = cosf(v7);
        v16 = sinf(v7);
        v17 = 1.0f - as_f32((uint32_t)v15);
        v18 = as_f32((uint32_t)v11) * v17;
        v19 = as_f32((uint32_t)v13) * as_f32((uint32_t)v16);
        v20 = as_f32((uint32_t)v11) * as_f32((uint32_t)v16);
        v21 = as_f32((uint32_t)v12) * v18;
        v22 = as_f32((uint32_t)v13) * v18;
        v23 = as_f32((uint32_t)v12) * as_f32((uint32_t)v16);
        v24 = as_f32((uint32_t)v12) * as_f32((uint32_t)v13) * v17;
        v25 = (uint32_t)v3;
        v26 = v_fsub32x4(v14, v4);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v30 = as_f32(rsqrtss(as_u32(v29)));
        v31 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29)) - v6) / as_f32((uint32_t)v16) + v5->f0x1d8_f32;
        *(v256_u *)&local_108[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_108[32] = 0xffffffff00000000;
        local_128 = v14;
        *(uint16_u *)&local_108[40] = 0xffff;
        local_118 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v13, as_u32(v22 + v23), 0, 32), insert128(v12, as_u32(v24 - v20), 0, 32), 0, 4, 2, 3), insert128(v13, as_u32(f32_fma(v17, as_f32((uint32_t)v13) * as_f32((uint32_t)v13), as_f32((uint32_t)v15))), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v12, as_u32(v21 - v19), 0, 32), insert128(v12, as_u32(f32_fma(v17, as_f32((uint32_t)v12) * as_f32((uint32_t)v12), as_f32((uint32_t)v15))), 0, 32), 0, 4, 2, 3), insert128(v11, as_u32(v20 + v24), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v11, as_u32(f32_fma(v17, as_f32((uint32_t)v11) * as_f32((uint32_t)v11), as_f32((uint32_t)v15))), 0, 32), insert128(v13, as_u32(v19 + v21), 0, 32), 0, 4, 2, 3), insert128(v13, as_u32(v22 - v23), 0, 32), 0, 1, 4, 3)))), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v14);
        v32 = sub_145774dc0(this, &local_128, &local_118, v6, ((uint64_t)(local_108)));
        v2 = (uint8_t)v32 ^ 1;
    }
    return v2;
}
