#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b8730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14040bde0.h"
#include "americas/src/sub_story/game/task/ai_1449a9630.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1459b8970.h"

void sub_1459b8730(struct class_1466c1120 *a1, struct s_1459b8730_1 *a2)
{
    uint128_t v1, v3, v4, v5;
    struct s_1402f2ca0_0 *v2;
    float v6;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_5c = 0;
    ((void (*)(FD_ANYARGS))sub_1459b8970)(a1, a2, &local_58, &local_5c,   &v1);
    sub_1453e5ef0(a1, f32_min_x86(a1->f0x1d4_f32, 10.0f));
    if (2.0f > as_f32((uint32_t)v1)) {
        sub_1453e5ef0(a1, f32_min_x86(a1->f0x1d4_f32, 5.0f));
    }
    v2 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    if ((uint8_t)sub_1402f2ca0(a1->f0x68_32 != 0 ? (uint64_t)v2 : 0) != 0) {
        local_38 = local_58;
        sub_1452fe170(v2, &local_38);
    }
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_48);
    v3 = local_48;
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32(rsqrtss((uint32_t)v5));
    if (!(0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v5, as_u32(f32_fma(f32_fma(v6 * v6 * as_f32((uint32_t)v5), -0.5f, 0.5f), v6, v6) * as_f32((uint32_t)v5)), 0, 32))))) {
        if (!(0.5f > as_f32((uint32_t)v1))) {
            return;
        }
        if ((uint8_t)sub_1449aee60(a2->f0x9c_32, local_5c) == 0) {
            return;
        }
    }
    sub_14546c910(a1, 2);
    return;
}
