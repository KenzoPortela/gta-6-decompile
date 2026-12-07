#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140880870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_140880ac0.h"
#include "americas/src/sub_story/game/peds/peds_1408812a0.h"
#include "americas/src/sub_story/game/script/script_145170650.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"

void sub_140880870(struct s_140880870_0 *a1, struct s_140880870_1 *a2)
{
    struct s_140880870_32 *v1;
    uint32_t v2, v7, v9, v13, v15;
    void *v3, *v4, *v6, *v10;
    uint8_t v5;
    struct s_140880ac0_1 *v8;
    float v11, v12, v22, v23;
    struct s_140880870_33 *v14;
    struct s_140880ac0_1 *v16;
    uint128_t v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29;
    uint64_t local_90;

    sub_1408812a0(a1, a2);
    local_90 = a2->f0x0_64;
    v1 = (struct s_140880870_32 *)sub_145170650(&local_90);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x35990_64 == 0x7fffffff7fffffff) {
        v2 = (uint32_t)v1->f0x359a8_16 - 256;
        if (v2 < v1->f0x35aec_32) {
            v3 = (void *)a1 + 16;
            v4 = (void *)((uint64_t)v2 * 272 + v1->f0x35af0_64);
            sub_140880ac0(a1, v4, a2, v3, 0);
            sub_140880ac0(a1, v4, a2, v3, 1);
        }
    }
    v5 = v1->f0x30510_8;
    if ((v5 & 4) == 0) {
        if ((v5 & 2) == 0) {
            if ((v1->f0x35c16_8 & 0x18) != 0) goto L_14088095e;
        }
        if (a1->f0x90_32 == 0) {
            return;
        }
        v6 = (void *)a1 + 16;
        v7 = 0;
        for (;;) {
            v8 = (struct s_140880ac0_1 *)sub_1451f2080(*(uint64_u *)a2->f0x8_64, (uint16_t)v7);
            if (v8 == NULL) {
                return;
            }
            sub_140880ac0(a1, v8, a2, v6, 1);
            v9 = v7 + 1;
            if (v9 >= a1->f0x90_32) {
                return;
            }
            v7 = v9;
        }
    }
L_14088095e:
    v10 = (void *)a1 + 16;
    v11 = *(float_u *)(a1->f0x8_64 + 68);
    v12 = v11 * v11;
    v13 = 0;
    for (;;) {
        v14 = *(ptr_u *)a2->f0x8_64;
        if ((uint8_t)sub_1451f20e0(v14) == 0) {
            v15 = 0;
        } else {
            v15 = v14->f0x4_32;
        }
        if (v13 >= v15) break;
        v16 = (struct s_140880ac0_1 *)sub_1451f2080(v14, (uint16_t)v13);
        if (v16 == NULL) break;
        v17 = *(uint128_t *)v16;
        v18 = v_fsub32x4(*(uint128_t *)((void *)v16 + 16), v17);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = *(uint128_t *)((void *)a1 + 80);
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if (!(v22 > 1.1920929e-7f)) {
            v23 = 0.0f;
        } else {
            v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v21, v17), v18), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) / v22;
        }
        v26 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23));
        v27 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v18, v_fsub32x4(v17, v21));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > v12)) {
            sub_140880ac0(a1, v16, a2, v10, 1);
        }
        v13 = v13 + 1;
    }
    return;
}
