#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a86700.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14018ab90.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140a85da0.h"
#include "unsorted/140a86650.h"
#include "unsorted/141acbc80.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144da3240.h"
#include "unsorted/145213fe0.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/1452cbb00.h"

void sub_140a86700(struct s_140a86700_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v12;
    uint8_t v2, v3;
    void *v4, *v7, *v8;
    struct s_140a86700_33 *v9;
    struct s_1452cda60_1 *v10;
    uint64_t v11;
    struct s_140a86700_35 *v13;
    uint64_t local_28;

    v1 = a1->f0x9c_32;
    if (v1 == a2) {
        return;
    }
    v2 = a1->f0xf0_8;
    if (((a2 ^ 7) | (v1 ^ 7)) == 0) {
        v3 = v2 | 1;
    } else {
        v3 = v2 & 0xfe;
    }
    v4 = (void *)a1 + 144;
    a1->f0xf0_8 = v3;
    if (sub_144da31b0(v4) == 0) {
        v5 = v1;
    } else {
        v6 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        if ((uint8_t)sub_14528e7f0(v6) != 0) {
            v7 = (void *)sub_144da31b0(v4);
            v8 = *(ptr_u *)v7;
            VTCALL(v8, 3)(v7, 0x82da7fec, v8);
        }
        if (a2 == 1) {
            a1->f0x98_32 = a1->f0x9c_32;
            a1->f0x9c_32 = 1;
            a1->f0xa0_32 = *(uint32_u *)&g_14abbef40;
            v9 = (struct s_140a86700_33 *)a1->f0x48_64;
            v10 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
            sub_1452cda60(v9, v10, 1, 1); return;
        }
        sub_1409519a0(sub_144da31b0(v4), 1, 0x7585d45d);
        v5 = a1->f0x9c_32;
    }
    if (((v5 ^ 1) | a2) == 0) {
        v11 = sub_144da3240(a1->f0x40_64);
        if (v11 == *(uint64_u *)&g_14ab760c8) {
            if ((uint8_t)sub_141acbc80(sub_144da3240(a1->f0x40_64)) == 0) {
                v12 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                if ((uint8_t)sub_14528e7f0(v12) == 0) {
                    v13 = *(ptr_u *)(a1->f0x48_64 + 16);
                    sub_145213fe0((uint8_t)v13->f0x34_32, v13->f0x38_32, &local_28);
                    sub_140a86650(a1, local_28, 1);
                }
            }
        }
        a1->f0x98_32 = a1->f0x9c_32;
        a1->f0x9c_32 = 0;
        a1->f0xa0_32 = *(uint32_u *)&g_14abbef40;
    } else {
        a1->f0x98_32 = v5;
        a1->f0x9c_32 = a2;
        a1->f0xa0_32 = *(uint32_u *)&g_14abbef40;
        if (a2 != 0) {
            v9 = (struct s_140a86700_33 *)a1->f0x48_64;
            v10 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
            sub_1452cda60(v9, v10, 1, 1); return;
        }
    }
    return;
}
