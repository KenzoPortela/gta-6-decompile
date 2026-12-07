#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b156e0.h"

void sub_141b156e0(struct s_141b156e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    a1->f0x0_64 = 0;
    sub_141b15780((void *)a1 + 16);
    a1->f0x54_32 = 0;
    a1->f0x64_32 = 0;
    a1->f0x74_32 = 0;
    a1->f0x84_32 = 0;
    a1->f0x17cb8_8 = 0;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        v3 = (void *)a1 + 144;
        for (;;) {
            v4 = (void *)a1 + v2;
            *(uint8_t *)(v4 + 0x172b4) = 0;
            v5 = (void *)a1 + (v2 << 2);
            *(uint32_u *)(v5 + 0xfaac) = 0;
            *(uint32_u *)(v5 + 0xa0a0) = 0xffffffff;
            *(uint128_t *)v3 = 0;
            *(uint8_t *)(v4 + 0xf0a8) = 255;
            *(uint32_u *)(v5 + 0xc8a4) = 0xbf800000;
            *(uint64_u *)((void *)a1 + (v2 << 3) + 0x122b0) = 0;
            v2 = v2 + 1;
            v3 = v3 + 16;
            if ((uint32_t)v1 == v2) break;
        }
    }
    return;
}

void sub_141b15780(void *a1)
{
    void *v1, *v2;

    v1 = a1 + 16;
    *(uint64_u *)v1 = 0x477a0000477a0000;
    *(uint64_u *)(v1 + 8) = 0x477a0000477a0000;
    *(uint128_t *)a1 = *(uint128_t *)v1;
    v2 = a1 + 48;
    *(uint64_u *)v2 = 0x477a0000477a0000;
    *(uint64_u *)(v2 + 8) = 0x477a0000477a0000;
    *(uint128_t *)(a1 + 32) = *(uint128_t *)v2;
    return;
}
