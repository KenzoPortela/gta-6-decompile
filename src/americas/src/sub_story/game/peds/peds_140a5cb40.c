#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5cb40.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14088dc60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

void sub_140a5cb40(float a1, uint128_t a2, struct s_140a5cb40_2 *a3)
{
    uint128_t xmm4;
    uint128_t v1, v2, v7, v8, v12, v15;
    struct s_140a5cb40_32 *v3;
    uint8_t v4;
    uint16_t v5, v10;
    struct s_140a5cb40_34 *v6;
    struct s_140a5cb40_36 *v9;
    uint32_t v11, v14;
    struct s_140a5cb40_38 *v13;

    v1 = sub_140a5ccc0(a2);
    v2 = sub_140a5cc90(v1);
    a3->f0x0_f32 = as_f32((uint32_t)v1) * a1;
    a3->f0xc_32 = 0;
    a3->f0x4_f32 = as_f32((uint32_t)v2) * *(float_u *)&g_1492c76bc;
    a3->f0x8_32 = *(uint32_u *)&g_1492c76b4;
    v3 = (struct s_140a5cb40_32 *)sub_144e6b070();
    v4 = v3->f0x12_8;
    v5 = *(uint16_u *)(v3->f0x8_64 + 56);
    v6 = (struct s_140a5cb40_34 *)sub_144e6b070();
    v7 = insert128((uint128_t)v5, *(uint16_u *)(v6->f0x8_64 + 58), 32, 16);
    v8 = insert128((uint128_t)v4, v6->f0x12_8, 8, 8);
    v9 = (struct s_140a5cb40_36 *)sub_144e6b070();
    v10 = *(uint16_u *)(v9->f0x8_64 + 58);
    v11 = (uint32_t)v10 >> ((v9->f0x12_8 >> 1) & 0xf);
    v12 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)(v11 + (v11 == 0))), 0, 32);
    v13 = (struct s_140a5cb40_38 *)((void * (*)(FD_ANYARGS))sub_144e6b070)((uint8_t)v10);
    v14 = (uint32_t)*(uint16_u *)(v13->f0x8_64 + 56) >> ((v13->f0x12_8 >> 1) & 0xf);
    v15 = v_lshr32x4(v_add32x4(v_lshr32x4(v_lshrv32x4(v7, v_zext8to32x4((uint32_t)v_lshr16x8(v8, 1) & 0xf0f)), 1), u128(0x700000007, 0x700000007)), 3);
    *(uint128_u *)((void *)a3 + 16) = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm4, as_u32((float)(int32_t)(v14 + (v14 == 0))), 0, 32), v12, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 4), v_sitof32x4(v_shuffle64x2(v_shl32x4(v15, 4), v15, 0, 2)));
    return;
}

uint128_t sub_140a5cc90(uint128_t a1)
{
    float v1;

    v1 = (float)*(int32_u *)&g_1499fecfc * 0.00069444446f;
    return ~insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

float sub_140a5ccc0(float a1)
{
    float v1;

    v1 = 0.033333335f / a1;
    return as_f32((uint32_t)(~insert128(0x3d088889, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32))) * *(float_u *)&g_1492c76b0 * *(float_u *)&g_1492c7674;
}
