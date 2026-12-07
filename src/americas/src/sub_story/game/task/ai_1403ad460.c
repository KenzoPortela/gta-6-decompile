#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403ad460.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae00.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/task/ai_145246fc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1403ad460(struct s_1403ad460_0 *a1, void *a2, struct s_1403ad460_2 *a3)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4;
    struct s_1403ad460_33 *v5;
    struct s_145246fd0_2 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint32_t v28;
    uint8_t local_238[64];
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
    v6 = *(uint8_t *)(sub_144febb80(a1) + 31);
    v7 = (struct s_145246fd0_2 *)sub_1451d7080(v6, v5, local_1f8);
    v8 = *(uint128_t *)((void *)a3 + 80);
    v9 = *(uint128_t *)((void *)a3 + 128);
    v10 = *(uint128_t *)((void *)a3 + 96);
    v11 = *(uint128_t *)((void *)a3 + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9);
    __chkstk();
    v14 = *(uint128_t *)(a2 + 16);
    v15 = *(uint128_t *)a2;
    v16 = v_shuffle32x4(v8, v11, 0, 4, 1, 5);
    v17 = *(uint128_t *)((void *)a1 + 1264);
    v18 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    *(uint64_u *)local_b0 = 0xffffffff00000000;
    *(uint16_u *)&local_b0[8] = 0xffff;
    v19 = v_shuffle32x4(v_shuffle32x4(v8, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v20 = v_shuffle32x4(v16, v18, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v16, v18, 2, 6, 3, 7);
    v22 = v_fsub32x4(v14, v13);
    v23 = v_fsub32x4(v15, v13);
    v24 = (uint32_t)v22;
    v25 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20)));
    v26 = (uint32_t)v23;
    v27 = v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    *(uint128_t *)local_238 = v27;
    *(uint128_t *)&local_238[16] = v25;
    *(uint128_t *)&local_238[32] = v_fsub32x4(v_fmin_x86_32x4(v27, v25), v17);
    *(uint128_t *)&local_238[48] = v_fadd32x4(v_fmax_x86_32x4(v27, v25), v17);
    v28 = a3->f0x10_32;
    *(uint128_t *)local_f8 = v8;
    *(uint128_t *)&local_f8[16] = v10;
    *(uint128_t *)&local_f8[32] = v11;
    *(uint128_t *)&local_f8[48] = v13;
    *(ptr_u *)&local_f8[64] = a3;
    sub_14031bc70(local_b0, v28);
    sub_145246fc0(a1, local_238, v7, local_f8);
    return;
}
