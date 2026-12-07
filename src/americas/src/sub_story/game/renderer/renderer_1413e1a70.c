#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e1a70.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"

void *sub_1413e1a70(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v11;
    uint64_t v4, v5, v6, v7;
    void *v8, *v9, *v10;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (__builtin_expect(!!(v5 != v4), 0)) {
        v6 = v4 + 16;
        v7 = v5 + 16;
        v8 = NULL;
        for (;;) {
            v9 = a2 + v7;
            if (__builtin_expect(!!(v8 != NULL), 1)) {
                v10 = v8 + 4;
                if ((uint8_t)sub_142e854a0(v9 + 4, v10) != 0) {
                    v8 = v9;
                }
            } else {
                v8 = v9;
            }
            if (v2 == v1) {
                v11 = v1;
                goto continue_b17;
            }
            v11 = v2 + 1;
            for (;;) {
                if (v11 >= v1) {
                    if (v11 == v1) {
                        v11 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b17:
            v7 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24 + 16;
            if (v7 == v6) {
                return v8;
            }
            v2 = v11;
        }
    }
    return NULL;
}
