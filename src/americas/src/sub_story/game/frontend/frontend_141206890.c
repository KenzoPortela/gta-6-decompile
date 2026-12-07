#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141206890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65020.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/frontend/frontend_141206940.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"

void sub_141206890(struct s_141206890_0 *a1, uint64_t a2)
{
    uint128_t v1, v2, v5;
    struct s_141a68d00_3 *v3;
    uint64_t v4;
    uint128_t local_48;

    local_48 = *(uint128_t *)((void *)a1 + 96);
    if ((uint32_t)sub_140c65020(a1->f0x0_32) != 0) {
        v1 = (uint128_t)as_u32(a1->f0x10c8_f32 * 0.5f);
        local_48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0)), *(uint128_t *)((void *)a1 + 112), local_48);
    }
    v2 = a1->f0x10d8_32;
    v3 = (struct s_141a68d00_3 *)a1->f0x8_64;
    v4 = a1->f0x10_64;
    v5 = sub_141206940(a1, 0);
    sub_141a68d00(a2, v5, v2, v3, v4, &local_48, a1);
    return;
}
