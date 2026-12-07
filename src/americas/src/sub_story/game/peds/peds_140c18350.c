#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"

void *sub_140c18350(uint32_t a1)
{
    struct s_140c18350_32 *v1;
    uint32_t v2, v4, v5, v6, v13;
    void *v3, *v9, *v12;
    uint64_t v7, v8, v10, v11;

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
        v10 = v7 + 16;
        v11 = v8 + 16;
        for (;;) {
            v12 = v3 + v11;
            if (*(uint32_u *)(v12 + 20) == a1) break;
            if (v5 == v4) {
                v13 = v4;
                goto continue_b13;
            }
            v13 = v5 + 1;
            for (;;) {
                if (v13 >= v4) {
                    if (__builtin_expect(!!(v13 == v4), 1)) {
                        v13 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 5904 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        continue_b13:
            v11 = (uint64_t)(v13 >> 4) * 5904 + (v13 & 0xf) * 368 + 16;
            if (v11 == v10) {
                return NULL;
            }
            v5 = v13;
        }
        v9 = v12 + 8;
    }
    return v9;
}
