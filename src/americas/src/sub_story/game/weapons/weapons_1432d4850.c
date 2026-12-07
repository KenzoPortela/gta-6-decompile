#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d4850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1432d4850(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_1432d4980(v1);
    }
    return v1;
}

void sub_1432d4880(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432d4980(a2); return;
}

void sub_1432d4890(uint64_t a1, struct s_1432d4890_1 *a2)
{
    void *v1, *v5, *v6, *v8, *v12, *v13;
    uint32_t v2, v9;
    uint64_t v3, v4, v7, v10, v11, v14, v15;

    v1 = (void *)a2->f0x30_64;
    v2 = a2->f0x2c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a2->f0x30_64;
    }
    a2->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    v8 = (void *)a2->f0x20_64;
    v9 = a2->f0x1c_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        v11 = 0;
        do {
            v12 = v8 + v11;
            *(uint32_u *)(v12 + 4) = 0;
            v13 = v12 + 8;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)v12 = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 16;
        } while (v10 != v11);
        v8 = (void *)a2->f0x20_64;
    }
    a2->f0x1c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0xc_32 = 0;
    v15 = a2->f0x10_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

void *sub_1432d4980(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(v256_u *)(a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 28) = v256(0, 0, 0, 0);
    return a1;
}
