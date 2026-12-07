#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142ae04c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/stats/stats_142ade1c0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

uint64_t class_1463249b0::vf24(struct s_1400095e0_32 *a2, struct s_1400095e0_32 *a3)
{
    struct class_1463249b0 *self = this;
    uint128_t v1, v2, v3, v4, v6, v7, v8, v17, v18, v22, v23, v27, v30, v35, v38;
    float v5, v9, v10, v11, v12, v13;
    uint32_t v14, v15, v20, v25, v28, v31, v33, v36, v39, v41, v43, v45;
    void *v16, *v21, *v26, *v29, *v32, *v34, *v37, *v40, *v42, *v44;
    uint16_t v19, v24;

    v1 = *(uint128_t *)&self->f0x10_64;
    v2 = self->f0x14_32;
    v3 = v_fsub32x4(*(uint128_t *)&self->f0x20_32, v1);
    v4 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3))) || !(1e-6f > f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4)))) {
        v5 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))) {
            v6 = sub_144f7b090(v3, v4);
            v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = v5 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9));
            v12 = self->f0x30_f32;
            sub_142adf820(a2, a3, v1, v2, (uint32_t)v6, v12, v11 * v12);
            v13 = self->f0x30_f32;
            sub_142adf820(a2, a3, self->f0x20_32, self->f0x24_32, (uint32_t)v6, v13, v11 * v13);
        }
        v14 = a2->f0x4_32;
        v15 = a3->f0x4_32;
        v16 = (void *)a3->f0x8_64;
        v17 = v_shuffle32x4(v4, v3 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
        v18 = v_shuffle32x4(v17, v3, 0, 1, -1, 5);
        a3->f0x4_32 = v15 + 1;
        v19 = v14 + 1;
        *(uint16_u *)(((char *)(v16)) + ((uint64_t)v15 << 1)) = v19;
        v20 = a3->f0x4_32;
        v21 = (void *)a3->f0x8_64;
        v22 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        a3->f0x4_32 = v20 + 1;
        v24 = v14 + 2;
        *(uint16_u *)(((char *)(v21)) + ((uint64_t)v20 << 1)) = v24;
        v25 = a3->f0x4_32;
        v26 = (void *)a3->f0x8_64;
        v27 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        a3->f0x4_32 = v25 + 1;
        *(uint16_u *)(((char *)(v26)) + ((uint64_t)v25 << 1)) = v14 + 3;
        v28 = a3->f0x4_32;
        v29 = (void *)a3->f0x8_64;
        v30 = rsqrtps(v27);
        a3->f0x4_32 = v28 + 1;
        *(uint16_u *)(((char *)(v29)) + ((uint64_t)v28 << 1)) = v19;
        v31 = a3->f0x4_32;
        v32 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v31 + 1;
        *(uint16_u *)(((char *)(v32)) + ((uint64_t)v31 << 1)) = v14;
        v33 = a3->f0x4_32;
        v34 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v33 + 1;
        *(uint16_u *)(((char *)(v34)) + ((uint64_t)v33 << 1)) = v24;
        v35 = self->f0x30_32;
        v36 = a2->f0x4_32;
        v37 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v36 + 1;
        v38 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v17), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
        *(uint64_u *)(((char *)(v37)) + ((uint64_t)v36 << 3)) = v_fadd32x4(v38, (uint128_t)self->f0x10_64);
        v39 = a2->f0x4_32;
        v40 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v39 + 1;
        *(uint64_u *)(((char *)(v40)) + ((uint64_t)v39 << 3)) = v_fsub32x4((uint128_t)self->f0x10_64, v38);
        v41 = a2->f0x4_32;
        v42 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v41 + 1;
        *(uint64_u *)(((char *)(v42)) + ((uint64_t)v41 << 3)) = v_fsub32x4((uint128_t)self->f0x20_64, v38);
        v43 = a2->f0x4_32;
        v44 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v43 + 1;
        *(uint64_u *)(((char *)(v44)) + ((uint64_t)v43 << 3)) = v_fadd32x4((uint128_t)self->f0x20_64, v38);
    } else {
        v45 = self->f0x30_32;
        v44 = (void *)sub_142adf820(a2, a3, v1, v2, 0, v45, v45);
    }
    return (uint64_t)v44;
}
