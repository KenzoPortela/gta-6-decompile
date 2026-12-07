#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141824db0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

void *sub_141824db0(struct s_141824db0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_141824db0_32 *v2;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_30 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_141824db0_32 *)local_30;
        }
    }
    sub_141824e40(v2->f0x10_64, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void sub_141824e40(struct s_141824e40_0 *a1, void *a2)
{
    struct s_141824e40_34 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_98;
    uint8_t local_88[48];

    VCALL(a1, 22)(a1, &local_98);
    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(a1->f0x3b30_64 + 8)) + 123) != 1) {
        *(uint128_t *)a2 = local_98;
    } else {
        v1 = (struct s_141824e40_34 *)sub_144f62370(*(uint64_u *)(a1->f0x3b30_64 + 8));
        v2 = v1->f0x40_32;
        v3 = v1->f0x44_32;
        v4 = v1->f0x48_32;
        VCALL(a1, 17)(a1, local_88);
        v5 = *(uint128_t *)local_88;
        v6 = *(uint128_t *)&local_88[32];
        v7 = *(uint128_t *)&local_88[16];
        v8 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v2, v2, 0, 0, 0, 0))))), local_98);
    }
    return;
}
