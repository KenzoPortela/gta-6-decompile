#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad09f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"

void sub_145ad09f0(struct s_145ad09f0_0 *a1)
{
    float v1, v2, v3, v4, v5;
    uint32_t local_10;

    sub_145ad0af0();
    v1 = a1->f0x1c4_f32;
    v2 = *(float_u *)&g_1484de788;
    v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1)));
    *(float_u *)&g_1484de798 = f32_round_floor(f32_fma(v3, *(float_u *)&g_1484de78c - v2, v2));
    v4 = *(float_u *)&g_1484de790;
    *(float_u *)&g_1484de79c = f32_fma(v3, *(float_u *)&g_1484de794 - v4, v4);
    sub_145ad0b50(a1->f0xbc_32);
    *(uint8_t *)&g_1484dce25 = (uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x150_8);
    *(uint8_t *)&g_1484dce34 = a1->f0x159_8;
    sub_141ce8bb0(&local_10, a1->f0x50_32, a1->f0x138_32, 0, 0);
    v5 = 1024.0f / (float)(int32_t)local_10;
    *(uint128_t *)&g_1484ddbc0 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    *(float_u *)&g_1484ddbd0 = v5;
    *(uint8_t *)&g_1484ddd8f = 1;
    return;
}

void sub_145ad0af0(void)
{
    *(uint32_u *)&g_1484ddd54 = (uint32_t)sub_145ad0b10();
    return;
}

int32_t sub_145ad0b10(void)
{
    int32_t v1;

    v1 = *(uint32_u *)(sub_14504c1b0() + 348);
    return v1 > 0 ? (v1 != 1 ? (uint32_t)(v1 != 2) + 11 : 7) : 2;
}

void sub_145ad0b50(uint128_t a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(float_u *)&g_1484de6bc;
    v2 = as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32)));
    *(float_u *)&g_1484de6b8 = f32_round_floor(f32_fma(v2, *(float_u *)&g_1484de6c0 - v1, v1));
    v3 = *(float_u *)&g_1484de6c8;
    *(float_u *)&g_1484de6c4 = f32_fma(v2, *(float_u *)&g_1484de6cc - v3, v3);
    v4 = *(float_u *)&g_1484de6d4;
    *(float_u *)&g_1484de6d0 = f32_fma(v2, *(float_u *)&g_1484de6d8 - v4, v4);
    v5 = *(float_u *)&g_1484de6e8;
    *(float_u *)&g_1484de6e4 = f32_round_floor(f32_fma(v2, *(float_u *)&g_1484de6ec - v5, v5));
    v6 = *(float_u *)&g_1484de6f4;
    *(float_u *)&g_1484de6f0 = f32_fma(v2, *(float_u *)&g_1484de6f8 - v6, v6);
    v7 = *(float_u *)&g_1484de700;
    *(float_u *)&g_1484de6fc = f32_fma(v2, *(float_u *)&g_1484de704 - v7, v7);
    v8 = *(float_u *)&g_1484de714;
    *(float_u *)&g_1484de710 = f32_round_floor(f32_fma(v2, *(float_u *)&g_1484de718 - v8, v8));
    v9 = *(float_u *)&g_1484de720;
    *(float_u *)&g_1484de71c = f32_fma(v2, *(float_u *)&g_1484de724 - v9, v9);
    v10 = *(float_u *)&g_1484de72c;
    *(float_u *)&g_1484de728 = f32_fma(v2, *(float_u *)&g_1484de730 - v10, v10);
    v11 = *(float_u *)&g_1484de740;
    *(float_u *)&g_1484de73c = f32_round_floor(f32_fma(v2, *(float_u *)&g_1484de744 - v11, v11));
    v12 = *(float_u *)&g_1484de74c;
    *(float_u *)&g_1484de748 = f32_fma(v2, *(float_u *)&g_1484de750 - v12, v12);
    v13 = *(float_u *)&g_1484de758;
    *(float_u *)&g_1484de754 = f32_fma(v2, *(float_u *)&g_1484de75c - v13, v13);
    return;
}
