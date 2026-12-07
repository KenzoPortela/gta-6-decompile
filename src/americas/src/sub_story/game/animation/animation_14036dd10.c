#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036dd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/scene/scene_140d1fc40.h"
#include "americas/src/sub_story/game/physics/physics_142455ff0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"

void sub_14036dd10(struct s_14036dd10_0 *a1, void *a2)
{
    struct s_14036dd10_32 *v1, *v4, *v27, *v29;
    struct s_14036dd10_33 *v2;
    uint64_t v3, v5, v28, v36, v37, v43;
    uint32_t v6, v30, v31, v32;
    uint8_t v7;
    void *v8, *v10, *v11, *v33, *v34, *v39;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v35, v38,
        v40, v42, v44, v45, v46, v47, v48, v49, v50;
    struct s_14026e850_1 *v41;
    uint8_t local_100[8];
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    sub_140d1f410(a1, local_e8);
    sub_140d1fc40(a1, local_78);
    v1 = (struct s_14036dd10_32 *)a1->f0x0_64;
    v2 = (struct s_14036dd10_33 *)v1->f0x20_64;
    if (v2 != NULL && (v2->f0x26e_8 & 2) != 0) {
        v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v4 = (struct s_14036dd10_32 *)a1->f0x0_64;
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
                v9 = *(uint128_t *)((void *)v2 + 192);
                v10 = *(ptr_u *)((void *)v2 + ((uint64_t)*(uint8_t *)(v8 + 909) << 3) + 784);
                v11 = *(ptr_u *)((void *)v2 + ((uint64_t)*(uint8_t *)(v8 + 908) << 3) + 784);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9);
                v14 = *(uint128_t *)(v10 + 224);
                v15 = v_fsub32x4(*(uint128_t *)&local_78[48], v13);
                v16 = v_fsub32x4(*(uint128_t *)&local_e8[48], v13);
                v17 = *(uint128_t *)(v11 + 224);
                v18 = *(uint128_t *)&local_e8[16];
                v19 = *(uint128_t *)local_e8;
                v20 = *(uint128_t *)&local_e8[32];
                v21 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
                v22 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7), *(uint128_u *)(v11 + 208)))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7), *(uint128_u *)(v10 + 208))));
                v23 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
                v24 = (uint32_t)v22;
                v25 = v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v26 = v_fmuladd32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v21, 0, 4, 1, 5)));
                *(uint128_t *)a2 = v_fmuladd32x4(v25, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v26);
                return;
            }
        }
    }
    sub_142455ff0(a1, local_100);
    v27 = (struct s_14036dd10_32 *)a1->f0x0_64;
    v28 = sub_1401c0010(v27, *(uint16_u *)(*(uint64_u *)(v27->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
    v29 = (struct s_14036dd10_32 *)a1->f0x0_64;
    if (v29 == NULL) {
        v30 = 0;
    } else {
        v31 = v29->f0x10_32;
        v30 = v31 + (v31 == 0);
    }
    v32 = *(uint32_u *)local_100;
    v33 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v34 = v33 + ((uint32_t)(uint16_t)v32 << 4);
    if (*(uint16_u *)(v34 + 8) != (uint16_t)(v32 >> 16) || *(uint64_u *)v34 == 0) {
        local_f8 = 0;
    } else {
        v35 = *(uint128_t *)&local_e8[48];
        v36 = *(uint64_u *)local_100;
        v37 = (uint32_t)(uint16_t)v36 << 4;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v38);
        local_88 = v35;
        sub_14026e850(&local_f8, *(uint64_u *)(v33 + v37), v36, &local_88, (uint32_t)(uint16_t)v38 | 0x10000);
        v33 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v28 = (uint32_t)v28;
    }
    v39 = v33 + ((uint32_t)(uint16_t)v30 << 4);
    if (*(uint16_u *)(v39 + 8) != (uint16_t)(v30 >> 16)) {
        v40 = 0;
    } else {
        v41 = *(ptr_u *)v39;
        if (v41 == NULL) {
            v40 = 0;
        } else {
            v42 = *(uint128_t *)&local_78[48];
            v43 = v30 | ((uint64_t)(uint16_t)v28 << 32) | 0xffff000000000000;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v44);
            local_a8 = v42;
            sub_14026e850(&local_98, v41, v43, &local_a8, (uint32_t)(uint16_t)v44 | 0x10000);
            v40 = local_98;
        }
    }
    v22 = v_fsub32x4(v40, local_f8);
    v45 = *(uint128_t *)&local_e8[16];
    v46 = *(uint128_t *)local_e8;
    v47 = *(uint128_t *)&local_e8[32];
    v48 = v_shuffle32x4(v46, v47, 0, 4, 1, 5);
    v49 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
    v50 = (uint32_t)v22;
    v25 = v_shuffle32x4(v_shuffle32x4(v46, v47, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v26 = v_fmuladd32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v49, 0, 4, 1, 5), v_shuffle32x4(v50, v50, 0, 0, 0, 0)));
    *(uint128_t *)a2 = v_fmuladd32x4(v25, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v26);
    return;
}
