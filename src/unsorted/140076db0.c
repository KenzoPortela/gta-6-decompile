#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140076db0.h"

int8_t sub_140076db0(uint32_t a1)
{
    void *v1;
    uint32_t v2, v3, v4, v8, v11;
    uint64_t v5, v6, v7;
    bool v9;
    uint8_t v10;

    v1 = *(ptr_u *)&g_149276e28;
    v2 = *(uint32_u *)&g_149276e20 << 4;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    } else {
        v3 = 0;
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (__builtin_expect(!!(v6 != v5), 0)) {
        v7 = v6 + 16;
        for (;;) {
            v8 = *(int16_u *)(v1 + v7);
            v9 = v8 == a1;
            v10 = v9;
            if (__builtin_expect(!!(v9), 1)) {
                return v10;
            }
            if (v3 != v2) {
                v11 = v3 + 1;
                for (;;) {
                    if (v11 >= v2) {
                        if (v11 == v2) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) goto L_b11;
                    v11 = v11 + 1;
                }
                v11 = v2;
            } else {
                v11 = v2;
            }
        L_b11:
            v7 = (uint64_t)(v11 >> 4) * 80 + ((uint64_t)(v11 & 0xf) << 2) + 16;
            if (v7 == v5 + 16) {
                return v10;
            }
            v3 = v11;
        }
    }
    return 0;
}
