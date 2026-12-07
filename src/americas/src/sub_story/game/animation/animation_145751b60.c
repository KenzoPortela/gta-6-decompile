#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145751b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/animation/animation_14454d690.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_145751b60(struct class_14662aab0 *a1, uint128_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v10, v12, v22, v28, v31, v34, v38;
    uint128_t v2, v11, v13, v14, v15, v26, v41;
    uint64_t v5, v23, v24, v25, v27, v29, v30, v32, v39, v40;
    bool v6, v20;
    float v7, v8, v16, v17, v18, v19, v21, v35, v36, v37;
    struct s_145751b60_32 *v9;
    struct s_145751b60_38 *v33;
    uint8_t local_458[48];
    uint128_t local_428;
    uint8_t local_418[72];
    uint8_t local_3d0[616];
    uint8_t local_9e[29];

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(sub_14506c3d0(v1),   &v2);
    if (as_f32((uint32_t)v2) >= 1.0f) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v5 = sub_14528e7f0(v4);
    v6 = v3 < a1->f0xb8_32 + 500;
    if ((uint8_t)v5 != 0) {
        v7 = 2.0f;
    } else {
        v7 = 1.0f;
    }
    v8 = *(float_u *)(g_14616bdb0 + ((uint64_t)v6 << 2));
    v9 = (struct s_145751b60_32 *)a1->f0x40_64;
    if (*(uint32_u *)&g_14abbef40 - v9->f0x624_32 < 5000) {
        v10 = *(uint32_u *)(sub_140007d70(v9) + 156);
        if ((uint8_t)sub_144e67180(v10) == 0) {
            v11 = 0;
        } else {
            v12 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
            sub_144e40a00(sub_1450bb780(v12), &local_428);
            v13 = local_428;
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
        }
        sub_14454d690(a1->f0x40_64, v11);
        v9 = (struct s_145751b60_32 *)a1->f0x40_64;
    }
    v18 = v8 * as_f32((uint32_t)a2);
    v19 = *(float_u *)(g_149e2d2a0 + ((uint64_t)*(uint8_t *)&g_149e2d2ac << 2));
    if (*(uint8_t *)(sub_140007d70(v9) + 250) != 8) {
        if ((uint8_t)(*(uint8_t *)(sub_140007d70(a1->f0x40_64) + 250) - 7) >= 2) goto L_b7;
    }
    v20 = *(uint8_t *)(sub_140007d70(a1->f0x40_64) + 250) == 8;
    v19 = *(float_u *)((v20 ? (uint64_t)&g_149e2d2b0 : (uint64_t)&g_149e2d2c0) + ((uint64_t)*(uint8_t *)(v20 ? (uint64_t)&g_149e2d2bc : (uint64_t)&g_149e2d2cc) << 2));
L_b7:
    v21 = f32_max_x86(0.35f, v18);
    if (!(v21 * v7 > 0.0f)) {
        return;
    }
    if (v3 <= a1->f0xac_32 + 100) {
        return;
    }
    sub_1452b3070(local_418);
    *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
    *(uint8_t *)&local_9e[22] = 0;
    *(uint64_u *)&local_3d0[608] = a1->f0x40_64 + 248;
    v22 = *(uint32_u *)&local_418[68];
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 3;
        v24 = (uint64_t)local_3d0;
        v25 = v23;
        for (;;) {
            if (*(uint32_u *)v24 == 0xb05d6c92) {
                *(uint32_u *)(v24 + 4) = a2;
                v26 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)a3), 0, 32);
                goto L_b12;
            }
            v24 = v24 + 8;
            v27 = v25 - 8;
            if (v25 == 8) break;
            v25 = v27;
        }
    }
    sub_14544b920(local_418, 0xb05d6c92, a2, 1);
    v28 = *(uint32_u *)&local_418[68];
    v26 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)a3), 0, 32);
    if (v28 != 0) {
        v23 = (uint64_t)v28 << 3;
    L_b12:
        v29 = 0;
        do {
            v30 = (uint64_t)local_458 + v29;
            if (*(uint32_u *)(v30 + 136) == 0x71c4fcc9) {
                *(uint32_u *)(v30 + 140) = v26;
                goto L_b17;
            }
            v29 = v29 + 8;
        } while (v23 != v29);
    }
    sub_14544b920(local_418, 0x71c4fcc9, v26, 1);
    v31 = *(uint32_u *)&local_418[68];
    if (v31 != 0) {
        v23 = (uint64_t)v31 << 3;
    L_b17:
        v32 = (uint64_t)local_3d0;
        do {
            if (*(uint32_u *)v32 == 0xa2694e84) {
                *(uint32_u *)(v32 + 4) = 0;
                goto L_b21;
            }
            v32 = v32 + 8;
            v23 = v23 - 8;
        } while (v23 != 0);
    }
    sub_14544b920(local_418, 0xa2694e84, 0.0f, 1);
L_b21:
    v33 = *(ptr_u *)(a1->f0x48_64 + 16);
    v34 = (uint32_t)sub_144e66270(v33->f0x18_32);
    if (v34 == 0xe38fcf16 || v34 == 0) {
        sub_144de1380(local_9e);
        return;
    }
    if ((uint32_t)f32_to_i64_trunc(v19) < a3) {
        v35 = 1.0f;
    } else {
        v36 = v33->f0x20_f32;
        v35 = f32_max_x86(f32_min_x86((v21 - v36) / (v33->f0x24_f32 - v36), 1.0f), *(float_u *)(g_149e2d250 + ((uint64_t)*(uint8_t *)&g_149e2d25c << 2)));
    }
    v37 = v35 * f32_max_x86(1.0f - as_f32((uint32_t)v2), 0.0f);
    if (!(v37 > 0.0f)) {
        sub_144de1380(local_9e);
        return;
    }
    v38 = *(uint32_u *)&local_418[68];
    if (v38 != 0) {
        v39 = (uint64_t)local_3d0;
        v40 = (uint64_t)v38 << 3;
        do {
            if (*(uint32_u *)v39 == 0x75c7d0b6) {
                *(float_u *)(v39 + 4) = v37;
                goto L_b31;
            }
            v39 = v39 + 8;
            v40 = v40 - 8;
        } while (v40 != 0);
    }
    sub_14544b920(local_418, 0x75c7d0b6, v37, 1);
L_b31:
    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xbfcb2678,   &v41);
    *(uint32_u *)&local_9e[18] = v41;
    sub_1404a72c0(a1, v33->f0x18_64, 0, local_418, 1);
    a1->f0xac_32 = v3;
    a1->f0xd4_8 = 0;
    sub_144de1380(local_9e);
    return;
}
