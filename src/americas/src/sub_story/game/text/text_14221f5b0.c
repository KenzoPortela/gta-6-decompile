#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14221f5b0.h"

int32_t sub_14221f5b0(void *a1)
{
    uint8_t v1, v2, v7, v8, v9;
    uint32_t v3, v5, v6;
    uint64_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a1;
    v2 = v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v3 = 0;
    do {
        if (__builtin_expect(!!((int8_t)v2 >= 0), 1)) {
            v4 = 1;
            goto continue_b4;
        }
        v5 = v2;
        if (__builtin_expect(!!((v5 & 0xffffffe0) != 192), 1)) {
            if ((v5 & 0xfffffff0) != 224) {
                v6 = v5 & 0xfffffff8;
                if (v6 != 240) {
                    v3 = 0;
                    break;
                }
                if (!sub_overflow_s8(0, *(uint8_t *)(a1 + 1) & 0xc0) || !sub_overflow_s8(0, *(uint8_t *)(a1 + 2) & 0xc0)) {
                    v3 = 0;
                    break;
                }
                v7 = *(uint8_t *)(a1 + 3);
                v4 = 4;
            } else {
                if (!sub_overflow_s8(0, *(uint8_t *)(a1 + 1) & 0xc0)) {
                    v3 = 0;
                    break;
                }
                v7 = *(uint8_t *)(a1 + 2);
                v4 = 3;
            }
            v8 = v7 & 0xc0;
            if (!sub_overflow_s8(0, v8)) {
                v3 = 0;
                break;
            }
            v2 = -v8;
        } else {
            if (!sub_overflow_s8(0, *(uint8_t *)(a1 + 1) & 0xc0)) {
                return 0;
            }
            v4 = 2;
            v2 = v2;
        }
    continue_b4:
        a1 = a1 + v4;
        v9 = *(uint8_t *)a1;
        v3 = v3 + 1;
        v2 = v9;
    } while (v2 != 0);
    return v3;
}
