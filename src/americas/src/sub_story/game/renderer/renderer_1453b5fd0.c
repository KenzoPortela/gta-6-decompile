#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"

void sub_1453b5fd0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    sub_1453b5fe0(a1, a2, a3, a4); return;
}

void sub_1453b5fe0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v9, v13, v18, v19;
    uint64_t v4, v8, v16, v17;
    uint8_t v6, v10;
    void *v7, *v11, *v12, *v14, *v15;

    if (a3 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = *(uint32_u *)(a2 + (v4 << 5));
    v6 = v5 != 0;
    if (v5 != 0 && v5 != a3) {
        v7 = a2 + 32;
        do {
            v4 = (uint32_t)(((v4 << 5) + (uint64_t)v7 - (uint64_t)a2) >> 5) & v1;
            v8 = v4 << 5;
            v9 = *(uint32_u *)(a2 + v8);
            v10 = v9 != 0;
        } while ((v10 & (v9 != a3)) != 0);
        v6 = v10;
    }
    if (v6 == 0) {
        return;
    }
    v11 = a2 + (v4 << 5);
    v12 = v11 + 12;
    v13 = *(uint32_u *)v12;
    if (v13 == 0) {
        return;
    }
    v14 = *(ptr_u *)(v11 + 16);
    v15 = v14;
    v16 = (uint64_t)v13 << 3;
    while (*(uint64_u *)v15 != a4) {
        if (v16 == 8) {
            return;
        }
        v15 = v15 + 8;
        v16 = v16 - 8;
    }
    v17 = (uint64_t)v15 - (uint64_t)v14;
    v18 = v17 >> 3;
    if (__builtin_expect(!!((uint32_t)(v17 >> 3) != -1), 0)) {
        v19 = v13 - 1;
        if (v19 != (uint32_t)(v17 >> 3)) {
            *(uint64_u *)(v14 + ((uint64_t)(uint32_t)(v17 >> 3) << 3)) = *(uint64_u *)(v14 + ((uint64_t)v19 << 3));
            v18 = *(uint32_u *)v12 - 1;
        }
        *(uint32_u *)v12 = v18;
    }
    return;
}
