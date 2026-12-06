#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a8dd00.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140369a50.h"
#include "unsorted/140369a80.h"
#include "unsorted/140a74d00.h"
#include "unsorted/141fe3d50.h"
#include "unsorted/142620140.h"
#include "unsorted/1429273e0.h"
#include "unsorted/142e669e0.h"
#include "unsorted/144f5d9d0.h"
#include "unsorted/145003f30.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140a8dd00(struct s_140a8dd10_0 *a1)
{
    return sub_140a8dd10(a1);
}

uint64_t sub_140a8dd10(struct s_140a8dd10_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_1400c4de0(0);
    sub_140369a80(a1, 17, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_140369a50(*(uint64_u *)v2, 4);
    v3 = a1->f0x784_8;
    if ((v3 & 1) != 0) {
        sub_140a8dde0((__clobbered_rcx & 0xffffffffffffff00) | ((v3 & 2) >> 1));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 11);
    sub_145004160();
    return sub_144f5da20((uint32_t)v1);
}

__regs_t sub_140a8dde0(uint32_t a1)
{
    uint128_t xmm0;
    uint64_t rax;

    if (*(uint8_t *)&g_1476aaabb != 0) {
        return __regs(  rax,   xmm0);
    }
    sub_141fe3d50();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142e79550(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    sub_1429273e0((uint8_t)a1);
    ((void (*)(FD_ANYARGS))sub_142623bd0)(a1,   &xmm0);
    rax = sub_140a74f40();
    if ((uint8_t)rax == 0) {
        sub_142623db0();
        return __tailcall(sub_142e79810());
    }
    return __regs(  rax,   xmm0);
}
