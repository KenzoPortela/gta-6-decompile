#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f0e50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/system/system_144de7de0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

void sub_1454f0e50(uint32_t a1, int32_t a2, float a3, float a4)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5, v6, v8, v9, v10, v11, v12;
    bool v3;

    v1 = (uint64_t)(a1 & 0xfff) * 56;
    v2 = *(uint32_u *)(g_149c3e1d4 + v1) & 7;
    v3 = v2 == 0;
    v4 = sub_145151ee0(*(uint16_u *)(g_149c3e1da + v1), (uint8_t)v2);
    v5 = (uint32_t)sub_145151ee0(*(uint16_u *)(g_149c3e1d8 + v1), (uint8_t)v2);
    v6 = v5 > (uint32_t)v4 ? v5 : (uint32_t)v4;
    v7 = sub_144de7de0(a1);
    v8 = f32_to_i64_trunc(f32_min_x86(f32_max_x86(a3, a4), 1.0f) * (float)a2);
    if ((((uint32_t)v7 == 0) | v3 | (v6 >= v8)) == 0) {
        v9 = v6;
        v10 = 1;
        for (;;) {
            v11 = v9 << 1;
            v12 = v10 + 1;
            if (((v2 != v10) & (v11 < v8) & ((uint32_t)v7 > v10)) == 0) {
                return;
            }
            v9 = v11;
            v10 = v12;
        }
    }
    return;
}
