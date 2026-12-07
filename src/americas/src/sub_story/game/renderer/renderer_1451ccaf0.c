#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"

void *sub_1451ccaf0(void *a1)
{
    struct s_1451ccaf0_32 *v1;
    uint32_t v2, v4, v5, v6, v13, v14, v15, v17;
    void *v3, *v9;
    uint64_t v7, v8, v11, v12, v16;
    struct s_1451ccaf0_33 *v10;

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
    if (__builtin_expect(!!(v8 == v7), 0)) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v7 + 16;
        v12 = v8 + 16;
        do {
            v9 = v3 + v12 + 8;
            v13 = *(uint32_u *)v9;
            if (v13 != 0x1ffff) {
                v14 = v13 & 0x1ffff;
                v15 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v10->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                    v16 = v10->f0x0_64;
                    if (__builtin_expect(!!(v16 != 0 && v16 + v14 * v10->f0x8_32 == (uint64_t)a1), 1)) {
                        return v9;
                    }
                }
            }
            if (v5 == v4) {
                v17 = v4;
                goto continue_b15;
            }
            v17 = v5 + 1;
            for (;;) {
                if (v17 >= v4) {
                    if (__builtin_expect(!!(v17 == v4), 1)) {
                        v17 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v17 >> 4) * 5904 + (v17 & 0xf)))) break;
                v17 = v17 + 1;
            }
        continue_b15:
            v12 = (uint64_t)(v17 >> 4) * 5904 + (v17 & 0xf) * 368 + 16;
            v5 = v17;
        } while (v12 != v11);
        v9 = NULL;
    }
    return v9;
}
