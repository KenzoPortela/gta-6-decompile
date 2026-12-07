#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140c8aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6630.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae00.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140c8aea0(struct s_140c8aeb0_0 *a1, void *a2, struct s_140c8aeb0_2 *a3)
{
    sub_140c8aeb0(a1, a2, a3); return;
}

void sub_140c8aeb0(struct s_140c8aeb0_0 *a1, void *a2, struct s_140c8aeb0_2 *a3)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4;
    struct s_140c8aeb0_33 *v5;
    struct s_1402a6640_2 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t v39;
    uint8_t local_288[64];
    uint8_t local_248[256];
    uint8_t local_148[72];
    uint8_t local_100[40];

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
    v7 = (struct s_1402a6640_2 *)sub_1451d7080(v6, v5, local_248);
    v8 = *(uint128_t *)((void *)a3 + 80);
    v9 = *(uint128_t *)((void *)a3 + 128);
    v10 = *(uint128_t *)((void *)a3 + 96);
    v11 = *(uint128_t *)((void *)a3 + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9);
    __chkstk();
    v14 = *(uint128_t *)a2;
    v15 = *(uint128_t *)(a2 + 48);
    v16 = *(uint128_t *)(a2 + 16);
    v17 = *(uint128_t *)(a2 + 32);
    *(uint64_u *)local_100 = 0xffffffff00000000;
    *(uint16_u *)&local_100[8] = 0xffff;
    v18 = v_fsub32x4(v15, v13);
    v19 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v14, v11), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v16, v10), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v16, v11), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v17, v8), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v17, v10), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v17, v11), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_100[24] = v_shuffle32x4(v_fmul32x4(v14, v8), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v18, v8), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v18, v10), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v18, v11), 0, 0, 1, 2, 7);
    v31 = *(uint128_t *)&local_100[24];
    v32 = v_fadd32x4(v_shuffle32x4(v31, v19, 0, 2, 4, 6), v_shuffle32x4(v31, v19, 1, 3, 5, 7));
    *(uint128_t *)local_288 = v_fadd32x4(v_shuffle32x4(v32, v27, 0, 2, 4, 6), v_shuffle32x4(v32, v27, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
    *(uint128_t *)&local_288[16] = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
    *(uint128_t *)&local_288[32] = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    *(uint128_t *)&local_288[48] = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
    v39 = a3->f0x10_32;
    *(uint128_t *)local_148 = v8;
    *(uint128_t *)&local_148[16] = v10;
    *(uint128_t *)&local_148[32] = v11;
    *(uint128_t *)&local_148[48] = v13;
    *(ptr_u *)&local_148[64] = a3;
    sub_14031bc70(local_100, v39);
    sub_1402a6630(a1, local_288, v7, local_148);
    return;
}
