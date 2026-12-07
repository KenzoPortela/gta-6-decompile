#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204ea90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b5950.h"
#include "americas/src/sub_story/game/audio/audio_144f29850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14204ea90(struct s_14204ea90_0 *a1, struct s_14204ea90_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5, v7, v14, v15, v21;
    uint16_t v2;
    struct s_14204ea90_35 *v3, *v8;
    uint64_t v4, v6, v11, v13, v18, v20, v22, v26, v28;
    struct s_14204ea90_36 *v9, *v16;
    struct s_14204ea90_37 *v10, *v17;
    void *v12, *v19, *v27;
    struct s_14204ea90_38 *v23;
    struct s_14204ea90_39 *v24;
    struct s_14204ea90_40 *v25;

    v1 = a5;
    v2 = a1->f0x36_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
        v4 = (uint32_t)a3;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v5 = *(uint32_u *)(g_146501280 + (v4 << 2));
            v6 = 0;
            v7 = 0;
            for (;;) {
                if (__builtin_expect(!!(v3 != NULL), 0)) {
                    v8 = v3;
                } else {
                    v8 = *(ptr_u *)(a2->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x20_64 + (v6 << 1)) << 3));
                }
                v9 = (struct s_14204ea90_36 *)v8->f0x0_64;
                v10 = (struct s_14204ea90_37 *)v9->f0x0_64;
                v11 = sub_144f29850(v10, v5, 3);
                if ((uint8_t)v11 == 0) {
                    v11 = sub_144f29850(v10, v5, 0);
                    if ((uint8_t)v11 == 0) {
                        v11 = sub_144f29850(v10, v5, 1);
                        if ((uint8_t)v11 == 0) goto continue_b10;
                    }
                }
                v12 = (void *)v9->f0xc88_64;
                v13 = v10->f0x50_64 + ((uint32_t)(uint8_t)v11 << 4);
                *(uint32_u *)a4 = *(uint32_u *)(*(uint64_u *)(v8->f0x8_64 + ((uint64_t)*(uint16_u *)(v13 - 8) << 3)) + *(uint16_u *)(v12 + (uint64_t)*(uint16_u *)v12 * 24 + (uint64_t)*(uint16_u *)(v13 - 6) * 24 + 12));
                v7 = v7 | ((uint32_t)1 << ((uint32_t)v6 & 0x1f));
            continue_b10:
                v6 = v6 + 1;
                if (v2 == v6) {
                    return v7;
                }
            }
        }
        v14 = *(uint32_u *)(g_146501280 + (v4 << 2));
        if (v3 != NULL) {
            v15 = 0;
            v7 = 0;
            for (;;) {
                v16 = (struct s_14204ea90_36 *)v3->f0x0_64;
                v17 = (struct s_14204ea90_37 *)v16->f0x0_64;
                v18 = sub_144f29850(v17, v14, 3);
                if ((uint8_t)v18 == 0) {
                    v18 = sub_144f29850(v17, v14, 0);
                    if ((uint8_t)v18 == 0) {
                        v18 = sub_144f29850(v17, v14, 1);
                        if ((uint8_t)v18 == 0) goto continue_b26;
                    }
                }
                v19 = (void *)v16->f0xc88_64;
                v20 = v17->f0x50_64 + ((uint32_t)(uint8_t)v18 << 4);
                *(uint32_u *)a4 = *(uint32_u *)(*(uint64_u *)(v3->f0x8_64 + ((uint64_t)*(uint16_u *)(v20 - 8) << 3)) + *(uint16_u *)(v19 + (uint64_t)*(uint16_u *)v19 * 24 + (uint64_t)*(uint16_u *)(v20 - 6) * 24 + 12));
                v7 = v7 | ((uint32_t)1 << (v15 & 0x1f));
            continue_b26:
                v21 = v15 + 1;
                if (__builtin_expect(!!(v2 == v21), 1)) {
                    return v7;
                }
                v15 = v21;
            }
        }
        v22 = 0;
        v7 = 0;
        for (;;) {
            v23 = *(ptr_u *)(a2->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x20_64 + (v22 << 1)) << 3));
            v24 = (struct s_14204ea90_39 *)v23->f0x0_64;
            v25 = (struct s_14204ea90_40 *)v24->f0x0_64;
            v26 = sub_144f29850(v25, v14, 3);
            if ((uint8_t)v26 == 0) {
                v26 = sub_144f29850(v25, v14, 0);
                if ((uint8_t)v26 == 0) {
                    v26 = sub_144f29850(v25, v14, 1);
                    if ((uint8_t)v26 == 0) goto continue_b18;
                }
            }
            v27 = (void *)v24->f0xc88_64;
            v28 = v25->f0x50_64 + ((uint32_t)(uint8_t)v26 << 4);
            *(uint32_u *)a4 = *(uint32_u *)(*(uint64_u *)(v23->f0x8_64 + ((uint64_t)*(uint16_u *)(v28 - 8) << 3)) + *(uint16_u *)(v27 + (uint64_t)*(uint16_u *)v27 * 24 + (uint64_t)*(uint16_u *)(v28 - 6) * 24 + 12));
            v7 = v7 | ((uint32_t)1 << ((uint32_t)v22 & 0x1f));
        continue_b18:
            v22 = v22 + 1;
            if (v2 == v22) {
                return v7;
            }
        }
    }
    return 0;
}
