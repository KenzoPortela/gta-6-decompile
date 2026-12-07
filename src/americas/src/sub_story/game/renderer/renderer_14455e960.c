#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455e960.h"

float sub_14455e960(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_fmuladd32x4(v2, v2, v_fmul32x4(v1, v1));
    return f32_sqrt(f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))));
}
