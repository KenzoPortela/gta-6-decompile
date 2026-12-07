#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1445200a0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_140263900.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/audio/audio_14245c0a0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/script/script_1451d3e50.h"

uint64_t sub_1445200a0(struct s_1445200a0_0 *a1)
{
    struct s_1451d3e50_0 *v1;
    struct s_14245c0a0_0 *v2;
    uint128_t v3, v4;
    float v5;
    uint32_t v6;
    uint8_t local_78[96];

    v1 = *(ptr_u *)&g_14ab5cdf8;
    sub_1450e5730(local_78);
    v2 = (struct s_14245c0a0_0 *)sub_1451d3e50(v1, local_78);
    if (v2 == NULL) {
        v3 = 0xc2c80000;
    } else {
        ((void (*)(FD_ANYARGS))sub_14245c0a0)(v2,   &v4);
        v5 = as_f32(((uint32_t)v4 & 0x7fffff) | 0x3f800000);
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4) + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v5, f32_fma(v5, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v4 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    }
    v6 = v_fcmp_ole32x4((uint128_t)a1->f0x8_32, v3) & v_fcmp_ole32x4(v3, (uint128_t)a1->f0xc_32);
    return ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}
