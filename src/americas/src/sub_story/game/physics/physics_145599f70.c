#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145599f70.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"

void sub_145599f70(struct s_145599f70_0 *a1, struct s_145599f70_1 *a2, struct s_145599f70_2 *a3)
{
    float v1, v4;
    uint128_t v2, v3, v5, v6;

    if (a2 == NULL) {
        v1 = 3.4028235e38f;
    } else if ((uint8_t)sub_14517d180(a2->f0x10_8) == 0) {
        v1 = 3.4028235e38f;
    } else {
        v2 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)((void *)a2 + 48));
        v3 = (uint32_t)v2;
        v1 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 1, 1, 5, 5)), v_shuffle32x4(v2, v2, 2, 2, 6, 6)));
    }
    if (a3 == NULL) {
        v4 = 3.4028235e38f;
    } else if ((uint8_t)sub_14517d180(a3->f0x10_8) == 0) {
        v4 = 3.4028235e38f;
    } else {
        v5 = v_fsub32x4(*(uint128_t *)((void *)a3 + 32), *(uint128_u *)((void *)a3 + 48));
        v6 = (uint32_t)v5;
        v4 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 1, 1, 5, 5)), v_shuffle32x4(v5, v5, 2, 2, 6, 6)));
    }
    a1->f0x60_f32 = f32_min_x86(0.007f, f32_min_x86(v1, v4) * 0.05f);
    return;
}
