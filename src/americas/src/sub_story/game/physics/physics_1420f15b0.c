#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f15b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"

void sub_1420f15b0(struct s_1420f15b0_0 *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2;
    uint128_t local_38;

    v1 = f32_to_i32_trunc(*(float_u *)a2 * 255.0f);
    a1->f0x8c_8 = v1;
    v2 = *(uint128_t *)a1;
    sub_145023d00(v1, &local_38);
    *(uint128_t *)a1 = v_shuffle32x4(v2, v_fmul32x4(v2, local_38), 0, 1, 2, 7);
    return;
}
