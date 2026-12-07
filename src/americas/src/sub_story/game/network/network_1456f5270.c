#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456f5270.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/control/control_140bb6770.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6410.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/control/control_145488f90.h"

void sub_1456f5270(struct s_144da31b0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140bb6860_0 *v1;
    uint64_t v2;
    struct s_1456f5270_32 *v3;
    uint32_t v4;
    void *v5;
    struct s_1456f5270_33 *v6;
    float v7, v8;
    uint8_t local_3c8[888];
    uint8_t local_4e[30];

    sub_1452b3070(local_3c8);
    *(uint16_u *)&local_4e[8] = (uint16_t)sub_144de77e0(&g_14aa341a0, a2, 0);
    *(uint8_t *)&local_4e[29] = *(uint8_t *)&local_4e[29] | 3;
    if (a2 != 0) {
        v1 = (struct s_140bb6860_0 *)&g_14a9ecd60;
        v2 = 0xa68fabf4;
    } else {
        *(uint64_u *)&local_3c8[880] = *(uint64_u *)&local_3c8[880] | ((uint64_t)1 << (a3 & 0x3f));
        v1 = (struct s_140bb6860_0 *)&g_14a9ecd60;
        v2 = 0x3d839763;
    }
    if ((uint8_t)sub_140bb6790(v1, v2, a1, local_3c8) != 0) {
        v3 = (struct s_1456f5270_32 *)sub_144da31b0(a1);
        v4 = *(uint32_u *)&g_14ab73a8c;
        v5 = *(ptr_u *)&g_14ab73aa0;
        sub_140bb6770(v3->f0xd4_16 * v4 + *(uint64_u *)(v5 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
        if (a2 != 0) {
            v6 = (struct s_1456f5270_33 *)sub_144da31b0(a1);
            v7 = *(float_u *)(g_149e713a4 + ((uint64_t)*(uint8_t *)&g_149e713b0 << 2));
            v8 = as_f32((as_u32(v7) & 0x7fffff) | 0x3f800000);
            sub_144e63040(v4 * v6->f0xd4_16 + *(uint64_u *)(v5 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v7) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        }
    }
    sub_144de1380(local_4e);
    return;
}
