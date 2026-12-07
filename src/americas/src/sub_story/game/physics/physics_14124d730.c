#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124d730.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/stats/stats_145064d90.h"
#include "americas/src/sub_story/game/audio/audio_1455069f0.h"

int8_t sub_14124d730(struct s_14124d730_0 *a1, struct s_14124d730_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v14;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t local_34;

    v1 = *(uint32_u *)(sub_144da24a0(&g_14a024230, a3) + 32);
    v2 = (uint32_t)sub_1455069f0(v1);
    if (v2 != 0) {
        a1->f0x0_64 = a2->f0x8_64;
        a1->f0xa0_32 = a3;
        a1->f0xb0_16 = (a1->f0xb0_32 & 0xfffffe00) | ((uint32_t)a2->f0xb0_16 & 0x1ff);
        sub_14124d950(&local_34, a2->f0x90_32);
        v3 = local_34;
        if (v3 == 0) {
            v4 = 0x3afe93e;
        } else {
            v4 = v3;
        }
        a1->f0x8_32 = v4;
        a1->f0x110_64 = a2->f0x20_64;
        a1->f0x118_32 = a2->f0x44_32;
        a1->f0x120_64 = a2->f0x98_64;
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a4;
        v5 = a4 + 16;
        *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)v5;
        v6 = *(uint128_u *)((void *)a2 + 16);
        v7 = *(uint128_u *)((void *)a2 + 56);
        v8 = v_fmul32x4(v6, v6);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        *(uint128_t *)((void *)a1 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6);
        *(uint128_t *)((void *)a1 + 32) = v7;
        v12 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v5, *(uint128_u *)a4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v13 = v_shuffle32x4(v12, 0x3f800000, 0, 1, 2, 4);
        v14 = (void *)a1 + 144;
        *(uint128_t *)v14 = v13;
        v15 = *(uint128_t *)a4;
        v16 = *(uint128_t *)v5;
        v17 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v16, v15), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v15, v16), v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fadd32x4(v_fadd32x4(v13, u128(0x4120000041200000, 0x4120000041200000)), v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20)));
        v23 = v_shuffle32x4(v12, v22, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
        *(uint128_t *)v14 = v23;
        *(uint128_t *)((void *)a1 + 80) = v_fmin_x86_32x4(v_fsub32x4(v23, v24), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        *(uint128_t *)((void *)a1 + 96) = v_fmax_x86_32x4(v_fadd32x4(v23, v24), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        a1->f0xf0_32 = (uint32_t)sub_145064d90(a1);
    }
    return v2 != 0;
}

void sub_14124d950(void *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_14124d950_32 *v3;

    v1 = *(uint32_u *)&g_1476d51a8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1476d51a0 + ((uint64_t)(a2 % v1) << 3));
        for (;;) {
            if (v3 == NULL) {
                v2 = 0;
                break;
            }
            if (v3->f0x0_32 == a2) {
                v2 = *(uint32_u *)v3->f0x8_64;
                break;
            }
            v3 = (struct s_14124d950_32 *)v3->f0x10_64;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}
