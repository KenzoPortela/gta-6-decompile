#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408af940.h"
#include "unsorted/140001000.h"
#include "unsorted/1400867a0.h"
#include "unsorted/1401936f0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140844220.h"
#include "unsorted/1408afb30.h"
#include "unsorted/1408afb40.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1408af940(void)
{
    struct class_146699ce0 *v1;

    if (*(uint64_u *)&g_149fedd90 != 0) {
        return ((uint64_t)(sub_1408af980()));
    }
    v1 = (struct class_146699ce0 *)sub_1407f2880(160);
    if (v1 != NULL) {
        ((struct class_146699ce0 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_1463d21c0 *sub_1408af980(void)
{
    struct class_1463d21c0 *v1;

    v1 = (struct class_1463d21c0 *)sub_1407f2880(256);
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_146699ce0 *)((struct class_146699ce0 *)v1))->ctor();
    v1->vt = ((struct class_1463d21c0_vtbl *)((void *)&g_1463d21c0));
    sub_1408afa10(((struct s_1404253e0_0 *)(((char *)((void *)v1)) + 160)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0xe8_32 = 0;
    }
    v1->f0xf0_32 = 0;
    return v1;
}

struct s_1408afa30_0 *sub_1408afa10(struct s_1408afa30_0 *a1)
{
    sub_1408afa30(a1);
    return a1;
}

uint128_t sub_1408afa30(struct s_1408afa30_0 *a1)
{
    uint128_t v1;

    v1 = sub_1408afa50(a1);
    a1->f0x30_16 = 0;
    a1->f0x32_8 = 0;
    return v1;
}

uint128_t sub_1408afa50(void *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint128_t *)(((char *)(a1)) + 16) = 0;
    *(uint128_u *)(((char *)(a1)) + 27) = 0;
    return 0;
}

struct class_146699ce0 *class_146699ce0::ctor()
{
    this->vt = ((struct class_146699ce0_vtbl *)((void *)&g_14669fae0));
    this->f0x8_64 = 0;
    this->f0x18_64 = 127;
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 1000;
    this->vt = ((struct class_146699ce0_vtbl *)((void *)&g_146699ce0));
    this->f0x70_64 = 0xffffffff00000000;
    sub_1408afb40(((struct s_1408afb40_0 *)(((char *)((void *)this)) + 48)));
    sub_1408afb30(((struct s_1408afb30_0 *)(((char *)((void *)this)) + 128)));
    sub_1408490d0(((char *)((void *)this)) + 140);
    this->f0x90_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x98_16 = 0;
    }
    return this;
}
