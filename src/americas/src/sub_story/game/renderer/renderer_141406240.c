#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141406240.h"

void sub_141406240(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v8;
    void *v7;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1936 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1936;
    v5 = (uint64_t)(v2 >> 4) * 1936 + (v2 & 0xf) * 120;
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = a2 + 8;
    v8 = v5 + 16;
    do {
        sub_141406340(v7 + v8);
        if (v2 == v1) {
            v9 = v1;
            goto continue_b10;
        }
        v9 = v2 + 1;
        for (;;) {
            if (v9 >= v1) {
                if (__builtin_expect(!!(v9 == v1), 1)) {
                    v9 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v9 >> 4) * 1936 + (v9 & 0xf)))) break;
            v9 = v9 + 1;
        }
    continue_b10:
        v8 = (uint64_t)(v9 >> 4) * 1936 + (v9 & 0xf) * 120 + 16;
        v2 = v9;
    } while (v8 != v6);
    return;
}

void sub_141406340(struct s_141406340_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x14_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x5c_32 = 0;
    return;
}
