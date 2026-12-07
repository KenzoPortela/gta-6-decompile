#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267e260.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/physics/physics_14267dfe0.h"

uint128_t sub_14267e260(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v5, v16;
    uint128_t v2, v6, v8, v9, v10, v11, v12;
    float v3, v13, v14, v15;
    struct s_14267e260_32 *v4, *v7;

    v1 = a2;
    if (v1 <= a3) {
        return 0;
    }
    if ((uint32_t)((uint64_t)a2 - 1) <= a3) {
        v2 = 0;
        v3 = 0.0f;
        return (uint128_t)(uint32_t)-(int32_t)(0.0f < v3) & insert128(v2, as_u32(as_f32((uint32_t)v2) / v3), 0, 32);
    }
    v4 = a1 + (uint64_t)a3 * 80;
    v5 = a3 + 1;
    v6 = *(uint128_t *)v4;
    v2 = 0;
    v3 = 0.0f;
    do {
        v7 = a1 + (uint64_t)v5 * 80;
        v8 = *(uint128_t *)v7;
        if ((v4->f0x2c_8 & 0x10) == 0) goto continue_b6;
        ((void (*)(FD_ANYARGS))sub_14267dfe0)(v4,   &v9);
        if (as_f32((uint32_t)v9) > 0.0f) {
            v10 = v_fsub32x4(v8, v6);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13));
            v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + v15), 0, 32);
            v3 = v15 / as_f32((uint32_t)v9) + v3;
        }
    continue_b6:
        v16 = v5 + 1;
        v5 = v16;
        v6 = v8;
        v4 = v7;
    } while (v1 != v5);
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < v3) & insert128(v2, as_u32(as_f32((uint32_t)v2) / v3), 0, 32);
}
