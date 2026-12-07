#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141abba00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/animation/animation_141abb820.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

void sub_141abba00(struct s_141abba00_0 *a1, struct class_1466998a0 *a2, uint8_t a3)
{
    void *v1;
    struct s_141abba00_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v20, v21, v22, v23;
    struct s_141abba00_35 *v4;
    float v14;
    uint64_t v17, v18;
    struct class_1465e3520 *v19;
    uint128_t local_a8;
    uint8_t local_98[60];

    v1 = (void *)a1 + 144;
    if (a3 == 0) {
        sub_141372fb0(a1, 19, v1); return;
    }
    if (sub_1415fd060(a1, 19, v1) != 0) {
        return;
    }
    v2 = (struct s_141abba00_32 *)a1->f0x20_64;
    a2->vt->vf22(a2, &local_a8);
    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 123) != 1) {
        v3 = local_a8;
    } else {
        v4 = (struct s_141abba00_35 *)sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8));
        v5 = v4->f0x40_32;
        v6 = v4->f0x44_32;
        v7 = v4->f0x48_32;
        a2->vt->vf17(a2, local_98);
        v8 = *(uint128_t *)local_98;
        v9 = *(uint128_t *)&local_98[32];
        v10 = *(uint128_t *)&local_98[16];
        v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v11, v12, 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0))))), local_a8);
    }
    a2->vt->vf17(a2, local_98);
    if (*(uint8_t *)(a1->f0x20_64 + 288) != 1) {
        v13 = (uint32_t)v3;
        v14 = v2->f0x26c_f32;
        v15 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_98)));
        v16 = v_fmul32x4(v15, v15);
        v17 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v14 * v14) << 16;
    } else {
        v17 = (a1->f0x1088_32 << 6) & 0x10000;
    }
    a1->f0xf78_64 = (a1->f0xf78_64 & 0xfffffffffffeffff) | v17;
    v18 = v17 != 0 ? (uint64_t)v2 + 544 : (uint64_t)v2 + 468;
    v19 = (struct class_1465e3520 *)sub_14148c4c0(a1, 19, v1);
    v20 = *(uint64_u *)v18;
    v21 = *(uint32_u *)(v18 + 20);
    v22 = v_shuffle32x4(v_shuffle32x4(v20, (uint128_t)*(uint32_u *)(v18 + 8), 1, 0, 4, 7), v20, 0, 1, 2, 5);
    v23 = *(uint64_u *)(v18 + 12);
    *(ptr_u *)local_98 = (void *)&g_14669b968;
    *(uint128_t *)&local_98[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v22, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_98[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v23, v21, 1, 0, 4, 7), v23, 0, 1, 2, 5), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_98[48] = 0;
    *(uint32_u *)&local_98[56] = 0x3f800000;
    sub_141abb820(v19, a2, 0x4d7a5337, local_98);
    return;
}
