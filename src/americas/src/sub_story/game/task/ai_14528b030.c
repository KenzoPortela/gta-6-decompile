#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14528b030.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457e10.h"
#include "americas/src/sub_story/game/task/ai_140457e80.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_140457ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/network/network_140d638d0.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_14528b2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b310.h"

int32_t sub_14528b030(struct s_14528b030_0 *a1, struct s_14528b030_1 *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2, v3, v5, v8, v9, v13;
    struct s_14528b030_32 *v4;
    uint64_t v6, v11;
    uint8_t v7, v12;
    struct s_14528b030_33 *v10;
    uint8_t local_b9;
    uint8_t local_b8[88];

    v1 = (void *)a2->f0x0_64;
    local_b9 = a3;
    v2 = (uint32_t)sub_140457e80();
    if (a1->f0x3c_32 < v2) {
        v3 = 0;
        do {
            if ((uint8_t)sub_14528b2d0(a1) == 0) {
                return 0;
            }
            v4 = (struct s_14528b030_32 *)sub_140457e10(a1->f0x3c_32);
            if (v4 == NULL) goto continue_b4;
            if ((uint8_t)sub_140457ec0(v1, v4, 0) == 0) goto continue_b4;
            sub_140004b40(&g_1499aaa48);
            v5 = v3 + 1;
            if (v5 <= 10) {
                *(uint128_t *)local_b8 = 0;
                *(uint64_u *)&local_b8[16] = 0x10001ffff;
                *(uint32_u *)&local_b8[24] = 0;
                *(uint8_t *)&local_b8[28] = 0;
                *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
                *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_b8[80] = 0xffffffff;
                if (v4->f0xd8_8 == 1) {
                    *(v256_u *)local_b8 = *(v256_u *)((void *)v4 + 192);
                }
                v6 = v4->f0x10_64;
                if (v6 == 0) {
                    sub_140ef1a90(v4, &local_b8[64]);
                    sub_143514d80(a1, a2, local_b9, local_b8);
                } else {
                    v7 = local_b9;
                    *(uint64_u *)&local_b8[32] = v6;
                    sub_140d63c20(a1, a2, v7, local_b8);
                }
            }
            sub_144d9dab0(&g_1499aaa48);
            v3 = v5;
        continue_b4:
            v8 = a1->f0x3c_32 + 1;
            a1->f0x3c_32 = v8;
        } while (v8 < v2);
    }
    v9 = (uint32_t)sub_140457ea0();
    if (a1->f0x40_32 >= v9) {
        return 1;
    }
    for (;;) {
        if ((uint8_t)sub_14528b2d0(a1) == 0) break;
        v10 = (struct s_14528b030_33 *)sub_14528b310(a1->f0x40_32);
        if (v10 == NULL) goto continue_b16;
        if ((uint8_t)sub_140457ec0(v1, v10, 0) == 0) goto continue_b16;
        sub_140004b40(&g_1499aaa48);
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0x10001ffff;
        *(uint32_u *)&local_b8[24] = 0;
        *(uint8_t *)&local_b8[28] = 0;
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_b8[80] = 0xffffffff;
        if (v10->f0xd8_8 == 1) {
            *(v256_u *)local_b8 = *(v256_u *)((void *)v10 + 192);
        }
        v11 = v10->f0x10_64;
        if (v11 == 0) {
            sub_140ef1a90(v10, &local_b8[64]);
            sub_143514d80(a1, a2, local_b9, local_b8);
        } else {
            v12 = local_b9;
            *(uint64_u *)&local_b8[32] = v11;
            sub_140d63c20(a1, a2, v12, local_b8);
        }
        sub_144d9dab0(&g_1499aaa48);
    continue_b16:
        v13 = a1->f0x40_32 + 1;
        a1->f0x40_32 = v13;
        if (v13 >= v9) {
            return 1;
        }
    }
    return 0;
}
