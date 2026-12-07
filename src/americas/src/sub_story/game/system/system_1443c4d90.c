#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c4d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041db90.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb9b0.h"
#include "americas/src/sub_story/game/system/system_1443c4850.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/animation/animation_14521d530.h"
#include "americas/src/sub_story/game/system/system_145454ca0.h"
#include "americas/src/sub_story/game/system/system_14555eb70.h"

void sub_1443c4d90(struct s_1443c4d90_0 *a1, struct s_1443c4d90_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v5, v6, v8, v10, v13, v15, v16, v20, v25;
    uint8_t v4, v23;
    uint32_t v7, v12, v14, v17, v18, v21, v24;
    struct s_144fb0380_0 *v9;
    uint16_t v11;
    struct s_1443c4d90_32 *v19;
    void *v22;
    uint64_t local_48;

    v1 = a2->f0x0_64;
    v2 = ((uint32_t)a1->f0x6_16 << 4) + *(uint64_u *)&g_149c3e108;
    v3 = v1 >> 61;
    v4 = (uint8_t)v1 & 7;
    if (((uint8_t)v3 | v4) != 0) {
        v5 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
        v6 = v5 + (uint64_t)g_149c3e1d0;
        v7 = *(uint32_u *)(g_149c3e1d4 + v5);
        if (((v7 >> 24) & 7) >= v4) {
            if (v3 == 0) {
                v8 = sub_144fd2840((uint32_t)*(uint16_u *)(v6 + ((uint64_t)((v7 & 7) - v4 + 1 - (*(uint32_u *)v6 < 0x10000000)) << 1) + 32) << 12);
                sub_14521d530(a1, (uint32_t)v8, a3);
            }
            v9 = *(ptr_u *)v2;
            if (a2->f0x8_64 == 0 && *(uint32_u *)(v2 + 8) == 0) goto L_b16;
        } else {
            v10 = v5 + (uint64_t)g_149c3e1f8;
            v11 = *(uint16_u *)v10;
            local_48 = (uint64_t)a2;
            if (v11 != 0) {
                v12 = (v7 & 7) + 1 - (*(uint32_u *)v6 < 0x10000000);
                v13 = v6 + ((uint64_t)(v12 - v4) << 1);
                v14 = *(uint16_u *)(v6 + ((uint64_t)(~(uint32_t)v3 + v12) << 1) + 24);
                v15 = ((v14 << 12) + 0xffff) & 0x1fff0000;
                v16 = (((uint32_t)(uint16_t)((uint16_t)(*(uint16_u *)(v13 + 24) - (v3 == 0 ? 0 : v14)) + *(uint16_u *)(v13 + 32)) << 12) + 0xffff) & 0x1fff0000;
                v17 = 0;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a1->f0x6_16 << 4));
                    v20 = sub_144fd2940(v19->f0x18_64, v19->f0x20_64);
                    sub_1428cb9b0(5, *(uint16_u *)(g_149c3e1fa + v5) * v17 + v15 + (v20 & 0xffffffffffff0000), v16);
                    v21 = v18 + 1;
                    v17 = v17 + 4096;
                    v18 = v21;
                } while (v18 < *(uint16_u *)v10);
            }
            if (v3 != 0) {
                v22 = (void *)(v2 + 14);
                v23 = a2->f0x0_64 >> 61;
                if (*(uint8_t *)v22 <= v23) {
                    return;
                }
                *(uint8_t *)v22 = v23;
                return;
            }
            v24 = *(uint32_u *)(v2 + 8);
            v25 = a2->f0x8_64;
            sub_14041db90(*(uint64_u *)v2);
            if (v25 == 0 && v24 == 0) {
                v9 = *(ptr_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a1->f0x6_16 << 4));
                goto L_b16;
            }
            v9 = *(ptr_u *)v2;
        }
        sub_145454ca0(v9, 0);
        sub_14555eb70(*(uint64_u *)v2, 2, 0);
        *(uint8_t *)(v2 + 14) = 0;
        return;
    }
    if (*(uint32_u *)(v2 + 8) != 0) {
        return;
    }
    v9 = *(ptr_u *)v2;
    if (v9 == NULL) {
        return;
    }
L_b16:
    sub_144fb0380(v9);
    *(uint64_u *)v2 = 0;
    *(uint8_t *)(v2 + 14) = 0;
    return;
}
