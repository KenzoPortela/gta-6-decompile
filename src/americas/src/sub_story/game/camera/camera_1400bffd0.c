#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/task/ai_144f54060.h"

void sub_1400bffd0(struct s_1400bffd0_0 *a1, void *a2)
{
    struct s_1400bffd0_32 *v1, *v2;
    void *v3, *v5;
    float v4;
    uint128_t v6, v7;

    v1 = (struct s_1400bffd0_32 *)a1->f0x0_64;
    sub_144f54060(*(uint64_u *)&g_14924f9a0, a1->f0x8_64, (void *)v1 + 304, (v1->f0xd4_32 >> 16) & 1 ? (uint32_t)82 : 2, v1->f0x28_32, a2);
    v2 = (struct s_1400bffd0_32 *)a1->f0x0_64;
    v3 = (void *)v2 + 272;
    v4 = v2->f0x23c_f32;
    v5 = (void *)v2 + 304;
    v6 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)v5);
    v7 = v_fmul32x4(v6, v6);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v4 * v4) {
        *(uint128_t *)v5 = *(uint128_t *)v3;
    }
    return;
}
