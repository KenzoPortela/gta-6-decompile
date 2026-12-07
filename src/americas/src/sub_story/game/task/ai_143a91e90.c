#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a91e90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_143a91e90(uint32_t a1, void *a2, void *a3, void *a4)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_143a91e90_32 *v5;

    sub_140004b40(&g_149237d50);
    v1 = *(uint32_u *)&g_149237cc0;
    if (v1 == 0) {
        v2 = 3;
        sub_144d9dab0(&g_149237d50);
        return v2;
    }
    v3 = (int64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(g_149237ca0 + v4);
        if (*(uint32_u *)v5->f0x0_64 == a1) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            v2 = 3;
            sub_144d9dab0(&g_149237d50);
            return v2;
        }
    }
    v2 = (uint32_t)sub_143a91f20(v5->f0x8_64, a2, a3, a4);
    sub_144d9dab0(&g_149237d50);
    return v2;
}

int32_t sub_143a91f20(struct s_143a91f20_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    int32_t v2;
    uint128_t v3, v7, v9;
    uint64_t v4, v5;
    void *v6;
    float v8, v10;
    uint128_t local_58;

    sub_140004b40(&g_149237d50);
    sub_142571d90(a1, &local_58, a2, a4);
    *(uint128_t *)a3 = local_58;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        v1 = 2;
        sub_144d9dab0(&g_149237d50);
        return v1;
    }
    v2 = a1->f0x1d0_32;
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(&g_149237d50);
        return v1;
    }
    v3 = *(uint128_t *)a2;
    v4 = ((int64_t)v2 << 4) + ((int64_t)v2 << 5);
    v5 = 0;
    for (;;) {
        v6 = (void *)a1 + v5;
        v7 = v_fsub32x4(v3, *(uint128_u *)(v6 + 80));
        v8 = f32_max_x86(*(float_u *)(v6 + 96), 0.5f);
        v9 = v_fmul32x4(v7, v7);
        if (v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) && (v10 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)), v8 + 1.0f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) break;
        v5 = v5 + 48;
        if (v4 == v5) {
            v1 = 0;
            sub_144d9dab0(&g_149237d50);
            return v1;
        }
    }
    v1 = 1;
    sub_144d9dab0(&g_149237d50);
    return v1;
}
