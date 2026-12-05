#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053b8e0.h"
#include "unsorted/1400059c0.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/144dd1900.h"

void class_1465a2830::vf6()
{
    uint64_t v1, v4;
    void *v2;
    uint8_t v3;
    int32_t v5;

    v1 = this->f0x20_64;
    v2 = (void *)(v1 != 1 ? v1 + (uint64_t)this + 32 : 0);
    v3 = *(uint8_t *)(((char *)(v2)) + 4);
    v4 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    if (__builtin_expect(!!(v3 == 0), 1)) {
        sub_14053b9c0(this, (uint32_t)v4); return;
    }
    v5 = (uint32_t)v3 - 1;
    if (v5 >= 5) {
        return;
    }
    switch ((uint64_t)v5) {
    case 0:
        sub_14053b9c0(this, (uint32_t)v4); return;
    case 1:
        sub_14053b9c0(this, (uint32_t)v4); return;
    case 2:
        sub_14053b9c0(this, (uint32_t)v4); return;
    case 3:
        sub_14053b9c0(this, (uint32_t)v4); return;
    case 4:
        sub_144dd1900(v2, this->f0x1c_32 & 0x7fffffff, (uint32_t)v4); return;
    default:
        __unreachable();
    }
}

int32_t class_1465a28e0::vf6()
{
    return sub_144dd1900(((char *)((void *)this)) + 16, 1, this->f0x14_32);
}

void sub_14053b9c0(struct class_1465a2830 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0x20_64;
    sub_144dd1900(((void *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0)), a1->f0x1c_32 & 0x7fffffff, a2); return;
}
