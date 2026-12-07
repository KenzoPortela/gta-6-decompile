#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451084d0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/control/control_14075f820.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

float sub_1451084d0(void *a1, uint64_t a2, struct s_1451084d0_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    float v1, v2, v3, v6;
    uint8_t v4, v5, v7;
    uint128_t v8, v9, v10, v11;
    uint32_t v12;
    uint128_t local_68;
    uint32_t local_58;

    if (a3 == NULL || a2 == 0 || a4 == NULL) {
        return 1.0f;
    }
    v1 = a3->f0x4c_f32;
    v2 = a3->f0x50_f32;
    if (v1 != v2) {
        v3 = as_f32(a5);
        v4 = a9;
        v5 = a8;
        local_68 = *(uint128_t *)a1;
        sub_145115600(a4, &local_58, &local_68);
        v6 = v3 + as_f32(local_58);
        if (v5 != 0) {
            *(float_u *)&g_146d82708 = f32_min_x86(v6, *(float_u *)&g_146d82708);
        }
        v7 = a7;
        if (v4 != 0) {
            *(float_u *)&g_146d8270c = f32_min_x86(v6, *(float_u *)&g_146d8270c);
        }
        v8 = (uint128_t)as_u32((v6 - v1) / (v2 - v1));
        if (v7 == 0) {
            v9 = 0;
        } else {
            v9 = sub_144d9ff70(&g_149e56ce0, a6);
        }
        v10 = v_shuffle32x4(v8, v9, 0, 4, 2, 3);
        v11 = v_fcmp_uge32x4(v10, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
        v12 = as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 7, 7))));
    } else {
        v12 = 0;
    }
    return as_f32(v12);
}
