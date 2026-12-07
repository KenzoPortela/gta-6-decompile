#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_141333ba0.h"
#include "americas/src/sub_story/game/task/ai_1453222b0.h"

uint64_t sub_144cbf000(struct class_1467212b0 *a1)
{
    struct s_144cbf000_32 *v1;
    float v2;
    bool v3;
    uint64_t v4;
    uint128_t v5;
    uint32_t v6;

    v1 = (struct s_144cbf000_32 *)sub_1453222b0(a1->f0x10_64, a1->f0x18_64, 0);
    v2 = v1->f0x5c_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (f32_lessgreater(v2, 0.0f) || v3) {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v5 = *(uint128_t *)((void *)a1 + 176);
        v6 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
        v4 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v6 & 7) != 0);
    }
    return v4;
}
