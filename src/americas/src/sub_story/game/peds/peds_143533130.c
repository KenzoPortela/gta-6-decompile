#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143533130.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/peds/peds_142789d10.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"

void sub_143533130(void *a1, void *a2, uint32_t a3)
{
    struct s_143533130_32 *v1;
    void *v2;
    uint128_t v3, v4;
    float v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_143533130_32 *)sub_1451585e0(a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x1340_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1451586a0(1);
    ((__regs_t (*)(FD_ANYARGS))sub_142789d10)(*(uint64_u *)v2,   &v4);
    v5 = 1.0f - as_f32((uint32_t)v3);
    if (v5 != 0.0f) {
        v6 = as_f32((uint32_t)v4) - as_f32((uint32_t)v3);
        if (v6 != 0.0f) {
            v7 = v6 / v5;
            v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
        } else {
            v8 = 0.0f;
        }
    } else {
        v8 = 0.0f;
    }
    v9 = *(float_u *)&g_1492de8ac;
    v10 = *(float_u *)&g_1492de8b4;
    v11 = f32_fma(v8, *(float_u *)&g_1492de8b8 - v10, v10);
    *(float_u *)a1 = f32_fma(v8, *(float_u *)&g_1492de8b0 - v9, v9) * *(float_u *)a1;
    *(float_u *)a2 = v11 * *(float_u *)a2;
    return;
}
