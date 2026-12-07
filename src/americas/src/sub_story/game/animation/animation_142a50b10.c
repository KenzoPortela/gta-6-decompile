#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a50b10.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fcf00.h"

void sub_142a50b10(struct s_142a50b10_0 *a1, struct s_142a50b10_1 *a2)
{
    struct s_142a50b10_32 *v1;
    float v2, v3, v4, v5, v9, v10, v11, v15, v16;
    uint128_t v6, v7, v8, v13, v14;
    bool v12;
    uint8_t local_d8[16];
    uint128_t local_c8;

    v1 = (struct s_142a50b10_32 *)a1->f0x50_64;
    v2 = a2->f0x4_f32 - a2->f0xc_f32;
    v3 = 0.5f * f32_round_trunc(f32_fma(-v1->f0x214_f32, 2.0f, 0.5f));
    v4 = a2->f0x8_f32 - a2->f0x0_f32;
    v5 = 0.5f * f32_round_trunc(f32_fma(2.0f, v1->f0x200_f32, 0.5f));
    sub_1411fcf00(v1, v4 + v5, v3, &local_c8, local_d8);
    v6 = *(uint128_t *)((void *)v1 + 240);
    v7 = v_fsub32x4(local_c8, v6);
    v8 = v_fmul32x4(v7, v7);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9;
    v12 = 1.1754944e-38f <= v9;
    sub_1411fcf00(v1, v5, v2 + v3, &local_c8, local_d8);
    v13 = v_fsub32x4(local_c8, v6);
    v14 = v_fmul32x4(v13, v13);
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    *(uint128_t *)a1 = v_shuffle32x4(v6, insert128(0x3f000000, as_u32(0.5f * f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15)), as_f32((uint32_t)-(int32_t)v12 & as_u32(v11)))), 0, 32), 0, 1, 2, 4);
    a1->f0x10_f32 = 0.5f * f32_max_x86(v4, v2);
    return;
}
