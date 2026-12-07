#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da4200.h"

void sub_144da4200(struct s_144da4200_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t v2;
    struct s_144da4240_0 *v3;

    v1 = (a2 + 15) >> 4;
    sub_144da4240(a1, v1);
    v2 = v1 - a1->f0x14_32;
    if (__builtin_expect(!!(v2 >= 1), 0)) {
        v3 = (struct s_144da4240_0 *)a1->f0x28_64;
        if (v3 != NULL) {
            sub_144da4240(v3, (uint32_t)v2); return;
        }
    }
    return;
}

void sub_144da4240(struct s_144da4240_0 *a1, int32_t a2)
{
    int32_t v1, v7, v9;
    void *v2;
    uint64_t v3, v4, v6, v8, v10, v11;
    uint32_t v5, v12;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)(uint32_t)v1 << 6;
    v4 = 0;
    v5 = a2 >= v1 ? v1 : a2;
    do {
        v6 = v4 + 64;
        v7 = v5 - *(uint32_u *)(v2 + v4 + 16);
        v4 = v6;
        v5 = v7;
    } while (v3 != v4);
    if (v7 < 1) {
        return;
    }
    v8 = 16;
    v9 = v7;
    v10 = 1;
    do {
        v11 = a1->f0x0_64 + v8;
        if (*(uint32_u *)v11 == 0) {
            *(uint32_u *)v11 = 1;
            v12 = v9 - 1;
            SetEvent(*(uint64_u *)(v11 + 8));
            v9 = v12;
        }
        if (v10 >= (uint32_t)v1) break;
        v8 = v8 + 64;
        v10 = v10 + 1;
    } while (v9 > 0);
    return;
}
