#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ea6f70.h"

void sub_145ea6f70(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8;
    uint64_t v4, v5, v6, v7;
    bool v9;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (__builtin_expect(!!(v5 == v4), 1)) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    for (;;) {
        *(uint64_u *)(a2 + v7 + 8) = 0;
        if (__builtin_expect(!!(v2 != v1), 0)) {
            v8 = v2 + 1;
            for (;;) {
                v9 = v8 == v1;
                if (v8 >= v1) {
                    if (v9) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto L_b9;
                v8 = v8 + 1;
            }
            v8 = v1;
        } else {
            v8 = v1;
        }
    L_b9:
        v7 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4) + 16;
        if (v7 == v6) break;
        v2 = v8;
    }
    return;
}
