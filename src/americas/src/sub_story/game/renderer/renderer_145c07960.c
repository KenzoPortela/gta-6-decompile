#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c07960.h"
#include "americas/src/sub_story/game/network/network_141dfa0b0.h"
#include "americas/src/sub_story/game/network/network_141dfa1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142b327b0.h"

void sub_145c07960(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 32), 1)) {
        sub_145c07980(); return;
    }
    if (a1 == 2) {
        sub_141dfa0b0(); return;
    }
    return;
}

void sub_145c07980(void)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2, *v7;
    uint64_t v6, v10;
    bool v9;

    v1 = *(uint32_u *)&g_1492dff90;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1492dff98;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 1296), 1)) {
        sub_141dfa1b0(); return;
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        sub_142b331a0(v7 + 8);
        if (__builtin_expect(!!(v4 != v3), 0)) {
            v8 = v4 + 1;
            for (;;) {
                v9 = v8 == v3;
                if (v8 >= v3) {
                    if (v9) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 1296 + (v8 & 0xf)))) goto L_b9;
                v8 = v8 + 1;
            }
            v8 = v3;
        } else {
            v8 = v3;
        }
    L_b9:
        v10 = (v8 & 0xf) * 80 + ((uint64_t)(v8 >> 4) * 1296 + (uint64_t)v2);
        v7 = (void *)(v10 + 16);
        if (v10 == (uint64_t)(*(uint32_u *)&g_1492dff90 & 0xfffffff) * 1296 + *(uint64_u *)&g_1492dff98) break;
        v4 = v8;
    }
    sub_141dfa1b0(); return;
}
