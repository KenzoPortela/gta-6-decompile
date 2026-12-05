#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404708e0.h"
#include "unsorted/140001000.h"
#include "unsorted/144ef6280.h"

void sub_1404708e0(struct s_1404708e0_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x14_32 & *(uint32_u *)&g_147bb7e38;
    a1->f0x14_32 = v1;
    v2 = sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 47) & 8) != 0 || (*(uint8_t *)(v2 + 187) & 8) != 0) {
            a1->f0x3b0_8 = 0;
            return;
        }
    }
    v3 = a1->f0x50_32;
    if (__builtin_expect(!!((uint8_t)sub_140470960(v3) != 0), 0)) {
        v4 = v1 | 0x80;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1404709b0(v3) == 0), 1)) {
            a1->f0x50_32 = 0;
            a1->f0x3b0_8 = 0;
            return;
        }
        v4 = v1 | 0x100;
    }
    a1->f0x14_32 = v4;
    a1->f0x3b0_8 = 0;
    return;
}

int8_t sub_140470960(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t v5;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1476471d0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1476471c8;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        if (*(uint32_u *)(v4 + 88) == a1) {
            v5 = *(uint32_u *)&g_14abbef40;
            if (v5 < *(uint32_u *)(v4 + 80)) {
                return 1;
            }
        }
        v3 = v3 + 96;
        if (__builtin_expect(!!((uint64_t)((uint32_t)v1 << 5) * 3 == v3), 1)) {
            return 0;
        }
    }
}

int8_t sub_1404709b0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t v5, v6;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1476471d0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1476471c8;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        if (*(uint32_u *)(v4 + 88) == a1) {
            v5 = *(uint32_u *)&g_14abbef40;
            v6 = *(uint32_u *)(v4 + 80);
            if (v5 > v6 && v5 < v6 + *(uint32_u *)(v4 + 84)) {
                return 1;
            }
        }
        v3 = v3 + 96;
        if (__builtin_expect(!!((uint64_t)((uint32_t)v1 << 5) * 3 == v3), 1)) {
            return 0;
        }
    }
}
