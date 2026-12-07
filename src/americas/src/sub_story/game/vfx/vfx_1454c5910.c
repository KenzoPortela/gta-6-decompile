#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/peds/peds_1406e3c00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"

void sub_1454c5910(struct s_1454c5910_0 *a1, void *a2, void *a3)
{
    struct s_1454c5910_32 *v1;
    uint32_t v2, v29, v31;
    void *v3, *v5, *v7, *v9, *v10, *v22, *v23, *v30, *v33, *v35, *v36, *v49;
    uint64_t v4, v6, v32, v34;
    struct s_1454c5910_33 *v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47;
    struct s_1454c5910_39 *v21;
    struct s_1451c5ee0_0 *v24;
    struct s_1454c5910_40 *v25;
    struct s_144dece10_1 *v26;
    struct s_1454c5910_34 *v27;
    struct s_1454c5910_35 *v28;
    struct s_1454c5910_36 *v37;
    struct s_1454c5910_37 *v48;
    uint32_t local_94;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1454c5910_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x34_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x38_64;
        v4 = (uint64_t)v2 * 272;
        v5 = v3 + 104;
        v6 = 0;
        do {
            v7 = v5 + v6;
            if (sub_144da31b0(v7) == 0) {
                v8 = *(ptr_u *)(v3 + v6 + 96);
                if (v8 == NULL || v8->f0x3d7_8 != 1) goto continue_b6;
            }
            v9 = v3 + v6;
            if (*(uint8_t *)(v9 + 266) != 0) goto continue_b6;
            v10 = v9 + 64;
            if (*(uint64_u *)(*(uint64_u *)v10 + 224) != (uint64_t)a1) goto continue_b6;
            v11 = *(uint128_t *)a2;
            v12 = *(uint128_t *)(a2 + 32);
            v13 = *(uint128_t *)(a2 + 16);
            v14 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)(a2 + 48));
            v15 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
            v16 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
            v17 = (uint32_t)v14;
            v18 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v15, v16, 0, 4, 1, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
            v19 = (uint32_t)v18;
            v20 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)(a3 + 16), v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
            *(uint128_t *)v9 = v20;
            v21 = (struct s_1454c5910_39 *)sub_144da31b0(v7);
            if (v21 != NULL) {
                v22 = (void *)(v21->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_78 = v20;
                sub_145020110(v22, &local_78, 1);
            }
            v23 = v9 + 72;
            v24 = *(ptr_u *)v23;
            if (v24 == NULL) goto continue_b6;
            local_68 = v20;
            sub_1451c5ee0(v24, &local_68);
            v25 = *(ptr_u *)v10;
            v26 = (struct s_144dece10_1 *)sub_144e65df0(v25->f0xe0_64, v25->f0x120_32);
            if (v26 != NULL) {
                sub_140221e60(*(uint64_u *)v23, v26);
            }
        continue_b6:
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    v27 = *(ptr_u *)&g_14a9f48e8;
    if (v27 == NULL) {
        return;
    }
    v28 = (struct s_1454c5910_35 *)v27->f0x8_64;
    v29 = v28->f0x34_32;
    if (v29 == 0) {
        return;
    }
    v30 = (void *)v28->f0x38_64;
    v31 = *(uint32_u *)&g_14ab73a8c;
    v32 = (uint64_t)v29 * 272;
    v33 = v30 + 104;
    local_90 = *(uint64_u *)&g_14ab73aa0;
    local_94 = v31;
    v34 = 0;
    do {
        v35 = v33 + v34;
        if (sub_144da31b0(v35) == 0) goto continue_b11;
        v36 = v30 + v34;
        if (*(uint8_t *)(v36 + 266) != 0) goto continue_b11;
        v37 = *(ptr_u *)(v36 + 64);
        if (v37 != NULL && v37->f0xe0_64 == (uint64_t)a1) {
            v38 = *(uint128_t *)a2;
            v39 = *(uint128_t *)(a2 + 32);
            v40 = *(uint128_t *)(a2 + 16);
            v41 = v_fsub32x4(*(uint128_t *)v36, *(uint128_u *)(a2 + 48));
            v42 = v_shuffle32x4(v38, v39, 0, 4, 1, 5);
            v43 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
            v44 = (uint32_t)v41;
            v45 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v38, v39, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v43, 0, 4, 1, 5), v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            v46 = (uint32_t)v45;
            v47 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), *(uint128_u *)(a3 + 16), v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
            *(uint128_t *)v36 = v47;
            v48 = (struct s_1454c5910_37 *)sub_144da31b0(v35);
            v49 = (void *)(v48->f0xd4_16 * local_94 + *(uint64_u *)(local_90 + (uint64_t)v48->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_88 = v47;
            sub_145020110(v49, &local_88, 1);
        }
    continue_b11:
        v34 = v34 + 272;
    } while (v32 != v34);
    return;
}
