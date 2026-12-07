#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d124e0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"

uint64_t sub_143d124e0(struct s_143d124e0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15;
    struct s_143d124e0_33 *v3;
    float v11, v12;
    uint32_t v16;
    uint8_t local_58[64];

    if (a1->f0xfa_8 != 13) {
        v1 = 0;
    } else {
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_58 = 0x3f800000;
        *(uint32_u *)&local_58[20] = 0x3f800000;
        *(uint32_u *)&local_58[40] = 0x3f800000;
        VCALL(a1, 29)(a1, (uint32_t)*(int16_u *)*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248), local_58);
        v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_58[48]);
        v3 = *(ptr_u *)(a1->f0x20_64 + 248);
        v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)&local_58[32]), 0, 0, 1, 2, 7);
        v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)local_58), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)&local_58[16]), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v12 = f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11);
        if (v3 == NULL || v3->f0x8a8_16 == 0) {
            v13 = 0;
        } else {
            v13 = *(uint128_t *)v3->f0x8a0_64;
        }
        v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v_fcmp_ole32x4(insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v10))), 0, 32), insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v13)) + -0.1f), 0, 32)) & v_fcmp_ole32x4(v_shuffle32x4(v13, v13, 1, 1, 3, 3), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v1 = ((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & (0.2f > v12));
    }
    return v1;
}
