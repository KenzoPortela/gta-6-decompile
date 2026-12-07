#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f5410.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1424027b0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1454f5410(void)
{
    uint64_t v1, v11;
    void *v2, *v5, *v7, *v13, *v14, *v15, *v16;
    uint128_t v3, v9, v10;
    float v4, v8;
    struct s_1409519a0_0 *v6;
    struct s_1454f5410_32 *v12;
    uint32_t local_400;
    uint32_t local_3fc;
    uint128_t local_3f8;
    uint8_t local_3e8[336];
    uint8_t local_6e[38];

    v1 = 0;
    do {
        if (*(uint32_u *)(g_14aa4cbdc + v1) == -1) goto continue_b2;
        v2 = (void *)g_14aa4cb80 + v1;
        v3 = *(uint128_t *)v2;
        local_400 = 0;
        local_3fc = 0;
        local_3f8 = v3;
        sub_1409341a0(&local_3f8, 0, &local_3fc, &local_400);
        v4 = as_f32(local_3fc);
        if (!(v4 > 1e-5f)) {
            v5 = (void *)&g_14aa4cbd4 + v1;
            v6 = (struct s_1409519a0_0 *)sub_144da31b0(v5);
            if (v6 != NULL) {
                sub_1409519a0(v6, 1, 0x7585d45d);
                sub_14513ccb0(v5, 0);
            }
        } else {
            v7 = (void *)&g_14aa4cbd4 + v1;
            v8 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            if (sub_144da31b0(v7) == 0) {
                if ((uint8_t)sub_145213e80(&g_14759a0c0, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
                    sub_1452b3070(local_3e8);
                    v10 = *(uint128_t *)v2;
                    v11 = *(uint64_u *)&g_14759a0c0;
                    *(uint32_u *)&local_3e8[332] = v9;
                    *(uint128_t *)local_3e8 = v10;
                    sub_1404a75b0(&g_14a9ecd60, v11, v7, local_3e8);
                    sub_144de1380(local_6e);
                }
            }
            v12 = (struct s_1454f5410_32 *)sub_144da31b0(v7);
            if (v12 != NULL) {
                sub_144e63040(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0), v9);
                v13 = (void *)sub_144da31b0(v7);
                v14 = *(ptr_u *)v13;
                VTCALL(v14, 3)(v13, 0x175e30af, v14);
                v15 = (void *)sub_144da31b0(v7);
                v16 = *(ptr_u *)v15;
                VTCALL(v16, 3)(v15, 0x283bccce, v16);
            }
        }
    continue_b2:
        v1 = v1 + 96;
    } while (v1 != 1536);
    return;
}
