#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143623560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f60f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"

void sub_143623560(struct s_143623560_0 *a1, struct s_143623560_1 *a2)
{
    uint64_t v1, v3;
    struct s_143623560_32 *v2;
    void *v4, *v30;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    uint128_t local_58;

    v1 = sub_140265230(a2->f0x9c_32);
    if (v1 == 0) {
        v2 = (struct s_143623560_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x2d90_8 == 1) {
                sub_1414f69c0((void *)v2 + 0x28e0, &local_58);
                a1->f0x10_64 = 0x3f00000000000000;
                v3 = (uint64_t)&local_58;
                goto L_b10;
            }
            if ((uint8_t)sub_145128170((void *)v2 + 5296) != 0) {
                if ((v2->f0x170_32 & 0x800) == 0) {
                    v4 = (void *)v2 + 5584;
                    sub_1402653d0(v4);
                    *(uint128_t *)a1 = *(uint128_t *)v4;
                    a1->f0x10_64 = v2->f0x15e0_64;
                    a1->f0x18_8 = v2->f0x15e8_8;
                    return;
                }
            }
        }
        v5 = *(uint128_t *)&a2->f0x40_32;
        v6 = *(uint128_t *)((void *)a2 + 80);
        v7 = *(uint128_t *)((void *)a2 + 96);
        v8 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
        v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
        v16 = v_fadd32x4(v13, v15);
        v17 = v_fsub32x4(v13, v15);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = a2->f0x68_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
        v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
        v23 = (uint32_t)v18;
        v24 = a2->f0x40_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = a2->f0x54_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
        v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v27, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
    } else {
        v30 = (void *)(v1 + 2144);
        sub_145127250(v30);
        v29 = *(uint128_t *)v30;
    }
    local_58 = v29;
    a1->f0x10_64 = 0x3f00000000000000;
    v3 = (uint64_t)&local_58;
L_b10:
    a1->f0x18_8 = 2;
    sub_145244870(a1, v3);
    return;
}
