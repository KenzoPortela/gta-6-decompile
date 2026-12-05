#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410ff680.h"
#include "unsorted/144d9a260.h"

void sub_1410ff680(void)
{
    struct class_1463b4528 *v1;

    v1 = (struct class_1463b4528 *)sub_144d9c160(64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463b4528 *)(v1))->ctor();
    }
    return;
}

struct class_1463b4528 *class_1463b4528::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4528_vtbl *)((void *)&g_1463b4528));
    this->f0x10_32 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x2c_64 = 0xbf800000bf800000;
    this->f0x34_64 = 0xbf800000;
    return this;
}
