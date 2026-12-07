#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438108a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

float sub_1438108a0(struct s_1438108a0_0 *a1, float a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v34, v35;
    struct s_1438108a0_32 *v2;
    void *v9, *v13;
    uint128_t v10, v14, v21, v22, v23, v24, v26, v27, v28, v29, v30;
    struct s_1438108a0_34 *v19;
    struct s_144e40a00_0 *v20;
    float v25, v31, v32, v33;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1438108a0_32 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        return 1.0f;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 1.0f;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c4cfd8 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_143810961;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return 1.0f;
                }
                v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return 1.0f;
                }
                v20 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    sub_144e40a00(v20, &local_48);
                    v21 = local_48;
                }
                v22 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v19->f0x8_f32;
                if (!(as_f32((uint32_t)v24) * a2 > 0.0f)) {
                    return v25;
                }
                v26 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_shuffle32x4(v24, v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0, 0, 4, 4);
                v29 = v_shuffle32x4(v28, v28, 0, 2, 5, 7);
                v30 = v_fmul32x4(v29, v29);
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                v32 = as_f32(rsqrtss(as_u32(v31)));
                v33 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31)) * 0.1f;
                return f32_fma(f32_sqrt(as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33)))), v19->f0xc_f32 - v25, v25);
            continue_143810961:
                v34 = (v16 - 1) & v16;
                v16 = v34;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v35 = 0x3f800000;
            break;
        }
        v11 = v12 + 1;
    }
    return as_f32(v35);
}
