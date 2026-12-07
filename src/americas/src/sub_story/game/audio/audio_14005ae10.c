#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144f86d70.h"

uint128_t sub_14005ae10(uint64_t a1, uint8_t a2)
{
    uint128_t xmm1;
    uint128_t v1;

    if (a2 != 0) {
        return 0x3f800000;
    }
    v1 = insert128(xmm1, as_u32(f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0)), 0, 32);
    if (__builtin_expect(!!((uint32_t)(a1 + 2) > 2), 0)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144f86d70)(v1, (uint32_t)a1);
    }
    return sub_144d9ff70(&g_149e728c8, v1);
}

void sub_14005ae60(struct s_14005ae60_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    struct s_14005ae60_32 *v2;
    float v3, v4;

    v1 = sub_14005ae10(a1->f0xc0_32, a1->f0x103_8);
    v2 = (struct s_14005ae60_32 *)a1->f0x20_64;
    v3 = as_f32((uint32_t)v1) * v2->f0x10_f32;
    *(float_u *)a2 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))) * a1->f0xdc_f32;
    v4 = as_f32((uint32_t)v1) * v2->f0x14_f32;
    *(float_u *)a3 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4) + -1.0f), 0, 32))), a1->f0xdc_f32, 1.0f);
    return;
}
