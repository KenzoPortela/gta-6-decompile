#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bd1cc0.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d65d0.h"
#include "americas/src/sub_story/game/network/network_14079d0a0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

void sub_140bd1cc0(void)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v19, v20, v21, v22, v23, v24, v26;
    uint128_t v2, v3, v16, v18, v25;
    uint64_t v13;
    struct s_144eb9ab0_0 *v14;
    uint8_t v15;
    uint32_t v17;
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint8_t local_c8[16];

    if (*(uint64_u *)&g_14ab760c8 != 0) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            v1 = 0.0f;
        } else {
            v1 = 0.15f;
        }
    } else {
        v1 = 0.0f;
    }
    ((void (*)(FD_ANYARGS))sub_140b9b060)(  &v2);
    v3 = sub_140bd1f70();
    v4 = *(float_u *)&g_146ab4cc0;
    v5 = *(float_u *)&g_146ab4cd8;
    v6 = *(float_u *)&g_146ab4cdc;
    v7 = *(float_u *)&g_146ab4cc8;
    v8 = v4 * v5;
    v9 = v6 * as_f32((uint32_t)v3);
    v10 = v6 * v5 * *(float_u *)&g_146ab4cc4;
    v11 = v9 * *(float_u *)&g_146ab4cbc;
    v12 = f32_fma(v9, v4 + *(float_u *)&g_146ab4cb8, -v8);
    sub_144da3570(local_c8);
    v13 = sub_144da3550(*(uint64_u *)&local_c8[8]);
    v14 = (struct s_144eb9ab0_0 *)sub_145073c10();
    if ((uint8_t)sub_144e6be10(v14) == 0) {
        v15 = v13;
    } else {
        v15 = (uint8_t)v13 | (uint8_t)sub_144eb9ab0(v14);
    }
    if (v15 != 0) {
        v12 = v11;
        v16 = (uint128_t)as_u32(v10);
    } else {
        v16 = (uint128_t)as_u32(v8);
    }
    if ((uint8_t)sub_140bd1f80() == 0) {
        sub_1405d65d0();
    }
    v17 = *(uint32_u *)&g_14a15e008;
    v18 = sinf(v17);
    v19 = as_f32((uint32_t)as_u128(cosf(v17)));
    v20 = f32_fma(as_f32((uint32_t)v18), as_f32((uint32_t)v18), v19 * v19);
    v21 = as_f32(rsqrtss(as_u32(v20)));
    v22 = v21 * -0.5f * f32_fma(v21, v20 * v21, -3.0f);
    v23 = v22 * as_f32((uint32_t)v18 ^ 0x80000000);
    if (v20 > 0.0f) {
        v24 = v22 * v19;
    } else {
        v24 = 0.0f;
    }
    *(uint32_u *)local_e0 = (uint32_t)-(int32_t)(0.0f < v20) & as_u32(v23);
    *(float_u *)&local_e0[4] = v24;
    local_d8 = *(uint128_t *)&g_14a15dff0;
    v25 = cosf(atan2f(as_f32((uint32_t)v2) + v1, 1.0f));
    v26 = v12 + as_f32((uint32_t)v16);
    sub_140bd1fb0(&local_d8, local_e0, v25, v16, v26, v10, v10 + v11, v7 * as_f32((uint32_t)v3), (uint32_t)v16, v26);
    return;
}

float sub_140bd1f70(void)
{
    return *(float_u *)&g_146ab4cd8;
}

int8_t sub_140bd1f80(void)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)sub_1451ed070() == 0 || *(uint32_u *)&g_1476d4a40 == 3) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_1476d4b10 - 5;
        v1 = v2 < 10;
    }
    return v1;
}

void sub_140bd1fb0(void *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v5;
    float v6;
    uint128_t v7, v8, v10;
    uint64_t v9;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a9;
    v5 = a10;
    v6 = as_f32(a8);
    *(uint128_t *)&g_147f0e050 = *(uint128_t *)a1;
    *(uint32_u *)&g_147f0e074 = a3;
    *(float_u *)&g_147f0e078 = a4;
    *(uint32_u *)&g_147f0e07c = v1;
    *(uint32_u *)&g_147f0e088 = v2;
    *(uint32_u *)&g_147f0e08c = v3;
    *(uint32_u *)&g_147f0e080 = v4;
    *(uint32_u *)&g_147f0e084 = v5;
    *(float_u *)&g_147f0e090 = v6;
    v7 = acosf(a3);
    *(uint32_u *)&g_147f0e070 = v7;
    v8 = sinf(v7);
    v9 = *(uint64_u *)a2;
    v10 = (uint128_t)as_u32(v6 / as_f32((uint32_t)v8));
    *(uint64_u *)&g_147f0e060 = v9;
    *(uint64_u *)((void *)&g_147f0e060 + 8) = v_fmul32x4((uint128_t)v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    return;
}
