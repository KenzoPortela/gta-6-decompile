#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a615c0.h"

void sub_144a615c0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    float v4;
    uint128_t local_48;

    v1 = *(uint128_t *)(a3 + 64);
    VCALL(a3, 138)(a3, &local_48, 1);
    v2 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, local_48), v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    *(uint8_t *)a2 = v4 >= 0.0f;
    *(uint8_t *)a1 = 0.0f >= v4;
    return;
}
