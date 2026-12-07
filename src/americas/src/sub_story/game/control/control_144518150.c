#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144518150.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8490.h"
#include "americas/src/sub_story/game/script/script_145ec2f10.h"

void sub_144518150(struct s_144518150_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_144518150_32 *v1;
    uint64_t v2, v6, v8, v13, v15;
    uint32_t v3, v10;
    uint16_t v4, v11;
    struct s_144518150_33 *v5, *v7;
    void *v9, *v16;
    struct s_144518150_34 *v12, *v14;
    int32_t v17;

    v1 = (struct s_144518150_32 *)sub_145ec2f10(*(uint64_u *)sub_1419f8490());
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x148_16;
        if (v4 == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v5 = (struct s_144518150_33 *)v1->f0x140_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + (v8 << 5);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= a3 ? v8 : ~v8 + v6;
                v7 = (struct s_144518150_33 *)(v10 < a3 ? (uint64_t)v9 + 32 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v4 << 5)) {
                v2 = 0;
                v3 = 0;
            } else if (v7->f0x0_32 != a3) {
                v2 = 0;
                v3 = 0;
            } else {
                v11 = v7->f0x18_16;
                if (v11 == 0) {
                    v2 = 0;
                    v3 = 0;
                } else {
                    v12 = (struct s_144518150_34 *)v7->f0x10_64;
                    v13 = v11;
                    v14 = v12;
                    do {
                        v15 = v13 >> 1;
                        v16 = (void *)v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3);
                        v17 = *(uint32_u *)v16;
                        v13 = v17 >= a2 ? v15 : ~v15 + v13;
                        v14 = (struct s_144518150_34 *)(v17 < a2 ? (uint64_t)v16 + 24 : (uint64_t)v14);
                    } while ((int64_t)v13 > 0);
                    if ((uint64_t)v14 == (uint64_t)v12 + (uint64_t)v11 * 24) {
                        v2 = 0;
                        v3 = 0;
                    } else if (v14->f0x0_32 != (uint32_t)a2) {
                        v2 = 0;
                        v3 = 0;
                    } else {
                        v2 = v14->f0x10_64;
                        v3 = v14->f0xc_32;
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
