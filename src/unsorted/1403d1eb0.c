#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d1eb0.h"
#include "unsorted/140001000.h"

int8_t sub_1403d1eb0(uint32_t a1, void *a2, struct s_1403d1eb0_2 *a3)
{
    uint8_t v1, v6;
    struct s_1403d1eb0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    bool v7;

    if (a3 == NULL) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v5 = 0;
    v6 = v3;
    for (;;) {
        v7 = *(uint32_u *)(a2 + v5 + 16) == v4;
        v6 = v7;
        if (v7) {
            return v6;
        }
        if ((uint64_t)a1 * 48 - 48 == v5) {
            return v6;
        }
        v5 = v5 + 48;
    }
}
