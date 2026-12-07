#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142f332b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"

void sub_142f332b0(struct s_142f332b0_0 *a1, void *a2)
{
    uint128_t v1, v2, v4;
    float v3;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[48];

    sub_140f631a0(a1);
    v1 = *(uint128_t *)(a2 + 80);
    v2 = *(uint128_t *)(a2 + 64);
    *(uint128_t *)local_48 = v2;
    *(uint128_t *)&local_48[16] = v1;
    *(uint128_t *)&local_48[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v3 = a1->f0x894_f32;
    v4 = (uint128_t)as_u32(v3 + v3);
    local_58 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v4, 0x41200000, 0, 4, 2, 3), 0x41200000, 0, 1, 4, 3), v4, 0, 1, 2, 4);
    local_68 = *(uint128_t *)((void *)a1 + 2032);
    sub_140872980((void *)a1 + 2088, sub_1416a2f10(&local_68, local_48, &local_58)); return;
}
