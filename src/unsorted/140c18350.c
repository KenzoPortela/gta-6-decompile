#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c18350.h"
#include "unsorted/140ba1e50.h"

void *sub_140c18350(uint32_t a1)
{
    struct s_140c18350_32 *v1;
    uint32_t v2, v4, v5, v6, v12;
    void *v3, *v9, *v11;
    uint64_t v7, v8, v10;

    v1 = *(ptr_u *)&g_14a94b7a8;
    v2 = v1->f0x148_32;
    v3 = (void *)v1->f0x150_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 5904;
    v8 = (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf) * 368;
    if (v8 == v7) {
        v9 = NULL;
    } else {
        v10 = v8 + 16;
        for (;;) {
            v11 = v3 + v10;
            if (*(uint32_u *)(v11 + 20) == a1) break;
            if (v5 == v4) {
                v12 = v4;
                goto continue_b13;
            }
            v12 = v5 + 1;
            for (;;) {
                if (v12 >= v4) {
                    if (__builtin_expect(!!(v12 == v4), 1)) {
                        v12 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 5904 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b13:
            v10 = (uint64_t)(v12 >> 4) * 5904 + (v12 & 0xf) * 368 + 16;
            if (v10 == v7 + 16) {
                return NULL;
            }
            v5 = v12;
        }
        v9 = v11 + 8;
    }
    return v9;
}
