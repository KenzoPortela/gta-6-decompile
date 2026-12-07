#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433ea560.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int8_t sub_1433ea560(struct s_1433ea560_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v5;
    void *v2, *v18;
    uint64_t v3, v6;
    struct s_1433ea560_32 *v4;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15, v16;
    float v11, v17;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    *(ptr_u *)&local_b8[16] = a2;
    v2 = (void *)a8;
    v3 = a5;
    v4 = (struct s_1433ea560_32 *)a1->f0x10_64;
    v5 = a6;
    *(ptr_u *)&local_b8[24] = a3;
    v6 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
    if ((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) & (a4 == v3)) == 0) {
        for (;;) {
            sub_140198500(v4->f0x8_64, &local_c0);
            if (local_c0 != a4) goto continue_b14;
            sub_140198500(v4->f0x10_64, &local_c8);
            if (local_c8 == v3 && v4->f0x50_32 == v5) {
                sub_144f92060(a7, local_b8);
                v7 = v_fsub32x4(*(uint128_t *)((void *)v4 + 32), *(uint128_u *)local_b8);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32(rsqrtss((uint32_t)v10));
                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32))) > 10.0f)) break;
            }
        continue_b14:
            if (v6 == 96) {
                return 0;
            }
            v4 = (void *)v4 + 96;
            v6 = v6 - 96;
        }
    } else {
        for (;;) {
            sub_140198500(v4->f0x8_64, &local_c0);
            if (local_c0 != a4) goto continue_b8;
            sub_140198500(v4->f0x10_64, &local_c8);
            if (local_c8 != v3 || v4->f0x50_32 != v5) goto continue_b8;
            sub_144f92060(a7, local_b8);
            v12 = *(uint128_t *)((void *)v4 + 32);
            v13 = v_fsub32x4(v12, *(uint128_u *)local_b8);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32(rsqrtss((uint32_t)v16));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32))) > 10.0f)) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, *(uint128_u *)a8)) & 7) != 0) break;
            }
        continue_b8:
            if (v6 == 96) {
                return 0;
            }
            v4 = (void *)v4 + 96;
            v6 = v6 - 96;
        }
    }
    *(uint128_t *)*(uint64_u *)&local_b8[16] = *(uint128_t *)((void *)v4 + 32);
    v18 = *(ptr_u *)&local_b8[24];
    *(uint128_t *)v18 = *(uint128_t *)((void *)v4 + 48);
    return 1;
}
