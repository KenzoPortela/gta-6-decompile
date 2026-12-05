#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14117a250.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140c3ade0.h"
#include "unsorted/1424d3510.h"
#include "unsorted/145302dc0.h"

void sub_14117a250(struct class_146519000 *a1)
{
    void *v1;

    if (a1->f0x700_64 == 0) {
        v1 = (void *)sub_14117a2a0();
        a1->f0x700_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_145302dc0(v1, a1->f0x10_64);
            sub_145302dc0(v1 + 80, *(uint64_u *)v1); return;
        }
    }
    return;
}

void *sub_14117a2a0(void)
{
    struct s_14117a2a0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = *(ptr_u *)&g_1492e3310;
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                sub_1424d3510(v8);
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return NULL;
}
