#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c68df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/scene/scene_1403460b0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/system/system_142434c20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140c68df0(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(local_1038, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1008, 4096);
    sub_140c68e40();
    sub_144e529a0(local_1038);
    return 1;
}

void sub_140c68e40(void)
{
    uint8_t local_18[16];

    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_144ec37c0(local_18);
        sub_140c68e70(local_18);
    }
    return;
}

void sub_140c68e70(void *a1)
{
    struct s_140c68e70_33 *v1;
    float v2, v4, v11, v12, v13, v14;
    uint32_t v3, v6, v8, v9;
    uint128_t v5;
    uint64_t v7;
    struct s_140c68e70_34 *v10;
    uint128_t local_38;

    v1 = (struct s_140c68e70_33 *)sub_14043bb40(*(uint16_u *)(*(uint64_u *)&g_149e50650 + 0x4c3c));
    if (v1 == NULL) {
        return;
    }
    sub_140004b40(&g_14759a0a0);
    if (*(uint8_t *)&g_14759a114 == 0) {
        sub_145271620(v1->f0x7d4_32, 0, 104, *(uint32_u *)(g_14759a028 + ((uint64_t)*(uint8_t *)&g_14759a034 << 2)));
        sub_145271620(v1->f0x7d4_32, 0, 100, *(uint32_u *)(g_14759a018 + ((uint64_t)*(uint8_t *)&g_14759a024 << 2)));
        sub_1452715f0(v1->f0x7d4_32, 0, 108, 0);
        *(uint8_t *)&g_14759a114 = 1;
    }
    v2 = v1->f0x424_f32;
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = as_f32((as_u32(v2) & 0x7fffff) | 0x3f800000);
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v4, f32_fma(v4, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v2) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    if (v3 <= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_14759a058 + ((uint64_t)*(uint8_t *)&g_14759a064 << 2))) + *(uint32_u *)&g_14759a110) {
        v6 = *(uint32_u *)&g_14688ca5c;
        if (v6 == -1) {
            sub_144d9dab0(&g_14759a0a0); return;
        }
        v7 = v6;
    } else {
        v8 = *(uint32_u *)&g_14688ca5c;
        if (!(as_f32((uint32_t)v5) >= *(float_u *)(g_14759a038 + ((uint64_t)*(uint8_t *)&g_14759a044 << 2)))) {
            if (v8 != -1) {
                sub_1410e06e0(v8);
                *(uint32_u *)&g_14688ca5c = 0xffffffff;
            }
            sub_144d9dab0(&g_14759a0a0); return;
        }
        if (v8 == -1) {
            local_38 = *(uint128_t *)a1;
            v9 = (uint32_t)sub_142434c20(0x9388431f, &local_38);
            *(uint32_u *)&g_14688ca5c = v9;
            if (v9 == -1) {
                sub_144d9dab0(&g_14759a0a0); return;
            }
            *(uint32_u *)&g_14759a110 = v3;
            v7 = v9;
        } else {
            v7 = v8;
        }
    }
    v10 = (struct s_140c68e70_34 *)sub_140f6ea80(v7);
    if (v10 == NULL) {
        sub_144d9dab0(&g_14759a0a0); return;
    }
    *(uint128_t *)v10 = *(uint128_t *)a1;
    v11 = *(float_u *)(g_14759a038 + ((uint64_t)*(uint8_t *)&g_14759a044 << 2));
    v12 = *(float_u *)(g_14759a048 + ((uint64_t)*(uint8_t *)&g_14759a054 << 2));
    if (!(v12 > v11)) {
        v10->f0x20_32 = *(uint32_u *)(g_14759a078 + ((uint64_t)*(uint8_t *)&g_14759a084 << 2));
        sub_144d9dab0(&g_14759a0a0); return;
    }
    v13 = (as_f32((uint32_t)v5) - v11) / (v12 - v11);
    v14 = *(float_u *)(g_14759a068 + ((uint64_t)*(uint8_t *)&g_14759a074 << 2));
    v10->f0x20_f32 = f32_fma(as_f32((uint32_t)(~insert128(v5, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32))), *(float_u *)(g_14759a078 + ((uint64_t)*(uint8_t *)&g_14759a084 << 2)) - v14, v14);
    sub_144d9dab0(&g_14759a0a0); return;
}
