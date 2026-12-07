#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1445186a0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8490.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31f00.h"

void sub_1445186a0(struct s_1445186a0_0 *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    struct s_1445186a0_32 *v1;
    uint64_t v2, v6, v8, v14, v16;
    uint32_t v3, v10;
    uint16_t v4, v11;
    struct s_1445186a0_33 *v5, *v7;
    void *v9, *v17;
    struct s_1445186a0_34 *v12, *v15;
    int64_t v13, v18;

    v1 = (struct s_1445186a0_32 *)sub_142b31f00(*(uint64_u *)sub_1419f8490());
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x148_16;
        if (v4 == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v5 = (struct s_1445186a0_33 *)v1->f0x140_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + (v8 << 5);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= a4 ? v8 : ~v8 + v6;
                v7 = (struct s_1445186a0_33 *)(v10 < a4 ? (uint64_t)v9 + 32 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v4 << 5)) {
                v2 = 0;
                v3 = 0;
            } else if (v7->f0x0_32 != a4) {
                v2 = 0;
                v3 = 0;
            } else {
                v11 = v7->f0x18_16;
                if (v11 == 0) {
                    v2 = 0;
                    v3 = 0;
                } else {
                    v12 = (struct s_1445186a0_34 *)v7->f0x10_64;
                    v13 = a3 + ((uint64_t)a2 << 32);
                    v14 = v11;
                    v15 = v12;
                    do {
                        v16 = v14 >> 1;
                        v17 = (void *)v15 + ((v16 + (v14 & 0xfffffffffffffffe)) << 3);
                        v18 = *(uint64_u *)v17;
                        v14 = v18 >= v13 ? v16 : ~v16 + v14;
                        v15 = (struct s_1445186a0_34 *)(v18 < v13 ? (uint64_t)v17 + 24 : (uint64_t)v15);
                    } while ((int64_t)v14 > 0);
                    if ((uint64_t)v15 == (uint64_t)v12 + (uint64_t)v11 * 24) {
                        v2 = 0;
                        v3 = 0;
                    } else if (v15->f0x0_64 != (uint64_t)v13) {
                        v2 = 0;
                        v3 = 0;
                    } else {
                        v2 = v15->f0x10_64;
                        v3 = v15->f0xc_32;
                    }
                }
            }
        }
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 16;
    return;
}
