#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140df16e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/145f1be50.h"
#include "unsorted/145f1beb0.h"

void sub_140df16e0(struct s_140df16e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v12, v14;
    void *v6, *v11, *v13;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    if (v1 > a3) {
        sub_145f1be50(a3 * 48 + a1->f0x0_64, v1 - a3);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_145f1beb0(a1, a2, a3);
        }
    } else {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) {
            v4 = a1->f0x0_64;
            if (v4 == 0) {
                v5 = 0;
                a1->f0x10_64 = v5;
                a1->f0x8_64 = a3;
                return;
            }
            v6 = *(ptr_u *)&g_14abcc310;
            VCALL(v6, 12)(v6, v4);
            v7 = 0;
            v8 = 0;
            a1->f0x0_64 = v7;
        } else {
            v9 = a1->f0x0_64;
            v8 = (v3 + 3) & 0xfffffffffffffffc;
            v10 = (v8 << 4) + (v8 << 5);
            if (v9 != 0) {
                v11 = *(ptr_u *)&g_14abcc310;
                v12 = VCALL(v11, 11)(v11, v9, v10);
                a1->f0x0_64 = v12;
            } else {
                v13 = *(ptr_u *)&g_14abcc310;
                local_1c = 2;
                v14 = VCALL(v13, 14)(v13, a2, v10, &local_1c);
                a1->f0x0_64 = v14;
            }
        }
        a1->f0x10_64 = v8;
    }
    a1->f0x8_64 = a3;
    return;
}
