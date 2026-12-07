#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc0d50.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_1423cb420.h"
#include "americas/src/sub_story/game/task/ai_1457bc4c0.h"

void sub_145dc0d50(struct s_145dc0d50_0 *a1, struct s_145dc0d50_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v6, v8, v9, v13, v16, v17, v18, v19, v21, v23;
    bool v5, v22;
    uint8_t v7, v14, v15;
    uint64_t v10, v11, v20;
    void *v12;
    uint32_t local_44;

    for (;;) {
    continue_b1:
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = v2 & 0x3fffff;
            v5 = v4 == 0x3fffff;
            v6 = v5 ? 0xffffffff : v4;
            v7 = v4 != 0x3fffff;
            v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = a1->f0x8_64;
            v11 = ((v9 >> 16) ^ v9) & v3;
            v12 = (void *)(v10 + (v11 << 4));
            v13 = *(uint32_u *)v12 & 0x3fffff;
            v14 = v13 == 0x3fffff;
            if ((uint8_t)(v13 != 0x3fffff ? (uint32_t)((v4 == v13) & v7) : (uint32_t)v5) == 0) {
                do {
                    if ((v14 & 1) == 0) goto continue_145dc0e93;
                    if (a1->f0x4_32 == v1 * 75 / 100) {
                        sub_1457bc4c0(a1, v1 << 1);
                        goto continue_b1;
                    }
                    *(uint32_u *)v12 = v2;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v15 = 1;
                    v10 = a1->f0x8_64;
                    v16 = a1->f0x0_32;
                    v17 = (uint32_t)(((uint64_t)v12 - v10) >> 4);
                    if (v16 == v17) {
                        v18 = v17;
                        v11 = v17;
                        goto break_b9;
                    }
                    v11 = v17;
                    for (;;) {
                        if ((~*(uint32_u *)(v10 + ((uint64_t)(uint32_t)v11 << 4)) & 0x3fffff) != 0) {
                            v18 = v16;
                            goto break_b9;
                        }
                        v19 = (uint32_t)v11 + 1;
                        if (v16 == v19) {
                            v18 = v16;
                            v11 = v18;
                            goto break_b9;
                        }
                        v11 = v19;
                    }
                continue_145dc0e93:
                    local_44 = v5;
                    v11 = (uint32_t)(((uint64_t)v12 - v10 + 16) >> 4) & v3;
                    v20 = v11 << 4;
                    v12 = (void *)(v10 + v20);
                    v21 = *(uint32_u *)v12 & 0x3fffff;
                    v22 = v21 == 0x3fffff;
                    v14 = v22;
                } while ((uint8_t)(v22 ? (uint32_t)v5 : (uint32_t)((v4 == v21) & v7)) == 0);
            }
            if (v1 == (uint32_t)v11) {
                v18 = v1;
                v15 = 0;
                v11 = v18;
                break;
            }
            do {
                if ((~*(uint32_u *)(v10 + ((uint64_t)(uint32_t)v11 << 4)) & 0x3fffff) != 0) {
                    v18 = v1;
                    v15 = 0;
                    goto break_b9;
                }
                v23 = (uint32_t)v11 + 1;
                v11 = v23;
            } while (v1 != v23);
            v18 = v1;
            v15 = 0;
            v11 = v18;
            break;
        }
        sub_1457bc4c0(a1, v1 << 1);
    }
break_b9:
    a2->f0x0_64 = v10;
    a2->f0x8_32 = v18;
    a2->f0xc_32 = v11;
    a2->f0x10_8 = v15;
    return;
}
