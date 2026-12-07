#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249dee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"

float sub_14249dee0(void *a1)
{
    uint128_t v1, v4;
    uint64_t v2;
    uint32_t v3;
    float v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1952;
    v3 = *(uint32_u *)v2;
    local_48 = v1;
    v4 = sub_140f56460(&local_48);
    *(uint32_u *)v2 = v3 << 1;
    local_58 = v_fadd32x4(v1, v1);
    v5 = f32_fma(as_f32((uint32_t)sub_140f56460(&local_58)), 0.5f, as_f32((uint32_t)v4));
    *(uint32_u *)v2 = v3;
    return v5;
}
