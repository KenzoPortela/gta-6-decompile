#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140076db0.h"

int8_t sub_140076db0(uint32_t a1)
{
    void *v1;
    uint32_t v2, v3, v4, v9, v12;
    uint64_t v5, v6, v7, v8;
    bool v10, v13;
    uint8_t v11;

    v2 = *(uint32_u *)&g_149276e20 << 4;
    v1 = *(ptr_u *)&g_149276e28;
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
        v7 = v5 + 16;
        v8 = v6 + 16;
        for (;;) {
            v9 = *(int16_u *)(v1 + v8);
            v10 = v9 == a1;
            v11 = v10;
            if (v10) {
                return v11;
            }
            if (v3 != v2) {
                v12 = v3 + 1;
                for (;;) {
                    v13 = v12 == v2;
                    if (v12 >= v2) {
                        if (v13) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) goto L_b11;
                    v12 = v12 + 1;
                }
                v12 = v2;
            } else {
                v12 = v2;
            }
        L_b11:
            v8 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2) + 16;
            if (v8 == v7) {
                return v11;
            }
            v3 = v12;
        }
    }
    return 0;
}
