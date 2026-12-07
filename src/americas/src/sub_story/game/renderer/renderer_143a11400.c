#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11400.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_143a11400(struct s_143a11400_0 *a1, struct s_143a11400_1 *a2)
{
    struct s_143a11400_32 *v1, *v4, *v5, *v6;
    uint64_t v2, v3;

    v1 = (struct s_143a11400_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x18_64;
        if (((((uint8_t)v2 & 1) == 0) | (v2 < 2)) != 0) goto L_143a11447;
        v3 = v2 & 0xfffffffffffffffe;
        a1->f0x18_64 = v3;
        v4 = *(ptr_u *)v3;
        for (;;) {
            v5 = (struct s_143a11400_32 *)v4->f0x10_64;
            if (v5 != NULL) {
                v4 = v5;
            } else {
                break;
            }
        }
    } else {
        v4 = (struct s_143a11400_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            for (;;) {
                v6 = (struct s_143a11400_32 *)v4->f0x10_64;
                if (__builtin_expect(!!(v6 != NULL), 1)) {
                    v4 = v6;
                } else {
                    break;
                }
            }
        } else {
            for (;;) {
                v4 = (struct s_143a11400_32 *)v1->f0x18_64;
                if (__builtin_expect(!!(v4 == NULL), 0)) {
                    a1->f0x10_64 = 0;
                    goto L_143a11447;
                }
                if ((uint64_t)v1 != (v4->f0x8_64 & 0xfffffffffffffffe)) break;
                v1 = v4;
            }
        }
    }
    a1->f0x10_64 = (uint64_t)v4;
    *(uint128_u *)a1 = *(uint128_u *)((void *)v4 + 32);
L_143a11447:
    *(uint128_u *)a2 = *(uint128_u *)a1;
    a2->f0x10_64 = a1->f0x10_64;
    a2->f0x18_64 = a1->f0x18_64;
    return;
}
