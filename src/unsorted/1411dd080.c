#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411dd080.h"
#include "unsorted/140014c60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144e622b0.h"

__regs_t sub_1411dd080(struct s_144e62380_0 *a1, struct s_1411dd080_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_1411dd0c0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_1411dd0c0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_1411dd0c0(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_1411dd0c0(struct s_1411dd0c0_0 *a1, uint8_t a2)
{
    a1->f0x78_8 = a2;
    return;
}
