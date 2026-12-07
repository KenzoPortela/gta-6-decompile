#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

void sub_144f1b410(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a210ca8 == 0), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)&g_14a15dff0;
        return;
    }
    v1 = *(uint128_t *)&g_14a210c80;
    v2 = *(uint128_t *)&g_14a210c90;
    v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v1), v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (0.0f >= v5) {
        *(uint128_t *)a1 = *(uint128_t *)&g_14a210c80;
        return;
    }
    if (!(v5 >= *(float_u *)&g_14a210ca0)) {
        *(uint128_t *)a1 = v_fmuladd32x4(v2, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v1);
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)&g_14a15dff0;
    return;
}
