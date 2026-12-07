#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431cc210.h"
#include "americas/src/sub_story/game/physics/physics_140c0e1c0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

int8_t sub_1431cc210(uint16_t a1, uint16_t a2)
{
    uint64_t v1, v2, v5, v6, v8;
    struct s_1431cc210_32 *v3;
    int32_t v4;
    void *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 < 0) {
        return 0;
    }
    sub_144ee7210();
    v2 = sub_144e50630(a2);
    v3 = (struct s_1431cc210_32 *)sub_144ee7160((uint16_t)v1);
    v4 = v3->f0xa80_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = ((int64_t)v4 << 4) + ((int64_t)v4 << 5);
    v6 = 1920;
    for (;;) {
        v7 = (void *)v3 + v6;
        if ((uint32_t)sub_144e50630((uint16_t)*(uint32_u *)v7) == (uint32_t)v2) break;
        if (v6 - v5 == 1872) {
            return 0;
        }
        v6 = v6 + 48;
    }
    if (*(float_u *)(v7 + 32) > 36.0f) {
        return 0;
    }
    if (!(0.0f > *(float_u *)(v7 + 36))) {
        v8 = sub_144ee7160((uint16_t)v2);
        v9 = *(uint128_t *)(v8 + 16);
        v10 = v_fmul32x4(v9, v9);
        v11 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (!(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
            v13 = *(uint128_t *)((void *)v3 + 64);
            v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = v_fmul32x4(v13, v13);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = rsqrtps(v18);
            v20 = rsqrtps(v15);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v13);
            v22 = v_fmul32x4(v21, v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)));
            v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v24 = v_fsub32x4(*(uint128_t *)(v7 + 16), *(uint128_u *)v3);
                v25 = v_fmul32x4(v24, v24);
                v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = rsqrtps(v27);
                v29 = v_fmul32x4(v_fmul32x4(v24, v21), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
                v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                return (v_fcmp_olt32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}
