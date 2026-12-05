#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fdc830.h"
#include "unsorted/140001000.h"
#include "unsorted/140fdc9d0.h"
#include "unsorted/1411a5670.h"
#include "unsorted/14142f8a0.h"
#include "unsorted/145647140.h"

int32_t sub_140fdc830(struct s_140fdc830_0 *a1)
{
    int32_t v1;
    uint32_t v2, v4, v6;
    uint8_t v3, v9, v12;
    uint64_t v5, v7, v10, v11;
    void *v8;
    uint8_t local_b268[45616];

    __chkstk();
    v1 = a1->f0x14_32;
    sub_140fdc900(local_b268, (uint32_t)v1);
    v2 = a1->f0x4_32;
    v3 = 1;
    if (v2 == 0) {
        v4 = v2;
        a1->f0x18_8 = v3;
        return v4;
    }
    if (*(int32_u *)&local_b268[45612] >= v1) {
        v4 = v2;
        a1->f0x18_8 = v3;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    v7 = 0;
    for (;;) {
        v8 = (void *)(a1->f0x8_64 + v7);
        v9 = *(uint8_t *)(v8 + 0xa9f0);
        if (v9 != 2) {
            if (v9 != 0 || *(uint8_t *)(v8 + 0xa9f1) != 0) {
                v3 = v3 & (uint8_t)sub_140fdc920(v8, local_b268);
                v10 = a1->f0x4_32;
            } else {
                v3 = 0;
                v10 = v6;
            }
        } else {
            v10 = v6;
        }
        v11 = v5 + 1;
        if (v11 >= (uint32_t)v10) break;
        if (*(int32_u *)&local_b268[45612] < (int32_t)a1->f0x14_32) {
            v5 = v11;
            v6 = v10;
            v7 = v7 + 0xaa00;
        } else {
            break;
        }
    }
    v12 = v5 != v6 - 1;
    v3 = (~v3 | v12) & 1;
    v4 = (v10 & 0xffffffffffffff00) | v12;
    a1->f0x18_8 = v3;
    return v4;
}

struct s_140fdc900_0 *sub_140fdc900(struct s_140fdc900_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = 1900;
    a1->f0xb228_32 = a2;
    a1->f0xb22c_32 = 0;
    return a1;
}

int8_t sub_140fdc920(struct s_140fdc920_0 *a1, struct s_140fdc920_1 *a2)
{
    uint64_t v1;

    if (a1->f0xa9f1_8 != 0) {
        VCALL(a1, 2)(a1);
        return 1;
    }
    if (a1->f0xa9f0_8 != 2) {
        a2->f0xb230_32 = a1->f0xa9f8_32;
        v1 = sub_140fdc990((void *)a1 + 16, a1->f0xa9f4_8 & 1, (void *)a1 + 48, a2);
        a1->f0xa9f4_8 = a1->f0xa9f4_8 & 0xfe;
        if ((uint8_t)v1 != 0) {
            sub_140fdc9c0(a1);
            a1->f0xa9f0_8 = 2;
            return 1;
        }
        return 0;
    }
    VCALL(a1, 2)(a1);
    return 1;
}

int32_t sub_140fdc990(struct s_1411a5670_0 *a1, uint8_t a2, struct s_1411a6cb0_0 *a3, struct s_1411a5670_2 *a4)
{
    if (a2 == 0) {
        return sub_14142f8a0(a1, a3, a4);
    }
    sub_1411a5670(a1, a3, a4);
    return 0;
}

void sub_140fdc9c0(void *a1)
{
    sub_140fdc9d0(a1 + 48); return;
}
