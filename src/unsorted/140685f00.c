#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140685f00.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400050a0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144eda870.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/14524c030.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/1452ec1a0.h"

void sub_140685f00(struct s_140685f00_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140685f00_32 *v1;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_140685f00_32 *)local_28;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_140685fc0(v1, a2, a3);
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}

void sub_140685fc0(struct s_140685fc0_0 *a1, int32_t a2, uint8_t a3)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0xe20_32;
    if (v1 == a2) {
        return;
    }
    if (((v1 <= a2) | a3) == 0) {
        return;
    }
    a1->f0xe20_32 = a2;
    if ((a1->f0x43c_32 & 0xfffffffe) == 4) {
        sub_1450f99e0((void *)a1 + 3648, a1);
    }
    v2 = a1->f0x93c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x940_64;
        v4 = 0;
        do {
            sub_140686040(*(uint64_u *)(v3 + v4));
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    return;
}

void sub_140686040(struct s_140686040_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_140686040_32 *v4;

    v1 = a1->f0x2d4_32;
    if (v1 != 0 && (a1->f0x6b_8 & 8) == 0) {
        v2 = (void *)a1->f0x2d8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            v5 = sub_140241990(a1->f0x18_64, (uint8_t)((v4->f0x8_32 & 2) >> 1), a1);
            VCALL(v4, 1)(v4, (uint32_t)v5);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}
