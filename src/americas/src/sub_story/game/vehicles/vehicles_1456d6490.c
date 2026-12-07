#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

void sub_1456d6490(struct s_1456d6490_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v8, v10;
    void *v6, *v7, *v9;

    v1 = (a2 + 31) >> 5;
    v2 = (a1->f0x0_32 + 31) >> 5;
    v3 = v2 << 1;
    v4 = v1 <= v3 ? v3 : v1;
    v5 = v4 - v2;
    if (v4 <= v2) {
        return;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = (void *)a1->f0x10_64;
    v8 = v4 << 2;
    v9 = *(ptr_u *)v7;
    if ((void *)v6 != &a1->f0x4_32) {
        v10 = VTCALL(v9, 11)(v7, v6, v8);
    } else {
        v10 = VTCALL(v9, 10)(v7, v8, 0);
        *(uint32_u *)v10 = a1->f0x4_32;
    }
    a1->f0x8_64 = v10;
    memset(v10 + ((uint64_t)v2 << 2), 0, v5 << 2);
    a1->f0x0_32 = v4 << 5;
    return;
}
