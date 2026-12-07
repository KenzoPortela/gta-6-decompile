#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454067b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/streaming/streaming_14089aed0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1454067b0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v12, v13, v14, v16, v18;
    bool v2, v10, v19;
    uint64_t v6, v7, v15;
    void *v8, *v17;
    uint8_t v11;

    sub_140004b40(&g_147528c58);
    v1 = a2 & 0xfffffff;
    v2 = v1 != 0xfffffff;
    v3 = v2 ? v1 : 0xffffffff;
    for (;;) {
        v4 = *(uint32_u *)&g_147528c48;
        if (v4 == 0) goto continue_b11;
        v5 = v4 - 1;
        v6 = *(uint64_u *)&g_147528c50;
        v7 = v5 & v3;
        v8 = (void *)(v6 + v7 * 160);
        v9 = *(uint32_u *)v8 & 0xfffffff;
        v10 = v9 == 0xfffffff;
        v11 = v10;
        v12 = v1 == 0xfffffff;
        if ((uint8_t)(v10 ? v12 : (uint32_t)((v1 == v9) & v2)) == 0) {
            for (;;) {
                if ((v11 & 1) != 0) {
                    if (*(uint32_u *)&g_147528c4c == v4 * 75 / 100) goto continue_b11;
                    *(uint32_u *)v8 = a2;
                    *(uint32_u *)&g_147528c4c = *(uint32_u *)&g_147528c4c + 1;
                    v6 = *(uint64_u *)&g_147528c50;
                    v13 = (uint32_t)(((uint64_t)v8 - v6) >> 5) * 0xcccccccd;
                    v14 = *(uint32_u *)&g_147528c48;
                    if (v14 == v13) {
                        v15 = v13;
                    } else {
                        v15 = v13;
                        for (;;) {
                            if ((~*(uint32_u *)(v6 + (uint64_t)(uint32_t)v15 * 160) & 0xfffffff) != 0) break;
                            v16 = (uint32_t)v15 + 1;
                            if (v14 == v16) {
                                v15 = v14;
                                break;
                            }
                            v15 = v16;
                        }
                    }
                    v17 = (void *)(v6 + (uint64_t)(uint32_t)v15 * 160);
                    *(uint64_u *)(v17 + 152) = 0;
                    *(uint128_u *)(v17 + 16) = 0;
                    *(uint64_u *)(v17 + 32) = 0;
                    *(uint32_u *)(v17 + 144) = 0;
                    *(uint32_u *)(v17 + 147) = 0;
                    memcpy(a1, v6 + (uint64_t)(uint32_t)v15 * 160 + 8, 152);
                    sub_144d9dab0(&g_147528c58); return;
                }
                v7 = ((uint32_t)(((uint64_t)v8 - v6 + 160) >> 5) * 0xcccccccd) & v5;
                v8 = (void *)(v6 + v7 * 160);
                v18 = *(uint32_u *)v8 & 0xfffffff;
                v19 = v18 == 0xfffffff;
                v11 = v19;
                if ((uint8_t)(v19 ? v12 : (uint32_t)((v1 == v18) & v2)) != 0) break;
            }
        }
        for (;;) {
            if (v4 == (uint32_t)v7) {
                v15 = v4;
                memcpy(a1, v6 + (uint64_t)(uint32_t)v15 * 160 + 8, 152);
                sub_144d9dab0(&g_147528c58); return;
            }
            v15 = (uint32_t)v7;
            if ((~*(uint32_u *)(v6 + v15 * 160) & 0xfffffff) != 0) {
                memcpy(a1, v6 + (uint64_t)(uint32_t)v15 * 160 + 8, 152);
                sub_144d9dab0(&g_147528c58); return;
            }
            v7 = (uint32_t)v7 + 1;
        }
    continue_b11:
        sub_14089aed0(v4 << 1);
    }
}
