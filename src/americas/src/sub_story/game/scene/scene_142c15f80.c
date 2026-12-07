#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c15f80.h"
#include "americas/src/sub_story/game/frontend/frontend_141390650.h"

void sub_142c15f80(void *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v12;
    void *v2;
    uint64_t v6, v7, v8, v10, v11, v14;
    bool v13;

    v1 = *(uint32_u *)&g_147c22950;
    v2 = *(ptr_u *)&g_147c22958;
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
    v7 = (uint64_t)(v4 >> 4) * 272;
    v8 = v7 + (uint8_t)(v4 << 4);
    if (v8 == v6) {
        v9 = 0;
        *(uint32_u *)a1 = v9;
        return;
    }
    if (a2 != 1) {
        v10 = v6 + 16;
        v11 = (v7 & 0xffffffffffffff00) | 2;
        for (;;) {
            if (v4 == v3) {
                v12 = v3;
            } else {
                v12 = v4 + 1;
                for (;;) {
                    v13 = v12 == v3;
                    if (v12 >= v3) {
                        if (v13) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto L_b17;
                    v12 = v12 + 1;
                }
                v12 = v3;
            }
        L_b17:
            v14 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
            if (v14 == v10) {
                v9 = 0;
                *(uint32_u *)a1 = v9;
                return;
            }
            if (__builtin_expect(!!((uint8_t)v11 == a2), 0)) {
                v9 = *(uint32_u *)(v2 + v14);
                *(uint32_u *)a1 = v9;
                return;
            }
            v4 = v12;
            v11 = (uint32_t)(v11 + 1);
        }
    }
    v14 = v8 + 16;
    v9 = *(uint32_u *)(v2 + v14);
    *(uint32_u *)a1 = v9;
    return;
}
