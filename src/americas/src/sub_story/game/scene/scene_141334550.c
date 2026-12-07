#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141334550.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint128_t sub_141334550(uint32_t a1)
{
    struct s_141334550_32 *v1;
    uint128_t v2, v3, v5, v6;
    float v4;

    v1 = (struct s_141334550_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)((void *)v1 + 1568);
        v4 = v1->f0x628_f32;
        v5 = v_fmul32x4(v3, v3);
        v6 = (uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & ((uint128_t)as_u32(v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v2 = v_select32x4(insert128(0x42c80000, (uint32_t)-(int32_t)(100.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v6)), 0, 32), v6);
    }
    return v2;
}
