#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142363100.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/task/ai_14235c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

void sub_142363100(struct s_142363100_0 *a1, struct s_142363100_1 *a2)
{
    uint32_t v1, v4, v7, v8, v9, v10, v14, v17, v19, v21, v24, v25;
    int32_t v2;
    int64_t v3;
    uint64_t v5, v11, v12, v13;
    void *v6, *v16, *v18, *v22, *v23, *v26, *v27, *v28;
    uint8_t v15;
    bool v20;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = v3 * 12;
        v6 = (void *)(a1->f0x8_64 + v5);
        if (*(uint32_u *)v6 != 0) {
            v7 = *(uint32_u *)g_1475006c0;
            v8 = v7 << 4;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v9 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_1475006c0 + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) + 16))) break;
                    v10 = v9 + 1;
                    if (v8 == v10) {
                        v9 = v8;
                        break;
                    }
                    v9 = v10;
                }
            }
            v11 = (uint64_t)(v7 & 0xfffffff) * 400;
            v12 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24;
            if (v12 != v11) {
                v13 = v11 + 16;
                v14 = a1->f0x10_32 & 0x3fffff;
                v15 = v14 != 0x3fffff;
                v16 = (void *)(v12 + 16);
                do {
                    v17 = *(uint32_u *)(g_1475006dc + (uint64_t)v16) & 0x3fffff;
                    if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v14 == v17) & v15) : (uint32_t)(v14 == 0x3fffff)) == 1) {
                        v18 = (void *)&g_1475006d0 + (uint64_t)v16;
                        if (*(uint8_t *)(g_1475006e2 + (uint64_t)v16) == 1) {
                            if ((uint8_t)sub_145037e50(v18, v6) != 0) goto L_b29;
                        }
                    }
                    if (v9 == v8) {
                        v19 = v8;
                        goto continue_b21;
                    }
                    v19 = v9 + 1;
                    for (;;) {
                        v20 = v19 == v8;
                        if (v19 >= v8) {
                            if (v20) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(g_1475006c0 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf) + 16))) goto continue_b21;
                        v19 = v19 + 1;
                    }
                    v19 = v8;
                continue_b21:
                    v16 = (void *)((uint64_t)(v19 >> 4) * 400 + (v19 & 0xf) * 24 + 16);
                    v9 = v19;
                } while ((uint64_t)v16 != v13);
            }
            v21 = a2->f0x4_32;
            v22 = (void *)a2->f0x8_64;
            v23 = v22 + (uint64_t)v21 * 12;
            a2->f0x4_32 = v21 + 1;
            if (v22 != NULL) {
                sub_1451e87f0(v23);
            }
            *(uint32_u *)(v23 + 8) = *(uint32_u *)(v6 + 8);
            *(uint64_u *)v23 = *(uint64_u *)v6;
            v24 = a1->f0x4_32;
            if (v24 == v4) {
                v25 = v4;
            } else {
                v26 = (void *)a1->f0x8_64;
                v27 = v26 + (uint64_t)(v24 - 1) * 12;
                v28 = v26 + v5;
                *(uint32_u *)(v28 + 8) = *(uint32_u *)(v27 + 8);
                *(uint64_u *)v28 = *(uint64_u *)v27;
                v25 = a1->f0x4_32;
            }
            a1->f0x4_32 = v25 - 1;
            if (a2->f0x4_32 == a2->f0x0_32) break;
            if (v3 > 0) {
                v4 = v3;
                v3 = v3 - 1;
                continue;
            }
            break;
        }
    L_b29:
        if (v3 <= 0) break;
        v4 = v3;
        v3 = v3 - 1;
    }
    return;
}
