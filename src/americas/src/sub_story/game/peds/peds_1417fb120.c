#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417fb120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_14162b0f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/streaming/streaming_145418d20.h"

uint64_t class_1463547a0__vf12(uint64_t a1, struct s_1417fb120_1 *a2)
{
    uint32_t v1, v15, v18;
    struct s_1417fb120_32 *v2;
    struct s_1417fb120_33 *v3;
    uint8_t v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1417fb120_34 *v6;
    float v16;
    struct s_1417fb2f0_0 *v17;
    uint128_t local_48;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1417fb120_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1417fb120_33 *)sub_144e59150(v1);
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v4 = !(0.5f > (float)(int64_t)(uint64_t)(uint32_t)sub_145418d20(v3->f0x154_32) * 0.001f);
    }
    sub_145404590(v1, &local_48);
    v5 = local_48;
    v6 = (struct s_1417fb120_34 *)v2->f0x11e8_64;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.010000001f)) {
        if (v6 != NULL) {
            if ((uint8_t)sub_14047f810(v6->f0x2748_32, v6->f0x2760_8, 1000) != 0) goto L_b6;
        }
        v9 = *(uint128_t *)((void *)a2 + 80);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
        goto L_b11;
    }
L_b6:
    if (((v4 ^ 1) | (v6 == NULL)) == 0) {
        v15 = v6->f0x28ac_32;
        if (v15 == 5) {
            v16 = v6->f0x28a0_f32;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) goto L_1417fb20b;
        } else if (v15 == 0) goto L_1417fb20b;
        v2->f0x10_8 = v2->f0x10_8 | 0x10;
    }
L_1417fb20b:
    v14 = *(uint128_t *)((void *)v2 + 5280);
L_b11:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
        v17 = (struct s_1417fb2f0_0 *)sub_144fa1860(a2->f0x9c_32);
        if (v17 != NULL) {
            sub_1417fb2f0(v17, v14, v_shuffle32x4(v14, v14, 1, 1, 3, 3));
        }
    }
    v18 = *(uint32_u *)&g_14abbef40;
    v2->f0x1614_32 = v18;
    v2->f0x98_8 = 0;
    return v18;
}

void sub_1417fb2f0(struct s_1417fb2f0_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_1417fb2f0_32 *v1;
    struct s_1417fb2f0_33 *v2;
    uint128_t v3, v4;

    v1 = (struct s_1417fb2f0_32 *)sub_144dd79f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_1417fb2f0_33 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_14047f810(v2->f0x2748_32, v2->f0x2760_8, 1000) != 0) {
                v3 = *(uint128_t *)((void *)v1 + 5280);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
                    v4 = atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3));
                    a1->f0x15a4_32 = v4;
                    return;
                }
            }
        }
    }
    v4 = sub_144f7b090(a2, a3);
    a1->f0x15a4_32 = v4;
    return;
}
