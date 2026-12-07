#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/physics/physics_1402e9480.h"
#include "americas/src/sub_story/game/renderer/renderer_1406749c0.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/audio/audio_1407ed240.h"
#include "americas/src/sub_story/game/audio/audio_14082d230.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/audio/audio_140a33350.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa29f0.h"
#include "americas/src/sub_story/game/physics/physics_140c02690.h"
#include "americas/src/sub_story/game/peds/peds_140dc0b50.h"
#include "americas/src/sub_story/game/task/ai_141fb5df0.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_1429266f0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/physics/physics_144f57940.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140f6afb0(void)
{
    sub_144fab4b0(16);
    ((void (*)(FD_ANYARGS))sub_140f6afe0)(16);
    sub_144da28d0(16);
    return 1;
}

void sub_140f6afe0(void)
{
    uint128_t v1, v25;
    v256_t v2, v3;
    uint64_t v4, v5, v7, v8, v9, v11, v12, v14, v18, v19, v21, v26;
    double v6;
    uint8_t v10, v13, v16, v17, v22;
    struct s_140f6afe0_33 *v15;
    uint32_t v20;
    struct s_140f6afe0_39 *v23;
    float v24, v27;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = *(uint128_t *)&g_1476b8e30;
    v2 = *(v256_u *)&g_1476b8df0;
    v3 = *(v256_u *)&g_1476b8e10;
    v4 = *(uint64_u *)&g_1476af358;
    *(uint8_t *)&g_1476aaabb = 1;
    *(uint8_t *)&g_1476aaab4 = 0;
    local_68 = v1;
    *(v256_u *)local_58 = v2;
    *(v256_u *)&local_58[32] = v3;
    sub_1407ed240(local_58, v4, &local_68);
    v5 = sub_1402e9480();
    v6 = (double)*(float_u *)&g_14ab4a0d0;
    *(uint8_t *)&g_1476aaab4 = v5;
    if (v6 > 0.01) {
        v7 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        v7 = sub_140a95760();
    }
    *(uint8_t *)&g_1476aaab5 = v7;
    sub_142914ae0();
    sub_142914cf0(&g_1476b4600);
    sub_142914e40();
    sub_1429266f0();
    sub_14082d230();
    sub_1451a1110(local_80);
    v8 = sub_144d9d7a0(*(uint16_u *)local_80, *(uint16_u *)&local_80[2]);
    if ((((uint8_t)v8 ^ 1) | (uint8_t)sub_144f57940(*(uint64_u *)&g_149e52030, *(uint64_u *)&g_1498e6410)) == 0) {
        v9 = sub_140c026f0();
        v10 = *(uint8_t *)&g_1476af280;
    } else {
        v11 = sub_1426197c0();
        v12 = sub_144e60030();
        v13 = *(uint8_t *)&g_1476af280;
        v10 = v13;
        v14 = (uint32_t)v12;
        v9 = (v12 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v11 == 0) {
            if (*(int32_u *)(g_1476acae0 + v14 * 8164) <= 0 && (v13 & 1) == 0) {
                v9 = ((uint64_t)g_1476af281 & 0xffffffffffffff00) | *(uint8_t *)(g_1476af281 + v14);
            }
        }
    }
    *(uint8_t *)&g_1476aaab6 = v9;
    v15 = *(ptr_u *)&g_1476af350;
    *(uint8_t *)&g_1476aaab7 = v10;
    *(uint32_u *)&g_1476aaab0 = v15->f0x7a4_32;
    v16 = *(uint8_t *)&g_1492e1a40;
    *(uint8_t *)&g_1492e1a40 = 0;
    *(uint8_t *)&g_1476aaab8 = v16;
    *(uint8_t *)&g_1476aaab9 = (uint8_t)sub_140674a00();
    *(uint8_t *)&g_1476aaaba = (uint8_t)sub_1406c7060();
    v17 = 1;
    if ((uint8_t)sub_140c02690() == 0) {
        v18 = sub_1402e9480();
        v17 = (uint8_t)v18 ^ 1;
    }
    *(uint8_t *)&g_1476aaabb = v17;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v20 = *(uint32_u *)v19;
    if (((uint8_t)v20 & 6) != 0) {
        v21 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)v19;
        } else {
            v22 = v20;
        }
        if ((v22 & 0x20) == 0) {
            v21 = 88;
        } else {
            v21 = 92;
        }
    }
    sub_141fb5df0(local_80, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v21) * 1840);
    *(uint64_u *)&g_1476aaabc = *(uint64_u *)local_80;
    *(uint32_u *)&g_1476aaac4 = 0x43870000;
    if ((uint8_t)v8 != 0) {
        v23 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02cf00 + 1968) + 80);
        if (v23 != NULL && v23->f0x110_64 == 0x1e011b1f4f8ef302) {
            *(uint32_u *)&g_1476aaac4 = 0x41200000;
        }
    }
    v24 = *(float_u *)&g_14a6fc80c + *(float_u *)&g_14a6fc808;
    *(uint32_u *)&g_1476aaac8 = *(uint32_u *)&g_14ab4a1ac;
    v25 = (uint128_t)as_u32((*(float_u *)&g_14a6fc804 + *(float_u *)&g_14a6fc800) * 0.5f);
    local_78 = v_shuffle32x4(v_shuffle32x4(v25, (uint128_t)as_u32(v24 * 0.5f), 0, 4, -1, -1), v25, 0, 1, -1, 4);
    v26 = sub_140a28be0(&local_78, 170);
    v27 = *(float_u *)&g_14ab4a174;
    *(uint32_u *)&g_147c82270 = *(uint32_u *)((uint8_t)v26 != 0 ? (uint64_t)&g_146a45234 : (uint64_t)&g_146a45230);
    *(uint8_t *)&g_147c82268 = v27 >= 1.0f;
    sub_142914fe0();
    sub_142e792b0();
    sub_140dc0b50();
    *(uint32_u *)&g_1476af390 = 1 - *(uint32_u *)&g_1476af390;
    return;
}
