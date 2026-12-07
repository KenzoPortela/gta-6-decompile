#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14152d0c0.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"

void sub_14152d0c0(struct s_14152d0c0_0 *a1)
{
    uint32_t v1, v6, v7, v8, v9, v11, v12, v13, v14, v16, v17, v20, v21, v22, v23, v24;
    void *v2, *v3, *v10, *v18;
    uint64_t v4, v5;
    uint128_t v15, v19;

    a1->f0x110_16 = 0;
    v1 = *(uint32_u *)&g_14a951ccc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a951cd0;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)a1) {
            if (v4 == 8) goto L_b19;
            v3 = v3 + 8;
            v4 = v4 - 8;
        }
        v5 = (uint64_t)v3 - (uint64_t)v2;
        v6 = v5 >> 3;
        if ((uint32_t)(v5 >> 3) != -1) {
            v7 = v1 - 1;
            if (v7 != (uint32_t)(v5 >> 3)) {
                *(uint64_u *)(v2 + ((uint64_t)(uint32_t)(v5 >> 3) << 3)) = *(uint64_u *)(v2 + ((uint64_t)v7 << 3));
                v6 = *(uint32_u *)&g_14a951ccc - 1;
            }
            *(uint32_u *)&g_14a951ccc = v6;
            v8 = *(uint32_u *)&g_14a951d70;
            if (v8 == 0) {
                *(uint16_u *)&g_14a952342 = 257;
            } else {
                v9 = a1->f0xb8_16;
                v10 = *(ptr_u *)&g_14a951d78;
                v11 = v8 - 1;
                v12 = v9 * 0x85ebca6b;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                v15 = (uint8_t)v14 & 0x7f;
                v16 = v14 >> 7;
                for (;;) {
                    v17 = v16 & v11;
                    v18 = v10 + (uint64_t)v17 * 80;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        for (;;) {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v18 + ((uint64_t)v22 << 2) + 16) == v9) {
                                v23 = v22 | (v17 << 4);
                                if (v23 == -1) {
                                    *(uint16_u *)&g_14a952342 = 257;
                                    goto L_b19;
                                }
                                sub_14152d220(&g_14a951d70, v23);
                                *(uint16_u *)&g_14a952342 = 257;
                                goto L_b19;
                            }
                            v24 = (v21 - 1) & v21;
                            if (v24 == 0) break;
                            v21 = v24;
                        }
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
                *(uint16_u *)&g_14a952342 = 257;
            }
        }
    }
L_b19:
    if (*(uint64_u *)&g_147f0ad30 == (uint64_t)a1) {
        *(uint64_u *)&g_147f0ad30 = 0;
    }
    return;
}
