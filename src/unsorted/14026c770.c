#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026c770.h"
#include "unsorted/14026bca0.h"
#include "unsorted/14512f280.h"

__regs_t sub_14026c770(void *a1, struct s_14026c770_1 *a2, struct s_14026c770_2 *a3, uint64_t a4)
{
    uint64_t v1;
    uint128_t v2;

    if (*(uint8_t *)(*(uint64_u *)(a2->f0x28_64 + 32) + 361) == 0) {
        return __tailcall(sub_14026c140(a1));
    }
    v1 = VCALL(a3, 15)(a3, a2, a3, a4,   &v2);
    if ((uint8_t)v1 != 0) {
        sub_14026bfe0(a1, *(uint32_u *)(a2->f0x28_64 + 64));
        if (sub_overflow_s32(0, *(uint32_u *)a1)) {
            return __regs(  0,   v2);
        }
    }
    if ((~a3->f0x1d8_32 & *(uint32_u *)(*(uint64_u *)(a2->f0x28_64 + 32) + 892)) == 0) {
        *(uint32_u *)a1 = *(uint32_u *)a1 + 500;
        return __tailcall(sub_14512ff40(a1, a2, a3, 0));
    }
    return __tailcall(sub_14026c140(a1));
}
