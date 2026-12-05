#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ec2f0.h"
#include "unsorted/140001000.h"

void *sub_1407ec2f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7, v9, v10;
    uint64_t v2;
    uint8_t v4, v5;
    struct s_1407ec2f0_32 *v8;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(a2 + (v2 << 3));
    v4 = v3 != 0;
    v5 = v4;
    if (__builtin_expect(!!(((v3 != a3) & v4) == 1), 1)) {
        do {
            v2 = (uint32_t)(((uint64_t)a2 + 8 + (v2 << 3) - (uint64_t)a2) >> 3) & v1;
            v6 = *(uint32_u *)(a2 + (v2 << 3));
            v5 = v6 != 0;
        } while (v6 != 0 && v6 != a3);
    }
    if (v5 == 0) {
        return NULL;
    }
    v7 = *(uint32_u *)(a2 + (v2 << 3) + 4);
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            return (void *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    return NULL;
}
