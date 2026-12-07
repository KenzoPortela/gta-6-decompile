#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c1a40.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/physics/physics_140b25c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/physics/physics_1456edbf0.h"
#include "americas/src/sub_story/game/physics/physics_1456edca0.h"

void sub_1447c1a40(struct s_1447c1a40_0 *a1, struct s_14536c320_0 *a2)
{
    float v1, v2, v3;
    bool v4, v6;
    uint128_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_f32;
    if (v1 != 3.4028235e38f) {
        if (v1 != 0.0f) {
            v4 = f32_unordered(v2, v3);
            v5 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (f32_lessgreater(v2, v3) || v4) {
                local_48 = u128(0x3f80000000000000, 0x0);
                sub_140b25c10(a2, 2, v5, v1, v2, v3, &local_48);
                return;
            }
            local_38 = u128(0x3f80000000000000, 0x0);
            sub_1408ca820(a2, 2, v5, v1, v2, &local_38);
            return;
        }
    }
    v6 = f32_unordered(v2, v3);
    if (f32_lessgreater(v2, v3) || v6) {
        local_28 = u128(0x3f80000000000000, 0x0);
        sub_1456edbf0(a2, 2, v2, v3, !f32_lessgreater(v1, 0.0f) & !f32_unordered(v1, 0.0f), &local_28);
        return;
    }
    local_18 = u128(0x3f80000000000000, 0x0);
    sub_1456edca0(a2, 2, v2, v1 == 0.0f, &local_18);
    return;
}
