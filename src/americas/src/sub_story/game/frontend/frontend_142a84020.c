#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a84020.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a82f80.h"

uint64_t sub_142a84020(struct s_142a84020_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    void *v2;
    uint64_t v6, v7, v10;
    struct s_142a84020_32 *v8;
    bool v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return v6;
    }
    v8 = v2 + (v7 + 16);
    do {
        sub_141a346c0(v8->f0x8_64);
        if (v4 == v3) {
            v6 = v3;
            goto continue_b16;
        }
        v6 = v4 + 1;
        for (;;) {
            v9 = (uint32_t)v6 == v3;
            if ((uint32_t)v6 >= v3) {
                if (v9) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v6 >> 4) * 272 + ((uint32_t)v6 & 0xf)))) goto continue_b16;
            v6 = (uint32_t)v6 + 1;
        }
        v6 = v3;
    continue_b16:
        v10 = (((uint32_t)v6 & 0xf) << 4) + ((uint64_t)((uint32_t)v6 >> 4) * 272 + (uint64_t)v2);
        v8 = (struct s_142a84020_32 *)(v10 + 16);
        v4 = v6;
    } while (v10 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
    return v6;
}
