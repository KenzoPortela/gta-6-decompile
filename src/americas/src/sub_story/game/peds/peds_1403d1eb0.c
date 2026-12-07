#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403d1eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_1403d1eb0(uint32_t a1, void *a2, struct s_1403d1eb0_2 *a3)
{
    uint8_t v1, v7;
    struct s_1403d1eb0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v9;
    bool v8;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v5 = (uint64_t)a1 * 48 - 48;
    v6 = 0;
    v7 = v3;
    for (;;) {
        v8 = *(uint32_u *)(a2 + v6 + 16) == v4;
        v7 = v8;
        if (v8) {
            return v7;
        }
        v9 = v6 + 48;
        if (v5 == v6) {
            return v7;
        }
        v6 = v9;
    }
}
