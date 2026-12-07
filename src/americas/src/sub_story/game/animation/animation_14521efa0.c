#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521efa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"

void sub_14521efa0(void *a1, void *a2, struct s_14521efa0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v9;
    struct s_14521efa0_32 *v3;
    int32_t v4;
    uint128_t v5, v6, v7, v10, v11, v14, v16, v17;
    uint64_t v8, v12;
    void *v13, *v15;

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = (struct s_14521efa0_32 *)a5;
    v4 = a3->f0x4_32;
    if (v4 < 1) {
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v6 = 0;
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v8 = (int64_t)v4 << 4;
        v9 = v3->f0x8_f32;
        v10 = (uint128_t)as_u32(v2 - (v1 + v9));
        v11 = (uint128_t)as_u32(v1 + v2 - v9);
        v12 = 0;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v6 = 0;
        do {
            v13 = (void *)a3 + v12;
            v14 = *(uint32_u *)(v13 + 28);
            v15 = a4 + v12;
            v16 = *(uint32_u *)(v15 + 28);
            v17 = v_fcmp_ole32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & v_fcmp_ole32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
            v6 = v17 | v6;
            v12 = v12 + 16;
            v5 = v_fmin_x86_32x4(v5, v_select32x4(v17, *(uint128_u *)(v13 + 16), v5));
            v7 = v_fmax_x86_32x4(v7, v_select32x4(v17, *(uint128_u *)(v15 + 16), v7));
        } while (v8 != v12);
    }
    *(uint128_t *)a1 = v_select32x4(v6, v5, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    *(uint128_t *)a2 = v_select32x4(v6, v7, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    return;
}
