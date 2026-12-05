#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14025ef10.h"
#include "unsorted/140006180.h"
#include "unsorted/140075a70.h"
#include "unsorted/14019a000.h"
#include "unsorted/140465670.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144f92420.h"
#include "unsorted/144fe0c70.h"
#include "unsorted/145054ec0.h"
#include "unsorted/1451e6a10.h"

void sub_14025ef10(struct s_14025ef10_0 *a1, struct s_144db8f30_0 *a2, struct s_14025ef10_2 *a3, uint8_t a4)
{
    uint64_t v1, v5;
    struct s_144db8f30_0 *v2;
    struct s_144db8f30_1 *v3;
    uint32_t v4, v6, v8, v10, v12;
    bool v7, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint8_t local_51;
    uint8_t local_50[16];

    v1 = a3->f0x0_64;
    local_51 = a4;
    if (v1 == 0 || a3->f0x8_64 == 0) {
        v2 = a2;
    } else {
        sub_145054ec0(a3);
        v2 = (struct s_144db8f30_0 *)__clobbered_rdx;
    }
    v3 = (struct s_144db8f30_1 *)sub_144f92420(__noarg, v2);
    *(ptr_u *)&local_50[8] = v3;
    sub_144db8f30(a2, v3);
    v4 = a1->f0x108_32;
    for (;;) {
        v5 = v4;
        if ((v4 & 0x10000ff) == 0) {
            v6 = a1->f0x108_32;
            v7 = v4 == v6;
            a1->f0x108_32 = v7 ? v4 | 0x1000000 : v6;
            if (v4 != v6) {
                v4 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            sub_144fe0c70(a1, *(uint64_u *)&local_50[8], a3);
            sub_140465670((void *)a1 + 264);
            if (local_51 == 0) {
                a1->f0x134_8 = a1->f0x134_8 | 2;
            } else {
                sub_1451e6af0(a1);
                a1->f0x134_8 = a1->f0x134_8 & 0xfd;
            }
            return;
        }
        v8 = a1->f0x108_32;
        v9 = v4 == v8;
        a1->f0x108_32 = v9 ? v4 + 0x10000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v5 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
        v11 = a1->f0x118_64;
        v12 = v10;
        while (v12 != 0) {
            if (v11 < 4294967296) {
                pause();
                v11 = a1->f0x118_64;
            } else {
                v13 = a1->f0x118_64;
                v14 = v11 == v13;
                a1->f0x118_64 = v14 ? v11 + -4294967296 : v13;
                v15 = v14 ? v11 : v13;
                if (v11 == v15) goto L_b19;
                v11 = v15;
            }
            v12 = v12 - 1;
        }
        v16 = a1->f0x118_64;
        do {
            *(uint64_u *)local_50 = v16;
            for (; v16 <= 4294967295; v16 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 280, 1, local_50) != 0) goto L_b19;
            }
            v17 = a1->f0x118_64;
            v18 = v16 == v17;
            a1->f0x118_64 = v18 ? v16 + -4294967296 : v17;
            v16 = v18 ? v16 : v17;
        } while (*(uint64_u *)local_50 != (uint64_t)v16);
    L_b19:
        v4 = v5;
    }
}
