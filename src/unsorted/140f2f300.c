#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f2f300.h"
#include "unsorted/140001000.h"
#include "unsorted/140014650.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/140e9d580.h"
#include "unsorted/140f2f4f0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/145227760.h"

void sub_140f2f300(struct class_1466cb1e0 *a1, struct s_140f2f300_1 *a2)
{
    struct s_140f2f300_32 *v1;
    int32_t v2, v6;
    uint8_t v3, v7, v10, v13;
    struct s_140f2f300_33 *v4;
    uint64_t v5, v9;
    struct s_140f2f300_34 *v8;
    uint32_t v11, v12;
    uint8_t local_88[44];

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return;
    }
    if ((a1->f0x509_8 & 0x10) != 0) {
        v1 = (struct s_140f2f300_32 *)a1->f0x4c0_64;
        if (v1 == NULL) {
            sub_140f2f4f0((void *)a1 + 1952, 0); return;
        }
        *(uint64_u *)local_88 = v1->f0x40_64;
        *(uint64_u *)&local_88[8] = 0xffffffff;
        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0x3f80000000000000;
        *(uint32_u *)&local_88[40] = 0xf6c5bd63;
        sub_144dd6e40(local_88);
        v2 = *(uint32_u *)&local_88[8];
        if (v2 < *(int32_u *)&local_88[16]) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)local_88;
            if (v2 >= (int32_t)(v4->f0x1c_32 & 0x7fffffff)) {
                v3 = 0;
            } else {
                v5 = v4->f0x20_64;
                v3 = (v5 != 0xffffffffffffffe0 - (uint64_t)v4) & (v5 != 1);
            }
        }
        *(uint64_u *)local_88 = v1->f0x40_64;
        *(uint64_u *)&local_88[8] = 0xffffffff;
        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0x3f80000000000000;
        *(uint32_u *)&local_88[40] = 0x1216b0d8;
        sub_144dd6e40(local_88);
        v6 = *(uint32_u *)&local_88[8];
        if (v6 < *(int32_u *)&local_88[16]) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)local_88;
            if (v6 >= (int32_t)(v8->f0x1c_32 & 0x7fffffff)) {
                v7 = 0;
            } else {
                v9 = v8->f0x20_64;
                v7 = (v9 != 0xffffffffffffffe0 - (uint64_t)v8) & (v9 != 1);
            }
        }
        if ((v3 | v7) != 1) {
            sub_140f2f4f0((void *)a1 + 1952, 0); return;
        }
        v10 = 1;
        if ((a1->f0x844_8 & 2) != 0) {
            sub_140f2f4f0((void *)a1 + 1952, v10); return;
        }
        if ((a1->f0x500_8 & 8) != 0) {
            v11 = 0;
        } else {
            v12 = a1->f0x510_32;
            if ((v12 >> 20) & 1) {
                v11 = 1;
            } else {
                v11 = (v12 & 1) ^ 3;
            }
        }
        sub_140e9d580((void *)a1 + 1952, a2, sub_145228df0(a1), v11);
        v13 = a1->f0x844_8;
        a1->f0x844_8 = v13 | 4;
        if ((a1->f0xb2e_8 & 0x20) == 0) {
            sub_140f2f4f0((void *)a1 + 1952, v10); return;
        }
        a1->f0x844_8 = v13 | 0x24;
        sub_140f2f4f0((void *)a1 + 1952, v10); return;
    }
    sub_140f2f4f0((void *)a1 + 1952, 0); return;
}
