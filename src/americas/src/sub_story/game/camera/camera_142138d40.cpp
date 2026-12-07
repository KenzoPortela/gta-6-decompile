#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142138d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int8_t sub_142138d40(struct class_1466cbc60 *a1)
{
    struct s_142138d40_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_142138d40_33 *v3, *v16;
    uint8_t v7;
    uint128_t v8, v9, v10, v12, v13, v14, v15;
    void *v11;
    struct s_142138d40_34 *v17;
    uint8_t local_e8[92];

    v1 = (struct s_142138d40_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_142138d40_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return 1;
    }
    v4 = a1->f0x2c0_32;
    v5 = *(uint32_u *)&g_14abbef40;
    if (v5 < v4 + 1000) {
        v6 = v4;
    L_b2:
        v7 = v6 != -1;
        if ((v7 & (v5 >= v6 + 5000)) != 0) {
            return 0;
        }
        v3 = (struct s_142138d40_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v7);
        return 1;
    }
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    v11 = ((char *)((void *)a1)) + 720;
    v12 = v_fsub32x4(v10, *(uint128_u *)v11);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = (struct s_142138d40_33 *)sub_144dd79f0(v2);
    if (v16 == NULL) {
        if (!(as_f32((uint32_t)v15) > 0.0225f)) {
            v6 = v4;
            v3 = v16;
            v7 = v6 != -1;
            if ((v7 & (v5 >= v6 + 5000)) != 0) {
                return 0;
            }
            v3 = (struct s_142138d40_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v7);
            return 1;
        }
        if (!(v3->f0x1490_f32 > 0.0f)) {
            v6 = v4;
            v3 = v16;
            v7 = v6 != -1;
            if ((v7 & (v5 >= v6 + 5000)) != 0) {
                return 0;
            }
            v3 = (struct s_142138d40_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v7);
            return 1;
        }
    } else if (!(v3->f0x1490_f32 > 0.0f)) {
        v17 = (struct s_142138d40_34 *)v16->f0x11e8_64;
        if (v17 == NULL) {
            v6 = v4;
            v3 = v16;
            goto L_b2;
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
        v16 = (struct s_142138d40_33 *)sub_145156580(v17->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v17->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]);
        if (!(as_f32((uint32_t)v15) > 0.0225f)) {
            v6 = v4;
            v3 = v16;
            goto L_b2;
        }
        if ((uint8_t)(uint64_t)v16 == 0) {
            v6 = v4;
            v3 = v16;
            goto L_b2;
        }
    } else if (!(as_f32((uint32_t)v15) > 0.0225f)) {
        v6 = v4;
        v3 = v16;
        goto L_b2;
    }
    *(uint128_t *)v11 = v10;
    a1->f0x2c0_32 = v5;
    v6 = v5;
    v3 = v16;
    v7 = v6 != -1;
    if ((v7 & (v5 >= v6 + 5000)) != 0) {
        return 0;
    }
    v3 = (struct s_142138d40_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v7);
    return 1;
}
