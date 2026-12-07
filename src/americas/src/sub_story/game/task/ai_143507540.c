#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143507540.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14094d6b0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

uint128_t sub_143507540(struct s_140c919f0_0 *a1, struct s_143507540_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6, v9, v10;
    float v5, v7, v8;

    ((void (*)(FD_ANYARGS))sub_14254cb60)(a1,   &v1);
    if (a2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_14094d6b0(a2->f0x9c_32) != 0) {
        ((void (*)(FD_ANYARGS))sub_14254cbf0)(a1,   &v1);
        if (sub_144e58980(a2->f0x9c_32) != 0) {
            ((void (*)(FD_ANYARGS))sub_14254cc80)(a1,   &v2);
            ((void (*)(FD_ANYARGS))sub_143507650)(a2->f0x9c_32,   &v3);
            v4 = acosf(v3);
            v5 = as_f32((uint32_t)v4) * 57.295776f;
            v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v4), 57.295776f, -0.0f)), 0, 32), insert128(v4, as_u32(v5), 0, 32));
            v7 = as_f32((uint32_t)v6) * 0.015384615f;
            v8 = v7 + -0.3846154f;
            v9 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v8), 0, 32) & insert128(0x3fb13b14, as_u32(1.3846154f - v7), 0, 32));
            ((int32_t (*)(FD_ANYARGS))sub_140c919f0)(a1,   &v10);
            v1 = insert128(v10, as_u32(f32_fma(as_f32((uint32_t)v9), as_f32((uint32_t)v10) - as_f32((uint32_t)v2), as_f32((uint32_t)v2))), 0, 32);
        }
    }
    return v1;
}

void sub_143507650(uint32_t a1)
{
    struct s_143507650_32 *v1;
    struct s_143507680_0 *v2;

    v1 = (struct s_143507650_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_143507680_0 *)v1->f0x10c8_64;
        if (v2 != NULL) {
            sub_143507680(v2); return;
        }
    }
    return;
}

uint128_t sub_143507680(struct s_143507680_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a1->f0x8_64;
    if (((v1 == NULL) | ((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) ^ 1)) != 0) {
        v2 = 0;
    } else {
        sub_141159b80((void *)a1 + 3936, &local_78);
        local_98 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_98, &local_88);
        v3 = v_fsub32x4(local_78, local_88);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = *(uint128_t *)(sub_1453aaf60(1) + 16);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), u128(0x3f800000, 0x3f800000)), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), u128(0x3f800000, 0x3f800000)));
        v2 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    }
    return v2;
}
