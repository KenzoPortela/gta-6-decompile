#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a38a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1417b1950.h"

void sub_143a38a40(uint32_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_143a38a40_32 *v2;
    void *v5, *v6;
    int16_t v7;
    v256_t v8;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22 || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v1 * v2->f0x8_32;
    v7 = (uint16_t)sub_1417b1950(v6, a2);
    if (v7 >= 0) {
        if (VCALL(v6, 21)(v6)   != 0) {
            VCALL(v6, 28)(v6, (uint32_t)v7, a3); return;
        }
    }
    v8 = *(v256_u *)(v6 + 64);
    *(v256_u *)(a3 + 32) = *(v256_u *)(v6 + 96);
    *(v256_u *)a3 = v8;
    return;
}
