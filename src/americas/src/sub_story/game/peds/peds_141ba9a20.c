#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ba9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_1414f08c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30b0.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae00.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141ba9a20(struct s_141ba9a30_0 *a1, struct s_141ba9a30_1 *a2, struct s_141ba9a30_2 *a3)
{
    sub_141ba9a30(a1, a2, a3); return;
}

void sub_141ba9a30(struct s_141ba9a30_0 *a1, struct s_141ba9a30_1 *a2, struct s_141ba9a30_2 *a3)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4;
    struct s_141ba9a30_33 *v5;
    struct s_1415c30c0_2 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    uint32_t v32;
    uint8_t local_248[80];
    uint8_t local_1f8[256];
    uint8_t local_f8[72];
    uint8_t local_b0[10];

    if (a3->f0x38_64 == 0) {
        v1 = 1;
    } else {
        v1 = (a3->f0x1c_8 & 8) == 0;
    }
    if ((uint8_t)sub_144e4ae00(a1, a3, a1->f0x492_8) == 0) {
        return;
    }
    if (a1->f0x48e_8 == 1) {
        v2 = a1->f0x430_64;
        v3 = a1->f0x438_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(a3);
        } else {
            v4 = ((fn_t)v3)(v2, a3);
        }
        if ((uint8_t)v4 == 0) {
            return;
        }
    }
    if ((v1 | (a1->f0x493_8 ^ 1)) != 1 || (a1->f0x494_8 == 1 && (a3->f0x19_8 & 0x10) != 0)) {
        return;
    }
    v5 = *(ptr_u *)(a3->f0x8_64 + 32);
    if (v5->f0x10_8 != 6 || v5->f0x88_64 == 0) {
        if ((a1->f0x480_64 & a3->f0xf8_64) != 0) {
            return;
        }
    }
    v6 = *(uint8_t *)(sub_14010a570(a1) + 31);
    v7 = (struct s_1415c30c0_2 *)sub_1451d7080(v6, v5, local_1f8);
    v8 = *(uint128_t *)((void *)a3 + 80);
    v9 = *(uint128_t *)((void *)a3 + 128);
    v10 = *(uint128_t *)((void *)a3 + 96);
    v11 = *(uint128_t *)((void *)a3 + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9);
    __chkstk();
    v14 = v_shuffle32x4(v8, v11, 0, 4, 1, 5);
    v15 = v_fsub32x4(*(uint128_t *)((void *)a2 + 64), v13);
    v16 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), v13);
    v17 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v_shuffle32x4(v8, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v19 = v_shuffle32x4(v14, v17, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v14, v17, 2, 6, 3, 7);
    v21 = (uint32_t)v15;
    v22 = (uint32_t)v16;
    *(uint128_t *)&local_248[48] = v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v19)));
    *(uint128_t *)&local_248[64] = v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19)));
    v23 = a2->f0x0_32;
    v24 = a2->f0x4_32;
    v25 = a2->f0x8_32;
    v26 = a2->f0x18_32;
    v27 = a2->f0x28_32;
    v28 = a2->f0x10_32;
    v29 = a2->f0x14_32;
    v30 = a2->f0x20_32;
    v31 = a2->f0x24_32;
    *(uint128_t *)local_248 = v_fmuladd32x4(v18, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v19)));
    *(uint64_u *)local_b0 = 0xffffffff00000000;
    *(uint16_u *)&local_b0[8] = 0xffff;
    *(uint128_t *)&local_248[16] = v_fmuladd32x4(v18, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v19)));
    *(uint128_t *)&local_248[32] = v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v19)));
    v32 = a3->f0x10_32;
    *(uint128_t *)local_f8 = v8;
    *(uint128_t *)&local_f8[16] = v10;
    *(uint128_t *)&local_f8[32] = v11;
    *(uint128_t *)&local_f8[48] = v13;
    *(ptr_u *)&local_f8[64] = a3;
    sub_14031bc70(local_b0, v32);
    sub_1415c30b0(a1, local_248, v7, local_f8);
    return;
}
