#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5550.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/script/script_1454c55a0.h"

uint64_t sub_1454c5550(void *a1, struct s_1454c55a0_0 *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v3;
    float v4;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)sub_1454c55a0(a2));
    return (rax & 0xffffffffffffff00) | (uint8_t)(v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
}
