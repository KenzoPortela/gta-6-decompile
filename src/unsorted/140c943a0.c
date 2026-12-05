#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c943a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/140068c00.h"

uint64_t sub_140c943a0(struct s_140c943a0_0 *a1, uint8_t a2)
{
    int16_t v1;
    uint16_t v2, v3;
    uint32_t v4, v5, v8;
    struct s_140c943a0_32 *v6;
    uint64_t v7, v9;

    v1 = a1->f0xc6_16;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (v1 <= -1) {
            v2 = (uint32_t)(uint16_t)v1 & 0x7fff;
            a1->f0xc6_16 = v2;
        }
    } else if (v1 >= 0) {
        v3 = (uint32_t)(uint16_t)v1 | 0x8000;
        a1->f0xc6_16 = v3;
    }
    v4 = a1->f0xa4_32;
    if ((~v4 & 0x7ffe) == 0) {
        return v4;
    }
    v5 = (v4 >> 1) & 0x3fff;
    if (((uint8_t)v4 & 1) == 0) {
        v6 = *(ptr_u *)&g_1498e6400;
    } else {
        v6 = *(ptr_u *)&g_1498e6408;
    }
    if ((((uint32_t)1 << ((uint8_t)(v4 >> 1) & 7)) & *(uint8_t *)(v6->f0x28_64 + (v5 >> 3))) == 0) {
        return v4;
    }
    v7 = v5 * v6->f0x8_32 + v6->f0x0_64;
    if (v7 == 0) {
        return v4;
    }
    v8 = v4 >> 16;
    if (__builtin_expect(!!((*(uint8_t *)(v7 + 40) & 1) == 0), 0)) {
        v9 = (v8 < *(uint16_u *)(v7 + 76) ? v8 * 80 + *(uint64_u *)(v7 + 8) : 0) + 76;
    } else {
        v9 = (v8 << 2) + *(uint64_u *)(v7 + 128);
    }
    *(uint32_u *)v9 = ((a1->f0x34_32 >> 8) & 1) | (*(uint32_u *)v9 & 0xfffffffe);
    return v9;
}
