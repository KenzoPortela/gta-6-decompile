#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140804940.h"
#include "unsorted/140051bc0.h"
#include "unsorted/140071d00.h"
#include "unsorted/1401a1a30.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140229980.h"
#include "unsorted/140312660.h"
#include "unsorted/14032b490.h"
#include "unsorted/140527b80.h"
#include "unsorted/141702d10.h"
#include "unsorted/142009790.h"
#include "unsorted/142240da0.h"
#include "unsorted/144ff03c0.h"

void sub_140804940(void)
{
    sub_1408049a0();
    sub_140804960(); return;
}

void sub_140804960(void)
{
    sub_144ff03c0(*(uint64_u *)&g_149c3b740, 32, sub_142009790, 0, 0, 0);
    sub_140804a30(*(uint64_u *)&g_14983c0e0); return;
}

void sub_1408049a0(void)
{
    struct s_1408049f0_0 *v1;

    v1 = *(ptr_u *)&g_149c3b740;
    sub_1408049f0(v1);
    sub_144ff03c0(v1, 62, sub_142246990, 0, 0, 0);
    return;
}

void sub_1408049f0(struct class_14641ce20 *a1)
{
    uint64_t v1;

    a1->f0x8_32 = 2;
    *(uint8_t *)&g_14a210d82 = 0;
    *(uint32_u *)&g_14abce2a0 = *(uint32_u *)&g_14abce29c;
    v1 = *(uint64_u *)&g_146cee300;
    *(ptr_u *)&g_14abce2a8 = (void *)&g_14abce2a0;
    if (v1 != -1) {
        *(uint64_u *)&g_146cee308 = v1;
    }
    return;
}

void sub_140804a30(struct s_140804a30_0 *a1)
{
    uint16_t v1, v6;
    bool v2;
    uint64_t v3, v7, v8;
    struct s_140804a30_32 *v4;
    struct s_144ff03c0_0 *v5;
    struct s_140804a30_33 *v9;

    v1 = a1->f0x8_16;
    v2 = v1 == 0;
    if (!v2) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
            if (v4->f0x753_8 != 1) goto continue_b6;
            if (v4->f0x751_8 != 0) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 12))(v4)   != 0) {
                sub_141702d10(v4);
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v5 = *(ptr_u *)&g_149c3b740;
    *(uint32_u *)&g_148564294 = 0;
    sub_144ff03c0(v5, 90, sub_140527b80, 0, 0, 0);
    v6 = a1->f0x58_16;
    if (v6 != 0) {
        v7 = 0;
        do {
            sub_1401a1a30(*(uint64_u *)(a1->f0x50_64 + (v7 << 3)));
            v7 = v7 + 1;
        } while (v6 != v7);
    }
    if (v2) {
        return;
    }
    v8 = 0;
    do {
        v9 = *(ptr_u *)(a1->f0x0_64 + (v8 << 3));
        if (v9->f0x753_8 != 1) goto continue_b16;
        if (v9->f0x751_8 != 0) goto continue_b16;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 12))(v9)   != 0) {
            sub_140071d00(v9);
        }
    continue_b16:
        v8 = v8 + 1;
    } while (v1 != v8);
    return;
}
