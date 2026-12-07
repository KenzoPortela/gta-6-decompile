#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145157fe0.h"

int8_t sub_145157fe0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_u *)a1;
    v2 = *(uint128_u *)a2;
    v3 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 1, 1), v_shuffle32x4(v2, v2, 1, 2, 3, 0));
    v4 = (uint32_t)v3;
    return (v_fcmp_olt32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
