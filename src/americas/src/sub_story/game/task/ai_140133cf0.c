#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140133cf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int8_t sub_140133cf0(struct s_140133cf0_0 *a1, float a2, uint8_t a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    float v8, v33, v34;
    struct s_1401e4c00_0 *v9;
    bool v35;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    sub_144e40a00(a1, &local_c8);
    v2 = local_c8;
    v3 = *(uint128_t *)(v1 + 80);
    local_d8 = v3;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    local_e8 = *(uint128_t *)(v1 + 64);
    v8 = *(float_u *)(v1 + 104);
    *(uint128_t *)local_f8 = *(uint128_t *)(v1 + 96);
    v9 = (struct s_1401e4c00_0 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v9 != NULL) {
        sub_1401e4c00(v9, &local_d8, &local_e8, local_f8, 0x7f7fffff);
        v8 = *(float_u *)&local_f8[8];
    }
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2), v3);
    if (v8 != 0.0f) {
        v11 = *(uint128_t *)local_f8;
        v12 = v_shuffle32x4(v_fmul32x4(v11, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (0.08f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            v14 = 0x3f80000000000000;
            v15 = 0x3f800000;
            v11 = u128(0x3f800000, 0x0);
        } else {
            v14 = local_d8;
            v15 = local_e8;
        }
    } else {
        v14 = 0x3f80000000000000;
        v15 = 0x3f800000;
        v11 = u128(0x3f800000, 0x0);
    }
    v16 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v15, v10), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = (uint128_t)as_u32(a2);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (a3 == 0) {
        v22 = local_c8;
        v23 = v_shuffle32x4(v_fmul32x4(v11, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v11);
    } else {
        v26 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v25 = v_fmul32x4(v_fmul32x4(v11, v21), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v22 = local_c8;
    }
    v28 = v_fadd32x4(v25, v_fmul32x4(v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v14)), v21));
    v29 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    v35 = v33 > v34;
    if (v33 > v34) {
        *(ptr_u *)local_98 = local_b8;
        *(ptr_u *)&local_98[8] = (void *)sub_142e16150;
        *(ptr_u *)local_b8 = a1;
        *(ptr_u *)&local_98[16] = (void *)sub_1403a85f0;
        *(uint128_t *)&local_b8[16] = v28;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_98);
        *(uint128_t *)a4 = v28;
    }
    return v35;
}
