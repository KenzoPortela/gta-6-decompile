#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b500.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

void sub_145f1b500(struct s_145f1b500_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v7;
    void *v4, *v5, *v8;

    v1 = a5;
    v2 = a2 + (uint64_t)a3;
    if (a4 != 16) {
        if (a4 - 1 < 2) {
            a4 = v1;
            v3 = 24;
        } else if (a4 == 8) {
            a4 = v1 | 1;
            v3 = 24;
        } else if (a4 == 4) {
            a4 = v1;
            v3 = 24;
        } else {
            *(uint64_u *)(v2 + 24) = v1 | 3;
            v3 = 32;
        }
    } else {
        a4 = v1 | 2;
        v3 = 24;
    }
    *(uint64_u *)(v2 + v3) = a4;
    *(uint64_u *)(v2 + 16) = 0;
    *(uint128_u *)v2 = 0;
    v4 = (void *)a1->f0x40_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = (void *)a1 + 64;
        v4 = (void *)a1 + 64;
    } else {
        v6 = v2;
        for (;;) {
            if ((uint64_t)v4 == v2) {
                return;
            }
            v7 = v6 >> 63 << 3;
            v8 = *(ptr_u *)(v4 + v7 + 8);
            if (v8 != NULL) {
                v4 = v8;
                v6 = v6 << 1;
            } else {
                break;
            }
        }
        v5 = v4 + 8 + v7;
    }
    *(uint64_u *)v5 = v2;
    *(ptr_u *)v2 = v4;
    return;
}
