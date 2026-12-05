#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409c8590.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140810bb0.h"
#include "unsorted/144d9edb0.h"

void sub_1409c8590(struct s_1409c8590_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = a1->f0xd0_64 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
    sub_1409c85d0(a1, a2); return;
}

void sub_1409c85d0(struct s_1409c85d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4;
    uint32_t local_c;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = v2 & 0x1f;
    v4 = a1->f0xc0_64 + ((uint64_t)(v2 >> 5) << 2);
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 & ~shl32(1, v3);
    if (__builtin_expect(!!(lshr32(v5, v3) & 1), 0)) {
        sub_144d9edb0(a1->f0x8_32, &local_c, a2);
        sub_140810bb0(local_c); return;
    }
    return;
}
