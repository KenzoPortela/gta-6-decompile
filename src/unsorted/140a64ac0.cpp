#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a64ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403568b0.h"
#include "unsorted/140c714b0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/14520b510.h"

void class_1465bc770::vf1()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->sub_140a64b00();
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 3)(v4);
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    return;
}

void class_1465bc770::sub_140a64b00()
{
    sub_140a64ba0(((struct class_1465b76e0 *)(this))); return;
}

void class_1465bc470::vf1()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->sub_140a64b50();
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 3)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

void class_1465bc470::sub_140a64b50()
{
    sub_140a64b60(((struct class_1466c83b0 *)(((char *)((void *)this)) + 88))); return;
}

void sub_140a64b60(struct s_140a64b60_0 *a1)
{
    sub_140c717e0(a1, ((struct s_140356ce0_32 *)(a1->f0x18_64)));
    a1->f0x48_64 = 4;
    a1->f0x58_32 = 0;
    a1->f0x5c_32 = *(uint32_u *)(a1->f0x20_64 + 36);
    a1->f0x60_8 = 0;
    return;
}

void sub_140a64ba0(struct class_1465b76e0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_140a64ba0_32 *v4;

    a1->f0x5c_32 = (uint32_t)a1->vt->vf31__purecall(a1);
    a1->f0x58_32 = (uint32_t)a1->vt->vf32__purecall(a1);
    v1 = (void *)a1->f0x8_64;
    if ((a1->f0x50_8 & 1) != 0) {
        if (*(uint8_t *)(((char *)(v1)) + 56) != 0) {
            v2 = 60;
            a1->f0x5c_32 = *(uint32_u *)(((char *)(v1)) + v2);
        }
    } else if (*(uint8_t *)(((char *)(v1)) + 72) == 1) {
        v3 = 76;
        a1->f0x5c_32 = *(uint32_u *)(((char *)(v1)) + v3);
    }
    v4 = (struct s_140a64ba0_32 *)sub_14520d610();
    if (v4 != NULL && *(uint8_t *)(((char *)(v1)) + 80) == 1) {
        v5 = sub_140a64c20(v4->f0x9c_32);
        a1->f0x5c_32 = a1->f0x5c_32 + (uint32_t)v5;
    }
    return;
}

int32_t sub_140a64c20(uint32_t a1)
{
    struct s_140a64c20_32 *v1;
    uint32_t v2;

    v1 = (struct s_140a64c20_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x758_32;
    }
    return v2;
}
