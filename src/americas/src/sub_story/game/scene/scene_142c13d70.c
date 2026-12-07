#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c13d70.h"
#include "americas/src/sub_story/game/task/ai_141e278a0.h"

uint64_t sub_142c13d70(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v12, v14;
    void *v2;
    uint64_t v6, v7, v8, v9, v10, v11;
    uint8_t v13;
    bool v15;

    v1 = *(uint32_u *)&g_147c22970;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_147c22978;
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
    v7 = (uint64_t)(v4 >> 4) * 272;
    v8 = v7 + (uint8_t)(v4 << 4);
    if (v8 == v6) {
        return 0;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    v11 = (v7 & 0xffffffffffffff00) | 1;
    do {
        v12 = *(uint32_u *)(v2 + v10);
        v13 = v12 != a1;
        if (v12 == a1) {
            return v11;
        }
        if (v4 == v3) {
            v14 = v3;
            goto continue_b17;
        }
        v14 = v4 + 1;
        for (;;) {
            v15 = v14 == v3;
            if (v14 >= v3) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b17;
            v14 = v14 + 1;
        }
        v14 = v3;
    continue_b17:
        v10 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
        v4 = v14;
        v11 = (v11 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v11 + v13);
    } while (v10 != v9);
    return 0;
}
