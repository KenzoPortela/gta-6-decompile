#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab3e30.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"

int32_t sub_145ab3e30(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6, v7, v9;
    void *v8;
    bool v11;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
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
    v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
    v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
    if (__builtin_expect(!!(v5 != v4), 0)) {
        v6 = v4 + 16;
        v7 = v5 + 16;
        for (;;) {
            v8 = a2 + v7;
            v9 = sub_143021b20(*(uint32_u *)(v8 + 36), *(uint64_u *)(v8 + 40), a3);
            if ((uint8_t)v9 != 0) {
                return v9;
            }
            if (__builtin_expect(!!(v2 != v1), 0)) {
                v10 = v2 + 1;
                for (;;) {
                    v11 = v10 == v1;
                    if (v10 >= v1) {
                        if (v11) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf)))) goto L_b11;
                    v10 = v10 + 1;
                }
                v10 = v1;
            } else {
                v10 = v1;
            }
        L_b11:
            v7 = (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf) * 448 + 16;
            if (v7 == v6) {
                return v9;
            }
            v2 = v10;
        }
    }
    return 0;
}
