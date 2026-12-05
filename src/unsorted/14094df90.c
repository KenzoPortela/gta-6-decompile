#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14094df90.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140307090.h"
#include "unsorted/14032ac40.h"
#include "unsorted/1408b1290.h"
#include "unsorted/145429be0.h"

void sub_14094df90(struct s_14094df90_0 *a1, struct s_14094df90_1 *a2)
{
    uint32_t local_1c;

    a1->f0xf_8 = a2->f0x694_32 != 0;
    a1->f0x11_8 = a2->f0xaf4_8;
    a1->f0x13_8 = (uint8_t)sub_14094dff0((void *)a2 + 1072);
    sub_140019da0(a2->f0xa60_32, &local_1c);
    a1->f0x14_32 = local_1c;
    sub_14094e050(a1, a2); return;
}

int8_t sub_14094dff0(struct s_14094dff0_0 *a1)
{
    uint8_t v1;
    struct s_14094dff0_32 *v2;

    v1 = 1;
    if (__builtin_expect(!!(a1->f0x6b0_16 != 0xffff && a1->f0x6b4_16 != 0xffff), 0)) {
        return v1;
    }
    if (a1->f0x709_8 != 0 || a1->f0x70a_8 != 0 || a1->f0x70b_8 != 0) {
        return v1;
    }
    v2 = (struct s_14094dff0_32 *)a1->f0x710_64;
    if (v2 == NULL || v2->f0x38_64 == 0) {
        if ((int32_t)a1->f0x718_32 <= -1) {
            v1 = a1->f0x697_8;
        }
    }
    return v1;
}

int8_t sub_14094e050(struct s_14094e050_0 *a1, struct s_14094e050_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v4;
    uint32_t v2;
    uint64_t v3;

    a1->f0xd_8 = 0;
    v1 = a2->f0xaf8_8;
    a1->f0xe_8 = v1;
    if ((a2->f0xb70_8 & 8) != 0) {
        v2 = 2;
        v3 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = sub_145429be0(a2->f0xa68_32);
        if ((uint8_t)v3 != 0) {
            v2 = 2;
        } else if (a2->f0xa64_32 != 10) {
            v2 = 1;
        } else {
            v4 = a2->f0xb10_8 - 10;
            v2 = (v4 & 0xfd) != 0;
            v3 = (v3 & 0xffffffffffffff00) | v4;
        }
    }
    a1->f0x4_32 = v2;
    return v3;
}
