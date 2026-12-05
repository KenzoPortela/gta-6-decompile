#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b1ad0.h"

struct s_1406b1ad0_0 *sub_1406b1ad0(struct s_1406b1ad0_0 *a1)
{
    sub_1406b1b80(((struct s_1406b1b60_0 *)(a1)));
    ((struct class_1463c84b0 *)((struct class_1463c84b0 *)((uint64_t)a1 + 32)))->ctor();
    a1->f0x38_32 = 0;
    a1->f0x3c_16 = 0;
    a1->f0x3e_8 = 0;
    sub_1406b1b10(a1);
    return a1;
}

uint128_t sub_1406b1b10(struct s_1406b1b10_0 *a1)
{
    uint128_t v1;

    v1 = sub_1406b1b60(((struct s_1406b1b60_0 *)(a1)));
    sub_1406b1b50(((struct class_1463c84b0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x38_32 = 0;
    a1->f0x3c_16 = 0;
    a1->f0x3e_8 = 0;
    a1->f0x40_32 = 0x3f800000;
    return v1;
}

void sub_1406b1b50(struct s_1406b1b50_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

uint128_t sub_1406b1b60(struct s_1406b1b60_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x14_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4) = 0;
    return 0;
}

struct s_1406b1b80_0 *sub_1406b1b80(struct s_1406b1b80_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x14_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4) = 0;
    return a1;
}

struct class_1463c84b0 *class_1463c84b0::ctor()
{
    this->vt = ((struct class_1463c84b0_vtbl *)((void *)&g_1463c84b0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
