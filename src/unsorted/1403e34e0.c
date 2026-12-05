#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403e34e0.h"
#include "unsorted/1403e35c0.h"

void sub_1403e34e0(struct s_1403e34e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v9;
    uint64_t v2, v3, v5, v7, v8, v11;
    bool v6, v13;
    uint16_t v10, v12;

    v1 = a1->f0xcc_32;
    v2 = a1->f0xc0_64;
    v3 = a1->f0xb8_64;
    if ((~v3 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = a1->f0xb8_64;
        v6 = v3 == v5;
        a1->f0xb8_64 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32) : v5;
        v7 = v6 ? v3 : v5;
        if (v3 == v5) break;
        if ((~v7 & 0xffff00000000) == 0) {
            __trap("bp");
        }
        v3 = v7;
    }
    v8 = a1->f0xc0_64;
    v9 = a1->f0xcc_32;
    v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
    if (v10 == 0xffff) {
        __trap("bp");
    }
    if (v8 != 0) {
        *(uint32_u *)(v8 + v9 * v10) = a2;
    }
    v11 = a1->f0xd0_16;
    for (;;) {
        *(uint16_u *)(a1->f0xd8_64 + ((uint64_t)v10 << 1)) = v11;
        v12 = a1->f0xd0_16;
        v13 = (uint16_t)v11 == v12;
        a1->f0xd0_16 = v13 ? v10 : v12;
        if ((uint16_t)v11 != v12) {
            v11 = v13 ? v11 : (v11 & 0xffffffffffff0000) | v12;
        } else {
            break;
        }
    }
    sub_1403e35c0(a1, a2); return;
}
