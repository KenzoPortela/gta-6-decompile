#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e82d70.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/animation/animation_1418e7400.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145e82d70(struct class_146698980 *a1, void *a2)
{
    struct s_145e82d70_33 *v1;
    struct s_144f62a80_2 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v23, v24, v25,
        v26, v27;
    float v14;
    uint32_t v19;
    uint64_t v22;
    uint8_t local_3bf8[16];
    uint8_t local_3bb0[16];
    uint8_t local_3b98[16];
    uint8_t local_3b88[15144];

    __chkstk();
    v1 = (struct s_145e82d70_33 *)a1->f0x20_64;
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    v4 = v1->f0x94_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_u *)&v1->f0x94_32;
    *(uint128_t *)a2 = v5;
    if (v1->f0x82_8 == 1) {
        if (v1->f0xa4_f32 > as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7))) {
            ((struct class_146699e40 *)((struct class_146699e40 *)local_3b98))->vf22(local_3bf8);
            *(uint32_u *)&local_3bf8[8] = 0;
            v7 = *(uint128_t *)local_3bf8;
            v8 = v1->f0xa0_32;
            v9 = v1->f0xa8_32;
            v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v1->f0xa4_f32;
            v15 = (uint128_t)as_u32(v14 - v1->f0xa0_f32);
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = (uint128_t)as_u32(v14 - v1->f0xa8_f32);
            v18 = rcpps(v16);
            v5 = v_fmul32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12)), v_fmuladd32x4(v_fmuladd32x4(v18, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v5);
            *(uint128_t *)a2 = v5;
        }
    }
    if (v1->f0x83_8 == 1) {
        v19 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8)))) + 56);
        sub_1451e9330(((struct class_146696f80 *)(local_3b98)), v19, ((struct s_14031f560_33 *)(local_3bb0)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3bb0)), *(uint64_u *)&local_3bb0[8], ((struct s_14029a420_1 *)(local_3bf8)));
        v20 = *(uint128_t *)local_3bf8;
        if (v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3b98[8])))) {
            v21 = u128(0x3f80000000000000, 0x0);
        } else {
            v22 = VCALL(local_3b98, 30)(local_3b98, v19);
            VCALL(local_3b98, 33)(local_3b98, (uint32_t)v22, local_3bf8);
            v21 = *(uint128_t *)local_3bf8;
        }
        v23 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v24 = v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7));
        v25 = v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
        v26 = v_fadd32x4(v25, v25);
        v27 = v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v21, v21, 1, 1, 3, 3), v20), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
        *(uint128_t *)a2 = v_fmul32x4(v5, v_fmax_x86_32x4(0, v_shuffle32x4(v27, v27, 2, 2, 6, 6)));
    }
    *(ptr_u *)local_3b98 = (void *)&g_146696f80;
    sub_144e2aa90(local_3b88);
    return;
}
