#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e30ef0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"

int8_t sub_142e30ef0(void *a1, struct s_142e30ef0_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5;

    v1 = v_fmul32x4(v_fadd32x4(*(uint128_u *)a1, *(uint128_u *)(a1 + 12)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (a2->f0x20_f32 > v5) {
        a2->f0x20_f32 = v5;
        *(uint128_t *)((void *)a2 + 16) = v1;
    }
    return 1;
}
