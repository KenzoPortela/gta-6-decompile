#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140606ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140456e60.h"
#include "unsorted/140606b60.h"

void sub_140606ab0(struct s_140606ac0_0 *a1)
{
    sub_140606ac0(a1); return;
}

int8_t sub_140606ac0(struct s_140606ac0_0 *a1)
{
    uint64_t rax;

    if (a1->f0x30_8 == 4) {
        rax = sub_140606b10(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), a1->f0xc2_16);
        if ((uint8_t)rax != 0) {
            rax = sub_140606b60(a1, 1, 1, 1);
            if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
                return 3;
            }
        }
    }
    return 1;
}

int8_t sub_140606b10(struct s_140606b40_0 *a1, uint16_t a2)
{
    return sub_140606b20(a1, a2);
}

int8_t sub_140606b20(struct s_140606b40_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_140606b40(a1, a2) != 2;
    return v1;
}

int8_t sub_140606b40(struct s_140606b40_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0x0_64 + (a2 + (uint32_t)a1->f0x3e_16 * 59 - a1->f0x3c_16));
}
