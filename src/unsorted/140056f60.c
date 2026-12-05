#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140056f60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400049b0.h"
#include "unsorted/140007270.h"
#include "unsorted/140007b80.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1400575f0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140188430.h"
#include "unsorted/1402a42d0.h"
#include "unsorted/141533190.h"
#include "unsorted/142474970.h"
#include "unsorted/144da9e70.h"
#include "unsorted/144e89c50.h"
#include "unsorted/1450bb280.h"
#include "unsorted/1455ac2f0.h"
#include "unsorted/1456a4960.h"

uint64_t sub_140056f60(struct s_140056f60_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;
    struct s_140056f60_32 *v8;
    uint8_t local_28[8];

    v1 = a1->f0x126b0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144da9f50(a1, v1);
        a1->f0x126b0_64 = 0;
    }
    v2 = a1->f0x47a00_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144da9f50(a1, v2);
        a1->f0x47a00_64 = 0;
    }
    v3 = a1->f0x47a08_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144da9f50(a1, v3);
        a1->f0x47a08_64 = 0;
    }
    v4 = a1->f0x47a10_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144da9f50(a1, v4);
        a1->f0x47a10_64 = 0;
    }
    v5 = a1->f0x47a18_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144da9f50(a1, v5);
        a1->f0x47a18_64 = 0;
    }
    v6 = (void *)a1 + 0x12780;
    if (__builtin_expect(!!(a1->f0x127c8_64 == 0), 0)) {
        v7 = sub_140057300(v6, a2, a1);
    } else {
        sub_140057130(a1);
        sub_140057300(v6, a2, a1);
        v7 = ((uint64_t (*)(FD_ANYARGS))sub_1400570c0)(a1);
    }
    if (a3 != 0) {
        v8 = (struct s_140056f60_32 *)a1->f0x12188_64;
        if (__builtin_expect(!!(v8 != NULL && v8->f0x121a4_8 == 1), 0)) {
            v7 = sub_1456a4960(v8, local_28, 0);
        }
    }
    return v7;
}

void sub_1400570c0(struct s_1400570c0_0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x127c8_64;
    if (v1 == 0) {
        sub_140188430((void *)a1 + 0x12780);
        v1 = a1->f0x127c8_64;
    }
    local_30 = v1;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_142474f50;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_140057250((void *)a1 + 0x12210, local_28);
    return;
}

void sub_140057130(struct s_140057130_0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x127c8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_140188430((void *)a1 + 0x12780);
        v1 = a1->f0x127c8_64;
    }
    local_30 = v1;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_142475010;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1400571b0((void *)a1 + 0x12210, local_28);
    return;
}

void sub_1400571b0(void *a1, struct s_1400571b0_1 *a2)
{
    uint64_t v1, v2, v3, v8, v9, v10, v11;
    uint32_t v4, v6, v12;
    struct s_1400571b0_32 *v5;
    void *v7;

    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(uint64_u *)(g_1475e7c60 + v2);
        if (v3 == 0) goto continue_b2;
        v4 = *(uint32_u *)(a1 + (v1 << 2));
        if (v4 == -1) goto continue_b2;
        v5 = *(ptr_u *)(g_1475e7d60 + v2);
        v6 = v4;
        for (;;) {
            v7 = (void *)v5->f0x8_64;
            v8 = a2->f0x0_64;
            v9 = a2->f0x8_64;
            v10 = (uint64_t)v6 << 2;
            v11 = *(uint32_u *)(v7 + v10);
            if (v8 == 0) {
                ((fn_t)v9)(v3, v11, v11, v7);
            } else {
                ((fn_t)v9)(v8, v3, v11, v7);
            }
            v12 = *(uint32_u *)(v5->f0x10_64 + v10);
            if (v12 == -1) break;
            v6 = v12;
        }
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 32);
    return;
}

void sub_140057250(void *a1, struct s_140057250_1 *a2)
{
    uint64_t v1, v2, v3, v8, v12, v13;
    uint32_t v4, v6, v10, v11, v14;
    struct s_140057250_32 *v5;
    void *v7, *v9;

    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(uint64_u *)(g_1475e7c60 + v2);
        if (v3 == 0) goto continue_b2;
        v4 = *(uint32_u *)(a1 + (v1 << 2));
        if (v4 == -1) goto continue_b2;
        v5 = *(ptr_u *)(g_1475e7d60 + v2);
        v6 = v4;
        for (;;) {
            v7 = (void *)v5->f0x8_64;
            v8 = (uint64_t)v6 << 2;
            v9 = v7 + v8;
            v10 = *(uint32_u *)v9;
            v11 = v5->f0x30_32;
            v5->f0x30_32 = v11 + 1;
            *(uint32_u *)v9 = v11;
            *(uint32_u *)(v5->f0x18_64 + ((uint64_t)v11 << 2)) = v10;
            v12 = a2->f0x0_64;
            v13 = a2->f0x8_64;
            if (__builtin_expect(!!(v12 == 0), 0)) {
                ((fn_t)v13)(v3, v11, v11, v7);
            } else {
                ((fn_t)v13)(v12, v3, v11, v7);
            }
            v14 = *(uint32_u *)(v5->f0x10_64 + v8);
            if (v14 == -1) break;
            v6 = v14;
        }
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 32);
    return;
}

