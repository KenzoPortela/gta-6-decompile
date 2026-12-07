#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df6280.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_14010e5f0.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128cb60.h"

void sub_141df6280(struct class_1465a04e0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v8;
    int32_t v2, v3, v6, v10, v12, v15, v17;
    uint32_t v7, v13;
    struct s_141df6280_32 *v9, *v14;
    void *v11, *v16;

    v1 = a3;
    for (;;) {
        v2 = v1 - 1;
        v3 = a2 != NULL ? 0 : (uint32_t)(v1 - 2);
        if (v3 >= v2) {
            v4 = (uint32_t)v3;
        } else {
            if (a2 != NULL) {
                v5 = (uint32_t)(v2 < 2 ? 1 : v2);
                v4 = 0;
                do {
                    v6 = a1->f0x490_32;
                    if (v6 > 0) {
                        v7 = v6 - 1;
                        v8 = *(uint8_t *)((void *)a1 + v7 + 144);
                        a1->f0x490_32 = v7;
                    } else {
                        v9 = (struct s_141df6280_32 *)a1->f0x8_64;
                        v10 = v9->f0x20_32;
                        if (v10 >= (int32_t)v9->f0x24_32) {
                            v8 = sub_1406ab7d0(v9);
                        } else {
                            v11 = (void *)v9->f0x10_64;
                            v9->f0x20_32 = v10 + 1;
                            v8 = *(uint8_t *)(v11 + v10);
                        }
                    }
                    if ((*(uint8_t *)(g_1465a0460 + (uint8_t)v8) & 2) == 0) {
                        if ((uint32_t)v8 == -1) goto L_b12;
                        goto L_b11;
                    }
                    *(uint8_t *)(a2 + v4) = v8;
                    v4 = v4 + 1;
                } while (v5 != v4);
                goto L_b12;
            }
            do {
                v12 = a1->f0x490_32;
                if (v12 > 0) {
                    v13 = v12 - 1;
                    v8 = *(uint8_t *)((void *)a1 + v13 + 144);
                    a1->f0x490_32 = v13;
                } else {
                    v14 = (struct s_141df6280_32 *)a1->f0x8_64;
                    v15 = v14->f0x20_32;
                    if (v15 >= (int32_t)v14->f0x24_32) {
                        v8 = sub_1406ab7d0(v14);
                    } else {
                        v16 = (void *)v14->f0x10_64;
                        v14->f0x20_32 = v15 + 1;
                        v8 = *(uint8_t *)(v16 + v15);
                    }
                }
            } while ((*(uint8_t *)(g_1465a0460 + (uint8_t)v8) & 2) != 0);
            if ((uint32_t)v8 == -1) {
                v4 = (uint32_t)v3;
                goto L_b12;
            }
            v4 = (uint32_t)v3;
        L_b11:
            v17 = a1->f0x490_32;
            a1->f0x490_32 = v17 + 1;
            *(uint8_t *)((void *)a1 + v17 + 144) = v8;
        }
    L_b12:
        if (a2 == NULL) break;
        *(uint8_t *)(a2 + (int32_t)v4) = 0;
        if ((uint32_t)v4 + 1 != (uint32_t)v1) break;
        v1 = 0xffffffff;
        a2 = NULL;
    }
    return;
}
