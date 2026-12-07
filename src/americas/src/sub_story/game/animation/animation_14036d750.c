#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/physics/physics_142455ff0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"

void sub_14036d750(struct s_14036d750_0 *a1, void *a2)
{
    struct s_14036d750_32 *v1, *v4, *v19, *v20, *v37, *v42;
    struct s_14036d750_33 *v2;
    uint64_t v3, v5, v26, v29, v39, v41, v43;
    uint32_t v6, v21, v22, v23, v44;
    uint8_t v7;
    void *v8, *v24, *v25, *v30;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v28, v31, v32, v33, v34, v35, v36, v40;
    struct s_14026fee0_1 *v27;
    struct s_14036d750_34 *v38;
    uint8_t local_a0[8];
    uint128_t local_98;
    uint8_t local_88[48];
    uint128_t local_48;

    sub_140d1f410(a1, local_88);
    v1 = (struct s_14036d750_32 *)a1->f0x0_64;
    v2 = (struct s_14036d750_33 *)v1->f0x20_64;
    if (v2 != NULL && (v2->f0x26e_8 & 2) != 0) {
        v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v4 = (struct s_14036d750_32 *)a1->f0x0_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = (uint8_t)sub_145022f60(v2, ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
        if (v7 != 255) {
            v8 = *(ptr_u *)((void *)v2 + ((uint64_t)v7 << 3) + 1048);
            if (v8 != NULL) {
                v9 = *(uint128_t *)local_88;
                v10 = *(uint128_t *)&local_88[32];
                v11 = *(uint128_t *)&local_88[16];
                v12 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
                v13 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
                v14 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)((void *)v2 + ((uint64_t)*(uint8_t *)(v8 + 909) << 3) + 784) + 224), *(uint128_u *)(*(uint64_u *)((void *)v2 + ((uint64_t)*(uint8_t *)(v8 + 908) << 3) + 784) + 224));
                v15 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
                v16 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
                v17 = v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v18 = (uint32_t)v14;
                *(uint128_t *)a2 = v_fmuladd32x4(v17, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
                return;
            }
        }
    }
    sub_142455ff0(a1, local_a0);
    v19 = (struct s_14036d750_32 *)a1->f0x0_64;
    sub_1401c0010(v19, *(uint16_u *)(*(uint64_u *)(v19->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
    v20 = (struct s_14036d750_32 *)a1->f0x0_64;
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v22 = v20->f0x10_32;
        v21 = v22 + (v22 == 0);
    }
    v23 = *(uint32_u *)local_a0;
    v24 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v25 = v24 + ((uint32_t)(uint16_t)v23 << 4);
    if (*(uint16_u *)(v25 + 8) != (uint16_t)(v23 >> 16) || *(uint64_u *)v25 == 0) {
        local_98 = 0;
    } else {
        v26 = *(uint64_u *)local_a0;
        v27 = *(ptr_u *)(v24 + ((uint32_t)(uint16_t)v26 << 4));
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v28);
        sub_14026fee0(&local_98, v27, v26, (uint32_t)(uint16_t)v28 | 0x10000);
        v24 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    }
    v29 = (uint32_t)(uint16_t)v21 << 4;
    v30 = v24 + v29;
    if (*(uint16_u *)(v30 + 8) != (uint16_t)(v21 >> 16)) {
        v31 = 0;
        v32 = *(uint128_t *)&local_88[16];
        v33 = *(uint128_t *)local_88;
        v34 = *(uint128_t *)&local_88[32];
        v35 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
        v36 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
        v14 = v_fsub32x4(v31, local_98);
        v15 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v35, v36, 2, 6, 3, 7);
        v17 = v_shuffle32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v18 = (uint32_t)v14;
        *(uint128_t *)a2 = v_fmuladd32x4(v17, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
        return;
    }
    if (*(uint64_u *)v30 == 0) {
        v31 = 0;
        v32 = *(uint128_t *)&local_88[16];
        v33 = *(uint128_t *)local_88;
        v34 = *(uint128_t *)&local_88[32];
        v35 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
        v36 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
        v14 = v_fsub32x4(v31, local_98);
        v15 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v35, v36, 2, 6, 3, 7);
        v17 = v_shuffle32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v18 = (uint32_t)v14;
        *(uint128_t *)a2 = v_fmuladd32x4(v17, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
        return;
    }
    v37 = (struct s_14036d750_32 *)a1->f0x0_64;
    v38 = (struct s_14036d750_34 *)v37->f0x30_64;
    v39 = (uint64_t)a1->f0x8_8 * 432;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v40);
    v41 = sub_1401c0010(v37, *(uint16_u *)(v38->f0x18_64 + v39 + 386));
    v42 = (struct s_14036d750_32 *)a1->f0x0_64;
    if (v42 == NULL) {
        v43 = 0;
    } else {
        v44 = v42->f0x10_32;
        v43 = v44 + (v44 == 0);
    }
    sub_14026fee0(&local_48, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v29), ((uint64_t)(uint16_t)v41 << 32) | v43 | 0xffff000000000000, (uint32_t)(uint16_t)v40 | 0x10000);
    v31 = local_48;
    v32 = *(uint128_t *)&local_88[16];
    v33 = *(uint128_t *)local_88;
    v34 = *(uint128_t *)&local_88[32];
    v35 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
    v36 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
    v14 = v_fsub32x4(v31, local_98);
    v15 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v35, v36, 2, 6, 3, 7);
    v17 = v_shuffle32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v18 = (uint32_t)v14;
    *(uint128_t *)a2 = v_fmuladd32x4(v17, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    return;
}
