#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454ded80.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"

int8_t sub_1454ded80(uint32_t a1, void *a2, struct s_1454ded80_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v9;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v6;
    uint8_t v7, v8;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a3->f0x4_32;
        v4 = a1;
        v5 = (void *)a3 + 8;
        v6 = 1;
        v2 = 1;
        for (;;) {
            v7 = *(uint8_t *)a2;
            if (v7 < 0) goto continue_1454dedf4;
            if (v3 <= (uint32_t)v7) goto continue_1454dedf4;
            v8 = *(uint8_t *)(a2 + 1);
            if (v8 < 0) goto continue_1454dedf4;
            v9 = v5 + (uint64_t)(uint32_t)v7 * 80;
            if (*(uint32_u *)(v9 + 12) > (uint32_t)v8 && (uint64_t)(uint32_t)v8 * 176 + *(uint64_u *)(v9 + 16) == (uint64_t)a4) {
                *(ptr_u *)v1 = a2;
                break;
            }
        continue_1454dedf4:
            v2 = v6 < v4;
            if (v6 != v4) {
                a2 = a2 + 64;
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}
