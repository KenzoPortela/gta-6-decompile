#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093cd10.h"
#include "unsorted/140001000.h"
#include "unsorted/140369a50.h"
#include "unsorted/140369a80.h"
#include "unsorted/1403c9510.h"
#include "unsorted/1416ef290.h"
#include "unsorted/145003ee0.h"
#include "unsorted/145003f30.h"
#include "unsorted/1455db8cc.h"

void sub_14093cd10(uint64_t a1, uint64_t a2)
{
    sub_14093cd30(*(uint64_u *)&g_14855f4f8, (a2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)a2 != 0)); return;
}

void sub_14093cd30(struct class_1463ded60 *a1, uint32_t a2)
{
    sub_140369a80(a1, (uint8_t)a2 != 0 ? (uint32_t)78 : 37, 1);
    sub_145003ee0((void *)a1 + 1920, __noarg);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 41);
    sub_1416ef290((uint8_t)a2);
    sub_145004160(); return;
}
