#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f7c1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_141f7c1b0(struct class_1461efe00 *a1, struct s_141f7c1b0_1 *a2, uint8_t a3, void *a4)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v17;
    uint128_t v2, v4, v11, v12, v13, v14, v15, v16, v23, v25, v32;
    uint32_t v18, v24, v26, v27, v30, v31;
    struct s_141f7c1b0_32 *v19;
    struct s_141f7c1b0_33 *v20;
    struct s_141f7c1b0_34 *v21;
    struct s_141f7c1b0_35 *v22;
    uint8_t v28, v29;

    v1 = (void *)a1 + 432;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 464;
    v4 = *(uint128_t *)v3;
    if (a3 != 0) {
        if ((v_fcmp_olt32x4(v2, v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v5 = (void *)&g_149fef14c;
            v6 = (void *)&g_149fef144;
            v7 = (void *)&g_149fef148;
        } else {
            v8 = v3;
            v5 = (void *)&g_149fef14c;
            v6 = (void *)&g_149fef144;
            v7 = (void *)&g_149fef148;
            *(uint128_t *)v3 = *(uint128_t *)v1;
            v4 = *(uint128_t *)v8;
        }
    } else if ((v_fcmp_olt32x4(v4, v2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v9 = a4;
        v5 = (void *)&g_149fef140;
        v6 = (void *)&g_149fef138;
        v7 = (void *)&g_149fef13c;
        *(uint128_t *)v3 = *(uint128_t *)v1;
        v4 = *(uint128_t *)v9;
    } else {
        v10 = a4;
        v5 = (void *)&g_149fef140;
        v6 = (void *)&g_149fef138;
        v7 = (void *)&g_149fef13c;
        v4 = *(uint128_t *)v10;
    }
    v11 = *(uint32_u *)v5;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rcpps(v12);
    v14 = *(uint32_u *)v7;
    v15 = (uint128_t)as_u32(*(float_u *)v6 - *(float_u *)v7);
    v16 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v_fsub32x4(v4, v2)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    v17 = (void *)a1 + 480;
    *(uint128_t *)v17 = v16;
    v18 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v18) != 0) {
        v19 = (struct s_141f7c1b0_32 *)sub_144da6540(v18);
        if (v19 != NULL) {
            v20 = (struct s_141f7c1b0_33 *)v19->f0x10c8_64;
            if (v20 != NULL) {
                if ((uint8_t)sub_14501bbd0(v20->f0xfc0_32, v20->f0x1010_8) != 0) goto L_141f7c274;
            }
        }
        v21 = (struct s_141f7c1b0_34 *)sub_144d9f7c0(v18);
        if (v21 != NULL) {
            v22 = (struct s_141f7c1b0_35 *)v21->f0x1eb0_64;
            if (v22 != NULL) {
                v23 = (uint128_t)as_u32(v22->f0x424_f32 * v22->f0x434_f32);
                *(uint128_t *)v17 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16);
            }
        }
    }
L_141f7c274:
    v24 = *(uint32_u *)&g_14abbef40;
    v25 = (uint128_t)as_u32(a1->f0x1c0_f32 - *(float_u *)a4);
    *(uint128_t *)&a1->f0x1c0_32 = *(uint128_t *)a4;
    if (as_f32((uint32_t)(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_149fef150) {
        v26 = a1->f0x214_32;
        if (v26 != 0) {
            v27 = v26 + *(uint32_u *)&g_149fef154;
            if (v24 >= v27) {
            } else {
                a1->f0x218_32 = v24;
                a1->f0x211_8 = 1;
            }
        }
        a1->f0x214_32 = v24;
        a1->f0x210_8 = 1;
        v28 = a1->f0x211_8;
    } else {
        v29 = a1->f0x211_8;
        v28 = v29;
        if (v29 == 1) {
            v30 = a1->f0x218_32;
            if (v30 != 0 && v24 > v30 + *(uint32_u *)&g_149fef158) {
                a1->f0x218_32 = 0;
                a1->f0x211_8 = 0;
                v28 = 0;
            }
        }
        v31 = a1->f0x214_32;
        if (v31 != 0 && v24 > v31 + *(uint32_u *)&g_149fef154) {
            a1->f0x214_32 = 0;
            a1->f0x210_8 = 0;
        }
    }
    if ((v28 & 1) != 0) {
        v32 = *(uint32_u *)&g_149fef15c;
        *(uint128_t *)v17 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    }
    return;
}
