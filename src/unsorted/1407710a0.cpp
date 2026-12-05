#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407710a0.h"
#include "unsorted/140003910.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1400fd650.h"
#include "unsorted/142c1e480.h"

void class_1464885f0::vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3)
{
    struct s_140771180_0 *v1;

    v1 = (struct s_140771180_0 *)sub_1407710e0(this->f0x8_32, this->f0xc_32);
    if (v1 == NULL) {
        return;
    }
    sub_140771180(v1, a2, a3); return;
}

uint64_t sub_1407710e0(uint32_t a1, uint32_t a2)
{
    return sub_1407710f0(a1, a2);
}

uint64_t sub_1407710f0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    return sub_140771100(a1, a2);
}

uint64_t sub_140771100(uint32_t a1, uint32_t a2)
{
    struct s_140771100_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = (struct s_140771100_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x210_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x208_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 40);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 40 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v3 + (uint64_t)v2 * 40 && *(uint32_u *)v5 == a2), 0)) {
        return v5 + 8;
    }
    return 0;
}

void sub_140771180(struct s_140771180_0 *a1, struct s_140771180_1 *a2, struct s_140771180_2 *a3)
{
    struct s_140771180_32 *v1;
    uint16_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v8;
    uint32_t v5, v9;

    v1 = (struct s_140771180_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x28_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(v3)) + v4);
            if (v5 == 0) goto continue_b6;
            if (__builtin_expect(!!((uint8_t)sub_1400fd5a0(a3->f0x4_32, ((void *)(a3->f0x8_64)), v5) == 0), 0)) {
                sub_1400fd650(a3, v5);
            }
        continue_b6:
            v4 = v4 + 36;
        } while ((uint64_t)((uint32_t)v2 << 2) * 9 != v4);
    }
    v6 = v1->f0x18_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v1->f0x10_64;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(v7)) + v8);
        if (v9 == 0) goto continue_b12;
        if (__builtin_expect(!!((uint8_t)sub_1400fd5a0(a2->f0x4_32, ((void *)(a2->f0x8_64)), v9) == 0), 0)) {
            sub_1400fd650(a2, v9);
        }
    continue_b12:
        v8 = v8 + 36;
    } while ((uint64_t)((uint32_t)v6 << 2) * 9 != v8);
    return;
}
