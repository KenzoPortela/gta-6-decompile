#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140a5e4e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"

void sub_140a5e4e0(struct s_140a5e4e0_0 *a1, struct s_140a5e4e0_1 *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)((void *)a2 + 16);
    a1->f0x0_64 = v1;
    a1->f0x8_32 = (uint32_t)(v1 >> 64);
    v2 = *(uint128_u *)((void *)a2 + 32);
    v3 = v_fmul32x4(v2, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    a1->f0xc_64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmul32x4(v2, u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), rsqrtps(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))));
    a1->f0x14_32 = a2->f0x30_32;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = (a1->f0x1c_8 & 0xf0) + 1;
    return;
}
