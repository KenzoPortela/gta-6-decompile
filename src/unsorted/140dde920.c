#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dde920.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14080e220.h"

void sub_140dde920(struct s_140dde920_0 *a1)
{
    uint16_t v1, v4;
    uint32_t v2, v3;
    struct s_140dde920_32 *v5;
    uint32_t v6, v9;
    uint64_t v7, v8;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v2 << 3));
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = v3 - 1;
            if (v6 > (uint16_t)v2) {
                v7 = (uint16_t)v2;
                do {
                    v8 = a1->f0x8_64 + (v7 << 3);
                    *(uint64_u *)v8 = *(uint64_u *)(v8 + 8);
                    v7 = v7 + 1;
                } while (v7 < (uint32_t)v6);
            }
            a1->f0x10_16 = v6;
            v2 = v2 - 1;
            v4 = v6;
        } else if (v5->f0x1e2_8 == 0) {
            sub_140dde9a0(v5);
            v4 = a1->f0x10_16;
        }
        v9 = v2 + 1;
        v2 = v9;
        v3 = v4;
    } while ((int32_t)v2 < v4);
    return;
}

void sub_140dde9a0(struct s_140dde9a0_0 *a1)
{
    a1->f0x1e4_32 = (uint32_t)sub_140dde9f0(a1->f0xc0_64, a1->f0xc8_16);
    a1->f0x1e1_8 = (uint8_t)sub_140dde9e0(a1->f0x1b8_16, a1->f0x1c8_16);
    return;
}

int8_t sub_140dde9e0(uint16_t a1, uint16_t a2)
{
    return (a1 | a2) == 0;
}

int32_t sub_140dde9f0(void *a1, uint16_t a2)
{
    uint16_t v1;
    struct s_140dde9f0_32 *v2, *v7;
    uint64_t v3, v6, v8;
    uint32_t v4, v5, v10;
    void *v9;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14875e820;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14875e818;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(*(uint64_u *)(a1 + (v3 << 3)) + 8);
        if (v5 == 0) goto continue_b10;
        v6 = v1;
        v7 = v2;
        do {
            v8 = v6 >> 1;
            v9 = (void *)v7 + v8 * 40;
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v5 ? v8 : ~v8 + v6;
            v7 = (struct s_140dde9f0_32 *)(v10 < v5 ? (uint64_t)v9 + 40 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 != (uint64_t)v2 + (uint64_t)v1 * 40 && v7->f0x0_32 == v5 && (v7->f0x4_8 & 2) != 0) {
            v4 = v4 | ((uint32_t)1 << ((uint32_t)v3 & 0x1f));
        }
    continue_b10:
        v3 = v3 + 1;
    } while (v3 != a2);
    return v4;
}
