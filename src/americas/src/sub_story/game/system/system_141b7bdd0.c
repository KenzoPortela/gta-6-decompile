#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7bdd0.h"
#include "americas/src/sub_story/game/text/text_14042a1f0.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"

void sub_141b7bdd0(struct s_141b7bdd0_0 *a1)
{
    if (a1->f0x140_64 != 0) {
        sub_141b7be00(a1); return;
    }
    if (a1->f0x138_64 != 0) {
        sub_141b7be00(a1); return;
    }
    if (*(uint64_u *)&g_14ab7eb48 == (uint64_t)a1) {
        sub_141b7be00(a1); return;
    }
    return;
}

void sub_141b7be00(struct s_141b7be00_0 *a1)
{
    struct s_141b7be00_32 *v1;
    struct s_141b7be00_34 *v2;
    struct s_141b7be00_37 *v3;
    struct s_141b7be00_35 *v4;
    struct s_141b7be00_33 *v5;

    v1 = *(ptr_u *)&g_14ab7eb48;
    if (__builtin_expect(!!((void *)v1 != a1), 0)) {
        v2 = *(ptr_u *)&g_14ab7eb50;
        if ((void *)v2 == a1) {
            v3 = (struct s_141b7be00_37 *)v2->f0x140_64;
            *(ptr_u *)&g_14ab7eb50 = v3;
            a1->f0x140_64 = 0;
            if (v3 != NULL) {
                v3->f0x138_64 = 0;
            }
        } else {
            v4 = (struct s_141b7be00_35 *)a1->f0x138_64;
            *(ptr_u *)(a1->f0x140_64 + 312) = v4;
            v4->f0x140_64 = a1->f0x140_64;
            *(uint128_u *)&a1->f0x138_64 = 0;
        }
    } else {
        v5 = (struct s_141b7be00_33 *)v1->f0x138_64;
        *(ptr_u *)&g_14ab7eb48 = v5;
        a1->f0x138_64 = 0;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            *(uint64_u *)&g_14ab7eb50 = 0;
        } else {
            v5->f0x140_64 = 0;
        }
    }
    *(uint64_u *)&g_14ab7eb58 = *(uint64_u *)&g_14ab7eb58 - 1;
    return;
}
