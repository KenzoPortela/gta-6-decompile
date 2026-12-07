#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186cdb0.h"

void sub_14186cdb0(uint32_t a1, void *a2)
{
    sub_14186cdc0(a1, a2); return;
}

void sub_14186cdc0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8;
    uint64_t v4, v5, v6, v7;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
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
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        *(uint8_t *)(*(uint64_u *)(a2 + v7 + 8) + 416) = 1;
        if (v2 == v1) {
            v8 = v1;
            goto continue_b14;
        }
        v8 = v2 + 1;
        for (;;) {
            if (v8 >= v1) {
                if (__builtin_expect(!!(v8 == v1), 1)) {
                    v8 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v8 = v8 + 1;
        }
    continue_b14:
        v7 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4) + 16;
        v2 = v8;
    } while (v7 != v6);
    return;
}
