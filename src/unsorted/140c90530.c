#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c90530.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003f420.h"
#include "unsorted/140510ca0.h"
#include "unsorted/144e7c540.h"

int8_t sub_140c90530(struct s_140c90530_0 *a1)
{
    uint8_t v1;

    sub_140c90550(a1);
    v1 = a1->f0x678_8;
    a1->f0x678_8 = 1;
    return v1;
}

void sub_140c90550(void *a1)
{
    struct s_140c90550_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_149974db0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    sub_144e7c6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 336), v3, v2); return;
}
