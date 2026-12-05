#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402b1570.h"
#include "unsorted/144e77710.h"

void sub_1402b1570(struct s_1402b1570_0 *a1, uint32_t a2, int32_t a3, int32_t a4)
{
    int32_t v1, v2, v3, v8, v9, v10;
    uint32_t v4, v5, v6, v7, v11, v12, v13, v14;

    if (a2 != 1) {
        v1 = a1->f0x408_32;
        v2 = v1 / a3;
        v3 = v1 % a3;
        v4 = (v3 > a4) + (uint32_t)v2;
        v5 = (v3 < a4 ? v3 : a4) + v2 * a4;
        if (v5 < v5 + v4) {
            v6 = v5;
            v7 = v4;
            do {
                sub_144e77710((void *)a1 + 992, v6);
                v6 = v6 + 1;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
    } else {
        v8 = a1->f0x12c78_32;
        v9 = v8 / a3;
        v10 = v8 % a3;
        v11 = (v10 > a4) + (uint32_t)v9;
        v12 = (v10 < a4 ? v10 : a4) + v9 * a4;
        if (v12 < v12 + v11) {
            v13 = v12;
            v14 = v11;
            do {
                sub_144e77710((void *)a1 + 0x12c50, v13);
                v13 = v13 + 1;
                v14 = v14 - 1;
            } while (v14 != 0);
        }
    }
    return;
}
