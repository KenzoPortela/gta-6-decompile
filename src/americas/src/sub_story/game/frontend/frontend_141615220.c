#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141615220.h"

void sub_141615220(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v3, v8;
    void *v2;
    uint8_t v4;
    uint32_t v5;
    uint64_t v6, v7, v9;

    v1 = (int32_t)a4 >> 3;
    v2 = a1 + v1;
    v3 = ((int32_t)(a3 + a4 - 1) >> 3) - v1;
    v4 = (uint32_t)a4 & 7;
    v5 = (uint8_t)shl32((uint32_t)*(uint8_t *)v2, v4);
    if (__builtin_expect(!!((int32_t)a3 < 9 || v3 < 1), 0)) {
        if (__builtin_expect(!!(v3 < 1), 1)) {
            *(uint32_u *)a2 = v5 >> ((uint8_t)(((uint32_t)(a3 + 7) & 0xf8) - (uint32_t)a3) & 0x1f);
            return;
        }
        v6 = 1;
    } else {
        v7 = 1;
        v8 = 16;
        for (;;) {
            v9 = v7 + 1;
            v5 = shl32((uint32_t)*(uint8_t *)(v2 + v7), v4) | (v5 << 8);
            if (v8 >= (int32_t)a3) break;
            if (v7 < (uint32_t)v3) {
                v7 = v9;
                v8 = v8 + 8;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v7 >= (uint32_t)v3), 1)) {
            *(uint32_u *)a2 = v5 >> ((uint8_t)(((uint32_t)(a3 + 7) & 0xf8) - (uint32_t)a3) & 0x1f);
            return;
        }
        v6 = (uint32_t)v9;
    }
    v5 = v5 | lshr32((uint32_t)*(uint8_t *)(v2 + v6), (uint8_t)(8 - v4));
    *(uint32_u *)a2 = v5 >> ((uint8_t)(((uint32_t)(a3 + 7) & 0xf8) - (uint32_t)a3) & 0x1f);
    return;
}
