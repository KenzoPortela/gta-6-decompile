#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267e530.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/physics/physics_14267e020.h"
#include "americas/src/sub_story/game/peds/peds_1455b0d40.h"

uint128_t sub_14267e530(struct s_14267e530_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v15;
    void *v3;
    uint64_t v4;
    float v13, v14;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    if (v1 != 1) {
        local_58 = v2;
        v3 = (void *)a1->f0x0_64;
        v4 = sub_14267e020(v3, v1, &local_58, &local_68, local_48, &local_78, 0xffffffff);
        if ((uint32_t)v4 == -1) {
            return 0;
        }
        v5 = local_68;
        v6 = v_fsub32x4(local_78, v5);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((uint32_t)v4 == 0) {
            if ((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v10 = v_fsub32x4(v5, v2);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                v14 = as_f32(rsqrtss(as_u32(v13)));
                return (insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v4 = 0;
        }
        v15 = sub_1455b0d40(v3, v1, (uint32_t)v4);
        return insert128(v15, as_u32(as_f32((uint32_t)v15) + f32_sqrt(as_f32((uint32_t)v9))), 0, 32);
    }
    v5 = *(uint128_t *)a1->f0x0_64;
    v10 = v_fsub32x4(v5, v2);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    return (insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)) ^ u128(0x8000000080000000, 0x8000000080000000);
}
