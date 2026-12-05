#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2beb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140300240.h"
#include "unsorted/140758390.h"
#include "unsorted/1409f0620.h"
#include "unsorted/140d2bfe0.h"
#include "unsorted/14205cf50.h"
#include "unsorted/14205d1e0.h"
#include "unsorted/14205d300.h"
#include "unsorted/1432ebaa0.h"
#include "unsorted/143818340.h"
#include "unsorted/1438185c0.h"
#include "unsorted/143818730.h"
#include "unsorted/144f8d940.h"
#include "unsorted/144fb1120.h"
#include "unsorted/14502b780.h"

void sub_140d2beb0(struct s_140d2beb0_0 *a1)
{
    struct s_140d2beb0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_140d2beb0_32 *)a1->f0x2a0_64;
    if (v1 != NULL) {
        sub_140d2bf10(a1, ((struct s_14205cf50_1 *)(((char *)((void *)v1)) + 2056)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 4112)));
        v2 = a1->f0x2a0_64 + 4129;
        v3 = *(uint8_t *)v2;
        *(uint8_t *)v2 = v3 - 1;
        if (v3 == 1) {
            sub_140d2bfe0(a1); return;
        }
    }
    return;
}

void sub_140d2bf10(struct s_140758fc0_0 *a1, struct s_14205cf50_1 *a2, struct s_140d2bf10_2 *a3, struct s_143818730_1 *a4)
{
    struct s_140d2bf10_32 *v1;
    uint64_t v2;
    uint8_t local_58[56];

    sub_143818340(a3, a2);
    sub_1438185c0(a3, a2);
    sub_14205d1e0(a3, a2, a4);
    sub_14205d300(a3, a2, a4);
    sub_144f8d940(a3, a2);
    sub_144fb1120(a3, a2);
    sub_14205cf50(a3, a2);
    if (a3->f0x30_8 == 2) {
        v1 = (struct s_140d2bf10_32 *)sub_14502b780(a3->f0x9c_32);
        if (v1 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_79();
            v2 = sub_140758fc0(a1, ((struct s_1400fcfb0_32 *)(local_58)));
            v1->f0x254_32 = (v1->f0x254_32 & 0xffff7fff) | ((uint32_t)(uint8_t)v2 << 15);
        }
    }
    sub_1409f0620(a3);
    return;
}
