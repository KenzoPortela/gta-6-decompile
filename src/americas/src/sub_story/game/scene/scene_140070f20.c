#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140070f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/task/ai_144ed2040.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"

int32_t sub_140070f20(void *a1, struct s_140070f20_1 *a2, uint8_t a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    uint32_t v30;
    uint32_t local_5c;

    v1 = a3;
    *(uint128_t *)(a1 + ((uint32_t)a3 << 4)) = *(uint128_t *)((void *)a2 + 576);
    v2 = *(uint128_t *)&a2->f0x210_32;
    v3 = *(uint128_t *)((void *)a2 + 544);
    v4 = *(uint128_t *)((void *)a2 + 560);
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = a2->f0x238_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a2->f0x210_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a2->f0x224_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), v26));
    *(uint64_u *)(a1 + (v1 << 3) + 64) = (f32_to_i32_trunc(as_f32((uint32_t)v29)) & 0xffff) | ((f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3))) << 16) | (((uint64_t)(f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2))) & 0xffff) << 32) | ((uint64_t)f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v29, v29, 3, 3, 7, 7))) << 48)));
    sub_144ed2040(a1, a2, a3);
    sub_140071140(&local_5c, a2);
    v30 = local_5c;
    *(uint32_u *)(a1 + (v1 << 2) + 80) = v30;
    return v30;
}

void sub_140071140(void *a1, struct s_140071140_1 *a2)
{
    struct s_140071140_32 *v1;
    uint32_t v2;
    struct s_140071140_33 *v3;

    *(uint32_u *)a1 = 0xfffcffff;
    v1 = (struct s_140071140_32 *)sub_144e40400(a2->f0x3c4_32);
    if (v1 != NULL) {
        v2 = v1->f0x424_32;
    } else {
        v3 = (struct s_140071140_33 *)sub_145230430(a2);
        if (v3 != NULL && v3->f0x30_8 != 1) {
            sub_144dece10(a1, v3); return;
        }
        if (a2->f0x38c_8 != 1) {
            v2 = a2->f0x424_32;
        } else {
            if (a2->f0x400_8 == 0) {
                sub_1451a1110(a1); return;
            }
            v2 = a2->f0x3fc_32;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}
