#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f05740.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"

uint64_t sub_145f05740(struct s_145f05740_0 *a1, struct s_145f05740_1 *a2)
{
    struct s_145f05740_32 *v1, *v4, *v5, *v6;
    uint64_t v2, v3, v7;

    v1 = (struct s_145f05740_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x10_64;
        if (((((uint8_t)v2 & 1) == 0) | (v2 < 2)) != 0) goto L_145f05776;
        v3 = v2 & 0xfffffffffffffffe;
        a1->f0x10_64 = v3;
        v4 = *(ptr_u *)v3;
        for (;;) {
            v5 = (struct s_145f05740_32 *)v4->f0x10_64;
            if (v5 != NULL) {
                v4 = v5;
            } else {
                break;
            }
        }
    } else {
        v4 = (struct s_145f05740_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            for (;;) {
                v4 = (struct s_145f05740_32 *)v1->f0x18_64;
                if (v4 == NULL) break;
                if ((uint64_t)v1 != (v4->f0x8_64 & 0xfffffffffffffffe)) goto L_b8;
                v1 = v4;
            }
            a1->f0x8_64 = 0;
            goto L_145f05776;
        }
        for (;;) {
            v6 = (struct s_145f05740_32 *)v4->f0x10_64;
            if (v6 != NULL) {
                v4 = v6;
            } else {
                break;
            }
        }
    }
L_b8:
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v4->f0x20_32;
L_145f05776:
    a2->f0x10_64 = a1->f0x10_64;
    a2->f0x0_32 = a1->f0x0_32;
    a2->f0x4_32 = a1->f0x4_32;
    v7 = a1->f0x8_64;
    a2->f0x8_64 = v7;
    return v7;
}
