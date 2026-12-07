#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/frontend/frontend_1454320b0.h"

int32_t sub_145432060(struct s_145432060_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    a1->f0x714_8 = 0;
    *(uint128_t *)((void *)a1 + 1360) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), (uint128_t)v1, 0, 1, 4, 3), a4, 0, 1, 2, 4);
    a1->f0x6d0_32 = v2;
    a1->f0x6d4_32 = v3;
    return sub_1454320b0(a1);
}
