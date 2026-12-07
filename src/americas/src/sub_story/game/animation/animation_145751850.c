#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145751850.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_145751850(struct class_14662aab0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v10, v13, v19, v20;
    uint128_t v2, v8, v24;
    struct s_145751850_32 *v3;
    uint64_t v5, v6, v7, v9, v11, v12, v14, v18, v22, v23;
    float v15, v16, v21;
    bool v17;
    uint8_t local_428[48];
    uint8_t local_3f8[72];
    uint8_t local_3b0[616];
    uint8_t local_7e[29];

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(sub_14506c3d0(v1),   &v2);
    if (as_f32((uint32_t)v2) >= 1.0f) {
        return;
    }
    sub_1452b3070(local_3f8);
    *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
    *(uint8_t *)&local_7e[22] = 0;
    v3 = (struct s_145751850_32 *)a1->f0x40_64;
    *(ptr_u *)&local_3b0[608] = (void *)v3 + 248;
    v4 = *(uint32_u *)&local_3f8[68];
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = (uint64_t)local_3b0;
        v7 = v5;
        for (;;) {
            if (*(uint32_u *)v6 == 0xb05d6c92) {
                *(uint32_u *)(v6 + 4) = 0x40400000;
                v8 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)a2), 0, 32);
                goto L_b4;
            }
            v6 = v6 + 8;
            v9 = v7 - 8;
            if (v7 == 8) break;
            v7 = v9;
        }
    }
    sub_14544b920(local_3f8, 0xb05d6c92, 3.0f, 1);
    v10 = *(uint32_u *)&local_3f8[68];
    v8 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)a2), 0, 32);
    if (v10 != 0) {
        v5 = (uint64_t)v10 << 3;
    L_b4:
        v11 = 0;
        do {
            v12 = (uint64_t)local_428 + v11;
            if (*(uint32_u *)(v12 + 120) == 0x71c4fcc9) {
                *(uint32_u *)(v12 + 124) = v8;
                goto L_b9;
            }
            v11 = v11 + 8;
        } while (v5 != v11);
    }
    sub_14544b920(local_3f8, 0x71c4fcc9, v8, 1);
    v13 = *(uint32_u *)&local_3f8[68];
    if (v13 == 0) {
        sub_14544b920(local_3f8, 0xa2694e84, 1.0f, 1);
        goto L_b13;
    }
    v5 = (uint64_t)v13 << 3;
L_b9:
    v14 = (uint64_t)local_3b0;
    while (*(uint32_u *)v14 != 0xa2694e84) {
        if (v5 == 8) {
            sub_14544b920(local_3f8, 0xa2694e84, 1.0f, 1);
            goto L_b13;
        }
        v14 = v14 + 8;
        v5 = v5 - 8;
    }
    *(uint32_u *)(v14 + 4) = 0x3f800000;
L_b13:
    if (v3 == NULL) {
        v15 = 10.0f;
    } else {
        v15 = v3->f0x5dc_f32;
    }
    v16 = *(float_u *)(g_149e2d260 + ((uint64_t)*(uint8_t *)&g_149e2d26c << 2));
    if ((uint8_t)(*(uint8_t *)(sub_140007d70(v3) + 250) - 7) < 2) {
        v16 = *(float_u *)(g_149e2d270 + ((uint64_t)*(uint8_t *)&g_149e2d27c << 2));
    } else if (*(uint8_t *)(sub_140007d70(a1->f0x40_64) + 250) == 2) {
        v16 = *(float_u *)(g_149e2d270 + ((uint64_t)*(uint8_t *)&g_149e2d27c << 2));
    }
    v17 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !v17) {
        if (*(float_u *)(g_149e2d290 + ((uint64_t)*(uint8_t *)&g_149e2d29c << 2)) > v15) {
            v16 = *(float_u *)(g_149e2d280 + ((uint64_t)*(uint8_t *)&g_149e2d28c << 2));
        }
    }
    v18 = *(uint64_u *)(a1->f0x48_64 + 16) + 24;
    v19 = (uint32_t)sub_144e66270(*(uint32_u *)v18);
    if (v19 == 0xe38fcf16 || v19 == 0) {
        sub_144de1380(local_7e);
        return;
    }
    v20 = *(uint32_u *)&local_3f8[68];
    v21 = v16 * f32_max_x86(1.0f - as_f32((uint32_t)v2), 0.0f);
    if (v20 == 0) {
        sub_14544b920(local_3f8, 0x75c7d0b6, v21, 1);
    } else {
        v22 = (uint64_t)local_3b0;
        v23 = (uint64_t)v20 << 3;
        while (*(uint32_u *)v22 != 0x75c7d0b6) {
            if (v23 == 8) {
                sub_14544b920(local_3f8, 0x75c7d0b6, v21, 1);
                goto L_b27;
            }
            v22 = v22 + 8;
            v23 = v23 - 8;
        }
        *(float_u *)(v22 + 4) = v21;
    }
L_b27:
    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xbfcb2678,   &v24);
    *(uint32_u *)&local_7e[18] = v24;
    sub_1404a72c0(a1, *(uint64_u *)v18, 0, local_3f8, 1);
    sub_144de1380(local_7e);
    return;
}
