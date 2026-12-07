#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141095b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"

int8_t sub_141095b20(struct s_141095b20_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)(a1->f0xfa_8 - 7) >= 2) {
        v1 = sub_141095b50(a1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_141095b50(struct s_141095b50_0 *a1)
{
    struct s_141095b50_32 *v1;
    float v2;
    uint8_t v3, v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17;
    uint32_t v13;
    uint32_t local_2c;

    v1 = (struct s_141095b50_32 *)sub_14000b830(a1);
    if (v1 != NULL) {
        v2 = v1->f0x50_f32;
        v3 = a1->f0x30_8;
        if (v3 == 2) {
            v4 = a1->f0xfa_8 & 0xfe;
            if (v4 == 10) {
                v5 = ((uint64_t)v1 & 0xffffffffffffff00) | v4;
                v6 = *(uint128_t *)((void *)a1 + 96);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = rsqrtps(v9);
                v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v6, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                return v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            }
        }
        v13 = a1->f0x9c_32;
        v5 = sub_144e67180(v13);
        if ((uint8_t)v5 == 0) {
            v6 = *(uint128_t *)((void *)a1 + 96);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v6, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            return v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        }
        v5 = sub_144dd12a0(v3, v13, &local_2c);
        if ((uint8_t)v5 == 0) {
            v14 = 0;
        } else {
            v5 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8);
            v14 = *(uint128_t *)(v5 + ((uint64_t)local_2c << 4));
        }
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v2 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 4.0f), 0, 32), (uint128_t)as_u32(v2 + -0.1f), (uint128_t)as_u32(v2)));
        v6 = *(uint128_t *)((void *)a1 + 96);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v6, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        return v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    }
    return 0;
}
