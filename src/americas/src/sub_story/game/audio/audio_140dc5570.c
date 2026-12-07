#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140dc5570.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/control/control_1409ed760.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/audio/audio_144f22960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int8_t sub_140dc5570(void)
{
    sub_140dc5580();
    return 1;
}

void sub_140dc5580(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15;
    uint64_t v9;
    uint8_t v10;
    float v16, v18, v19, v20, v21, v22;
    int32_t v17;
    uint32_t v23;
    uint128_t local_58;

    sub_1409ed760(*(uint64_u *)&g_14a94d9f0);
    sub_144f22960(&local_58, 0);
    if (*(uint8_t *)&g_147676850 == 0) {
        v1 = *(uint128_t *)&g_147676720;
        v2 = v_fmuladd32x4(v_fsub32x4(local_58, v1), u128(0x3e8000003e800000, 0x3e8000003e800000), v1);
    } else {
        v3 = *(uint128_t *)&g_147676830;
        v4 = *(uint32_u *)&g_147676828;
        v5 = *(uint32_u *)&g_14abce278;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_fmuladd32x4(v_fneg32x4(v6), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fneg32x4(local_58)), *(uint128_u *)&g_147676840);
        v2 = v_fmuladd32x4(v7, v6, v3);
        *(uint128_t *)&g_147676830 = v2;
        v8 = *(uint32_u *)&g_14767682c;
        *(uint128_t *)&g_147676840 = v_fmul32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0));
    }
    v9 = *(uint64_u *)&g_1499a69dc;
    v10 = *(uint8_t *)&g_1499a69e4;
    *(uint128_t *)&g_147676720 = v2;
    *(uint64_u *)&g_147676828 = v9;
    *(uint8_t *)&g_147676850 = v10;
    sub_144f2b0e0(&local_58);
    v11 = *(uint128_t *)&g_147676620;
    *(uint128_t *)&g_148d7a9e0 = local_58;
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
        v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = atan2f(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000));
        v15 = insert128(v14, as_u32(as_f32((uint32_t)v14) + 8.63938f), 0, 32);
    } else {
        v15 = 0x410a3ae7;
    }
    v16 = as_f32((uint32_t)as_u128(fmodf(v15, 6.2831855f))) * 4.4563384f;
    v17 = f32_to_i32_trunc(v16);
    v18 = v16 - (float)v17;
    v19 = f32_sqrt(*(float_u *)&g_14ab4a2f8);
    v20 = *(float_u *)&g_147676730;
    v21 = v18 * v18 * f32_fma(v18, -2.0f, 3.0f);
    *(float_u *)&g_147676740 = v21;
    *(float_u *)&g_1468bd12c = v19;
    if ((uint8_t)sub_143295600() != 0) {
        v22 = *(float_u *)&g_147676734;
    } else {
        v22 = 0.0f;
    }
    v23 = (uint32_t)v17 & 0x1b;
    *(uint32_u *)&g_14767673c = v23;
    *(float_u *)&g_147676738 = v19 * (f32_fma(v20, as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2) & 0x7fffffff), 1.0f) + v22) * *(float_u *)&g_1468bd138;
    *(float_u *)&g_148fdbd70 = (float)*(int32_u *)(g_146202530 + ((uint64_t)v23 << 2));
    *(float_u *)&g_148fdbd74 = (float)*(int32_u *)(g_146202530 + ((uint64_t)(v23 != 27 ? v23 + 1 : 0) << 2));
    *(float_u *)&g_148fdbd78 = v21;
    sub_14261e690(); return;
}
