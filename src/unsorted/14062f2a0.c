#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14062f2a0.h"

void sub_14062f2a0(void)
{
    uint32_t v1;
    void *v2;
    struct s_14062f2a0_32 *v3;

    sub_14062f300();
    v1 = *(uint32_u *)&g_149276c68;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_149276c60 + ((0xe4df46d5 % (uint64_t)v1) << 3));
        for (;;) {
            if (v3 == NULL) {
                v2 = NULL;
                break;
            }
            if (v3->f0x0_32 == 0xe4df46d5) {
                v2 = (void *)v3 + 4;
                break;
            }
            v3 = (struct s_14062f2a0_32 *)v3->f0xe0_64;
        }
    }
    *(ptr_u *)&g_14a952360 = v2;
    return;
}

uint128_t sub_14062f300(void)
{
    return sub_14062f310();
}

uint128_t sub_14062f310(void)
{
    *(v256_u *)&g_146dd5880 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    return u128(0x3f8000003f800000, 0x3f8000003f800000);
}
