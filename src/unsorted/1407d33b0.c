#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407d33b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1407d3550.h"
#include "unsorted/140d885d0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144e52850.h"
#include "unsorted/144ead3c0.h"

uint64_t sub_1407d33b0(struct s_1407d33b0_0 *a1)
{
    void *v1;
    int32_t v2;
    struct s_1407d34f0_0 *v3;
    uint64_t v4;
    uint32_t v5, v9;
    struct s_1407d34f0_0 *v6, *v7;
    uint8_t v8;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    v3 = (struct s_1407d34f0_0 *)sub_1407d3490((uint32_t)v2, v1, a1->f0x1c_32);
    v4 = sub_1407d34f0(v3, a1);
    if (((v2 < 1) | (uint8_t)v4) != 0) {
        return v4;
    }
    v5 = 0;
    v6 = NULL;
    for (;;) {
        v7 = (struct s_1407d34f0_0 *)sub_1407d3490((uint32_t)v2, v1, v5);
        v8 = v7 == NULL;
        if ((((void *)v7 == v3) | v8) == 0) {
            v4 = sub_1407d34f0(v7, a1);
            if ((uint8_t)v4 != 0) {
                v6 = v7;
                break;
            }
            if (v6 == NULL) {
                v4 = sub_1407d3550(v7);
                v6 = (uint8_t)v4 == 0 ? NULL : v7;
            }
        } else {
            v4 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        }
        v9 = v5 + 1;
        if ((uint32_t)v2 != v9) goto continue_1407d342e;
        if (__builtin_expect(!!(v3 != NULL || v6 == NULL), 1)) {
            return v4;
        }
        break;
    continue_1407d342e:
        v5 = v9;
    }
    return sub_140d88690(v6, a1);
}

void *sub_1407d3490(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    struct s_1407d3490_32 *v2;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a1 <= a3), 0)) {
        return NULL;
    }
    v1 = *(uint32_u *)(a2 + ((uint64_t)a3 << 2));
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}

int8_t sub_1407d34f0(struct s_1407d34f0_0 *a1, struct s_1407d34f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1407d3550(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e52850(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0 && (a2->f0x20_8 & 0x10) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144db7b20(v1) == 0), 1)) {
        return sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    }
    return 0;
}
