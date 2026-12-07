#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d67320.h"

int8_t sub_141d67320(void)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2;
    uint64_t v6, v7, v8, v9, v10;
    uint8_t v11;

    v1 = *(uint32_u *)&g_147bd1c78;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_147bd1c80;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2576 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2576;
    v7 = (uint64_t)(v4 >> 4) * 2576;
    v8 = v7 + (v4 & 0xf) * 160;
    if (__builtin_expect(!!(v8 != v6), 0)) {
        v9 = v6 + 16;
        v10 = v8 + 16;
        for (;;) {
            v11 = *(uint8_t *)(v2 + v10 + 8);
            v7 = (v7 & 0xffffffffffffff00) | v11;
            if (__builtin_expect(!!((v11 & 1) != 0), 1)) {
                return (uint8_t)v7 & 1;
            }
            if (__builtin_expect(!!(v4 == v3), 0)) {
                v12 = v3;
                goto continue_b15;
            }
            v12 = v4 + 1;
            for (;;) {
                if (__builtin_expect(!!(v12 >= v3), 0)) {
                    if (v12 == v3) {
                        v12 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 2576 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b15:
            v10 = (uint64_t)(v12 >> 4) * 2576 + (v12 & 0xf) * 160 + 16;
            if (v10 == v9) {
                return (uint8_t)v7 & 1;
            }
            v4 = v12;
        }
    }
    return (uint8_t)0 & 1;
}
