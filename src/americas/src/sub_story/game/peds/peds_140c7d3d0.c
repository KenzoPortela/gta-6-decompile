#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"

void sub_140c7d3d0(struct s_140c7d420_0 *a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = (uint128_t)as_u32(a3);
    local_18 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    sub_140c7d420(a1, a2, &local_18, a4, v1, v2, 0);
    return;
}
