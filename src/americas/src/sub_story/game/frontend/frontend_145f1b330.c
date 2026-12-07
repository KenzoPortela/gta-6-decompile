#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b330.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void sub_145f1b330(void *a1, struct s_145f1b330_1 *a2)
{
    struct s_145f1b330_32 *v1, *v3, *v4, *v5, *v6, *v7;
    void *v2;

    v1 = (struct s_145f1b330_32 *)a2->f0x20_64;
    if (v1 != NULL) {
        v2 = (void *)a2 + 32;
    } else {
        v1 = (struct s_145f1b330_32 *)a2->f0x18_64;
        if (v1 == NULL) goto L_b6;
        v2 = (void *)a2 + 24;
    }
    for (;;) {
        v3 = (struct s_145f1b330_32 *)v1->f0x20_64;
        if (v3 != NULL) {
            v2 = (void *)v1 + 32;
            v1 = v3;
            continue;
        }
        v4 = (struct s_145f1b330_32 *)v1->f0x18_64;
        if (v4 == NULL) break;
        v2 = (void *)v1 + 24;
        v1 = v4;
    }
    *(uint64_u *)v2 = 0;
L_b6:
    v5 = (struct s_145f1b330_32 *)a2->f0x10_64;
    if (v5 != NULL) {
        if (*(uint64_u *)a1 != (uint64_t)a2) {
            a1 = (void *)v5 + ((uint64_t)(v5->f0x18_64 != (uint64_t)a2) << 3) + 24;
        }
        *(ptr_u *)a1 = v1;
        if (v1 != NULL) {
            v1->f0x10_64 = (uint64_t)v5;
            v6 = (struct s_145f1b330_32 *)a2->f0x18_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v1->f0x18_64 = (uint64_t)v6;
                v6->f0x10_64 = (uint64_t)v1;
            }
            v7 = (struct s_145f1b330_32 *)a2->f0x20_64;
            if (v7 != NULL) {
                v1->f0x20_64 = (uint64_t)v7;
                v7->f0x10_64 = (uint64_t)v1;
            }
        }
    }
    a2->f0x20_64 = 0;
    *(uint128_u *)&a2->f0x10_64 = 0;
    return;
}
