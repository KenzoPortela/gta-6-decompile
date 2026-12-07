#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b8870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14040bde0.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1459b8970.h"

void sub_1459b8870(struct class_1466c1120 *a1, struct s_1459b8870_1 *a2)
{
    uint128_t v1, v2;
    float v3, v4;
    struct s_1402f2ca0_0 *v5;
    uint128_t local_48;
    uint8_t local_38[24];

    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_48);
    v1 = local_48;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    if (0.25f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32)))) {
        sub_14546c910(a1, 3);
        return;
    }
    if ((uint8_t)sub_1453e5f20(a1, 515) != 0) {
        sub_14546c910(a1, 3);
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140743850)(((void * (*)(FD_ANYARGS))sub_144da0df0)(a2->f0x9c_32, 3), 3);
    if (a1->f0x68_32 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    }
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1402f2ca0)(v5, 3)   == 0) {
        return;
    }
    sub_1459b8970(a1, a2, local_38, &local_48);
    sub_1452fe170(v5, local_38);
    return;
}
