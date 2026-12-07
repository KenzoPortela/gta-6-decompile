#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142121cf0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_142121cf0(void)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v6;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v22, v23;
    float v7, v17, v20, v21;
    uint128_t local_98;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)&g_14a9f3c54 = 0;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)&g_14a9f3c7c;
    local_6c = 0;
    v3 = v2 & 3;
    local_68 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_68, local_38);
    sub_14510d440(&local_48, v3);
    v4 = v3 << 4;
    v5 = v_fmuladd32x4(local_48, u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)local_38);
    *(uint64_u *)local_38 = 0x4cbebc204cbebc20;
    v6 = v4 + (uint64_t)g_14a9f2320;
    *(uint128_t *)v6 = v5;
    local_58 = *(uint128_t *)v6;
    local_98 = 0;
    if ((uint32_t)sub_144f413e0(&local_58, &local_6c, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_38, 0) != 0) {
        v7 = as_f32(local_6c);
        if ((int32_t)(as_u32(v7) & 0x7fffffff) <= 2139095039) {
            *(float_u *)(g_14a9f2328 + v4) = v7 + 0.2f;
        }
    }
    v8 = *(uint128_t *)g_14a9f2320;
    v9 = v_fsub32x4(*(uint128_t *)&g_14a9f2340, v8);
    v10 = v_fsub32x4(*(uint128_t *)&g_14a9f2330, v8);
    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(v_fmul32x4(v11, u128(0xbf800000, 0x8000000080000000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v17 = *(float_u *)&g_14abbef54;
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v19) - *(float_u *)&g_14a9f3c58;
    *(uint32_u *)&g_14a9f3c58 = v19;
    v21 = v20 * v17;
    v22 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(-v20, v17, -0.0f)), insert128(v19, as_u32(v21), 0, 32));
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(&g_14a9f3c10, sub_144d9ff70(&g_14a9f3bd8, insert128(v22, as_u32(as_f32((uint32_t)v22) * 10.0f), 0, 32)),   &v23);
    *(uint32_u *)&g_14a9f3c54 = v23;
    *(uint8_t *)&g_14a9f3c7c = *(uint8_t *)&g_14a9f3c7c + 1;
    return;
}
