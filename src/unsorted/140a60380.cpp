#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a60380.h"
#include "unsorted/140001000.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/140551300.h"
#include "unsorted/1405d8710.h"
#include "unsorted/1407e0d30.h"
#include "unsorted/140c17f80.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/141303c80.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1456e9f70.h"

int32_t class_1463c04f0::vf28()
{
    uint64_t v1;

    sub_140a60400(this);
    sub_140a604e0(this);
    v1 = sub_140a603c0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_1401f16c0_32 *)(this->f0x18_64)));
    sub_1407e0db0(((struct class_14651fb48 *)(((char *)((void *)this)) + 272)), (uint32_t)v1);
    return 0;
}

int32_t sub_140a603c0(struct s_140c17fb0_0 *a1, struct s_140a603c0_1 *a2)
{
    uint64_t v1;
    struct s_140a603c0_32 *v2;
    int32_t v3;

    v1 = sub_140c17fb0(a1);
    if (a2 != NULL) {
        v2 = (struct s_140a603c0_32 *)a2->f0x1e0_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v2->f0x5c0_32;
            if (v3 != -1) {
                v1 = v3 > (int32_t)v1 ? (uint32_t)v3 : (uint32_t)v1;
            }
        }
    }
    return v1;
}

uint64_t sub_140a60400(struct class_1463c04f0 *a1)
{
    struct s_140a60400_32 *v1;
    uint16_t v2;
    uint8_t v3;

    v1 = (struct s_140a60400_32 *)sub_140a60470((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140a60400_32 *)sub_140a60480(a1);
    if (v1 != NULL) {
        v2 = v1->f0x4_16;
        a1->f0x100_16 = v2;
        if (__builtin_expect(!!(((uint8_t)v2 & 2) != 0), 0)) {
            sub_141303c80(a1, 1);
        }
        v3 = (v1->f0x6_8 >> 1) & 8;
        a1->f0x2d1_8 = (a1->f0x2d1_8 & 0xf7) | v3;
        v1 = (struct s_140a60400_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
    }
    return (uint64_t)v1;
}

int8_t sub_140a60470(uint32_t a1)
{
    return (a1 & 0xfffffffe) == 2;
}

uint64_t sub_140a60480(struct s_140a60480_0 *a1)
{
    uint64_t v1;

    v1 = sub_140a604c0(((struct s_1401f16c0_32 *)(a1->f0x18_64)), a1->f0x104_32);
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_140dcee40(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint32_t)v1)));
}

int32_t sub_140a604c0(struct s_140a604c0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        if (a1 == NULL) {
            return 0;
        }
        v1 = a1->f0x2d8_32;
    } else {
        v1 = a2;
    }
    return v1;
}

void sub_140a604e0(struct class_1463c04f0 *a1)
{
    uint8_t v1;
    struct s_140a604e0_33 *v2;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    if (a1->f0x2a8_64 != 0) {
        sub_1456e9f70(a1); return;
    }
    v1 = a1->f0x2d2_8;
    if ((v1 & 4) != 0 && a1->f0x68_32 != 0) {
        v2 = (struct s_140a604e0_33 *)a1->f0x20_64;
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 356) {
            a1->f0x2d2_8 = v1 & 0xfb;
        }
    }
    return;
}
