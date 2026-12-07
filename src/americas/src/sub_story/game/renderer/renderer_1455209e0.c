#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455209e0.h"

void sub_1455209e0(struct s_1455209e0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint16_t a5)
{
    uint16_t v1, v9, v12;
    uint64_t v2, v3, v4, v5, v8, v10, v11, v13;
    uint32_t v6;
    void *v7;

    v1 = a5;
    v2 = (uint64_t)a2 << 1;
    v3 = a1->f0x10_64 + v2;
    *(uint16_u *)v3 = *(uint16_u *)v3 + (uint16_t)a3;
    v4 = a1->f0x30_64 + v2;
    *(uint16_u *)v4 = *(uint16_u *)v4 + (uint16_t)a4;
    v5 = *(uint64_u *)(a1->f0x50_64 + 72) + ((uint32_t)a2 << 6);
    v6 = *(uint32_u *)(v5 + 36);
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return;
    }
    v7 = *(ptr_u *)(v5 + 40);
    v8 = (uint64_t)v6 << 1;
    v9 = (uint64_t)v1 + 1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v10 = 0;
        for (;;) {
            sub_1455209e0(a1, *(uint16_u *)(v7 + v10), a3, a4, v9);
            v10 = v10 + 2;
            if (v8 == v10) {
                return;
            }
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
        }
    }
    v11 = 0;
    for (;;) {
        v12 = *(uint16_u *)(v7 + v11);
        sub_1455209e0(a1, v12, a3, a4, v9);
        v11 = v11 + 2;
        v13 = a1->f0x40_64 + ((uint64_t)v12 << 1);
        *(uint16_u *)v13 = *(uint16_u *)v13 + 1;
        if (v8 == v11) break;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    return;
}
