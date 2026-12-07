#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da1c20.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"

void sub_142da1c20(void *a1, int32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    int64_t v2, v3, v11;
    struct s_142da1c20_32 *v4;
    int32_t v5, v8, v10;
    struct s_142da1c20_33 *v6, *v7;
    bool v9;

    if (a2 < 1) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = (uint32_t)a2;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a1 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v2 == v3) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return;
        }
    }
    v5 = 0;
    v6 = NULL;
    for (;;) {
        v7 = (struct s_142da1c20_33 *)sub_142da1cd0(v4->f0x8_64, v4->f0x10_32, a4);
        if (v7 != NULL) {
            v8 = v7->f0x4_32;
            v9 = v8 > v5;
            v6 = v9 ? v7 : v6;
            v10 = v9 ? v8 : v5;
            if (v10 == 4) break;
            v5 = v10;
        }
        v4 = (struct s_142da1c20_32 *)v4->f0x30_64;
        if (v4 != NULL) continue;
        v11 = (int32_t)v3;
        for (;;) {
            v3 = v11 + 1;
            if (v3 >= v2) goto break_b12;
            v4 = *(ptr_u *)(a1 + (v11 << 3) + 8);
            if (v4 != NULL) break;
            v11 = v3;
        }
    }
break_b12:
    if (v6 != NULL) {
        v1 = v6->f0xc_32;
        *(uint32_u *)a3 = v1;
        return;
    }
    v1 = 0;
    *(uint32_u *)a3 = v1;
    return;
}

void *sub_142da1cd0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142da1cd0_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_142da1cd0_32 *)v1->f0x18_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return (void *)v1 + 4;
}
