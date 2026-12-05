#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402e6e70.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140369a80.h"
#include "unsorted/145003ee0.h"
#include "unsorted/1451a5ad0.h"
#include "unsorted/1452151f0.h"
#include "unsorted/145338c90.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1402e6e70(struct s_140369a80_0 *a1, uint64_t a2)
{
    sub_140369a80(a1, a2, (uint32_t)a2 == 11);
    sub_145215a80();
    sub_145338ef0(1, 255);
    sub_1451a5ad0();
    sub_1452155c0(*(uint64_u *)&g_14a02cf00, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_145003ee0((void *)a1 + (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840 + 1984, __noarg);
}
