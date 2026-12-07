#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f350.h"

int8_t sub_14438f350(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a4);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)a3, v1), v1);
    return 1;
}