int32_t sub_140057300(struct s_140057300_0 *a1, void *a2, struct s_140057300_2 *a3)
{
    void *v1, *v2, *v8, *v10, *v13;
    uint64_t v3, v5, v7, v12;
    uint32_t v4, v6, v9, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31,
        v32, v33;
    struct s_140057300_32 *v11;
    bool v20, v26, v34;

    v1 = (void *)a1 - 1504;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    sub_1400575f0(v2);
    if (a1->f0x48_64 == 0) {
        a1->f0x8_64 = 0;
    } else {
        sub_140007270(a1);
        v3 = a1->f0x90_64;
        v4 = a1->f0x98_32;
        v5 = a1->f0x10_64;
        v6 = (uint32_t)v3 & 0x7f;
        v7 = v6 < v4 ? (uint64_t)v6 : (uint64_t)v4;
        a1->f0x90_64 = v3 - v7;
        a1->f0x98_32 = v4 - (uint32_t)v7;
        if (v5 != a1->f0x88_64) {
            a1->f0x8_64 = 0;
        }
    }
    sub_144daa1c0(a1);
    v8 = (void *)a1 - 1400;
    v9 = *(uint32_u *)v8;
    *(uint64_u *)((void *)a1 - 1408) = 0;
    *(uint32_u *)v8 = 0;
    v10 = (void *)a1 - 1424;
    v11 = *(ptr_u *)v10;
    v11->f0x10_8 = 1;
    v11->f0x8_64 = sub_1455ac2f0((void *)a1 - 1488);
    sub_141533190(v11->f0x58_64, a3->f0x12190_32, a3->f0x12194_32);
    *(uint128_t *)((void *)a3 + 0x12760) = 0;
    sub_1402a42d0(v11);
    sub_1450bb280(&g_1475e0e98, a2);
    v12 = sub_144e8a480(v2);
    *(uint64_u *)v10 = v12;
    a1->f0x58_64 = v12 + 88;
    v13 = *(ptr_u *)((void *)a1 - 1512);
    if ((void *)v13 == &g_1475a4828) {
        v14 = *(uint32_u *)&g_1475a4828;
        v15 = (v14 >> 16) & 0xff;
        if (v15 == 0) {
            *(uint32_u *)&g_1475a4828 = *(uint32_u *)&g_1475a4828 & 0xffff00ff;
            v16 = v15;
        } else {
            v17 = (uint8_t)v14;
            v18 = v15 < v17 ? v15 : v17;
            v19 = *(uint32_u *)&g_1475a4828;
            v20 = v14 == v19;
            *(uint32_u *)&g_1475a4828 = v20 ? (v14 & 0xffff00ff) - ((v18 << 16) | v18) : v19;
            v16 = v20 ? (uint64_t)v14 : (uint64_t)v19;
            if (v14 == v16) {
                v21 = v18;
            } else {
                for (;;) {
                    v22 = (v16 >> 16) & 0xff;
                    v23 = (uint8_t)v16;
                    v24 = v22 < v23 ? v22 : v23;
                    v25 = *(uint32_u *)&g_1475a4828;
                    v26 = v16 == v25;
                    *(uint32_u *)&g_1475a4828 = v26 ? (v16 & 0xffff00ff) - ((v24 << 16) | v24) : v25;
                    v27 = v26 ? (uint64_t)v16 : (uint64_t)v25;
                    if (v16 != v27) {
                        v16 = v27;
                    } else {
                        v21 = v24;
                        v16 = v27;
                        break;
                    }
                }
            }
            *(uint32_u *)&g_149c3d7ec = *(uint32_u *)&g_149c3d7ec + v21;
        }
    } else {
        v28 = (uint8_t)(*(uint32_u *)v13 >> 8) - v9;
        v29 = *(uint32_u *)v13;
        for (;;) {
            v30 = (v29 >> 16) & 0xff;
            v31 = (uint8_t)v29 - v28;
            v32 = v30 < v31 ? v30 : v31;
            v33 = *(uint32_u *)v13;
            v34 = v29 == v33;
            *(uint32_u *)v13 = v34 ? (v29 & 0xffff00ff) + (v28 << 8) - ((v32 << 16) | v32) : v33;
            v16 = v34 ? (uint64_t)v29 : (uint64_t)v33;
            if (v29 != v16) {
                v29 = v16;
            } else {
                break;
            }
        }
        *(uint32_u *)&g_149c3d7ec = *(uint32_u *)&g_149c3d7ec + v32;
    }
    return v16;
}
