#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407cd470.h"
#include "unsorted/1401175d0.h"
#include "unsorted/145369240.h"
#include "unsorted/1454fd2c0.h"

uint64_t sub_1407cd470(void *a1, struct s_1407cd470_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    uint8_t v3, v7;
    uint8_t local_28[8];
    uint64_t local_20;

    sub_1454fd2c0(a2, &local_20, local_28);
    v1 = sub_145369240(a2, local_20);
    if ((a2->f0x6d_8 & 0x40) != 0) {
        ((fn_t)a2->f0x90_64)(v1 + 8);
    }
    v2 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = v1;
    v3 = v2 <= v1;
    if (((v2 + 0x1fffff >= v1) & v3) != 1) {
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a1 - v5;
        v7 = (uint64_t)a1 < v5;
        if (((v6 > 0xffffff) | v7) != 0) {
            v4 = (v2 & 0xffffffffffffff00) | v7;
        } else {
            v4 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v4 + (v6 >> 9)) = 1;
        }
    }
    return v4;
}
