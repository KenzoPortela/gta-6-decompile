#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140787600.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140054d50.h"
#include "unsorted/140557010.h"
#include "unsorted/1406092a0.h"
#include "unsorted/142aec820.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e7c540.h"
#include "unsorted/144eda060.h"

void sub_140787600(struct s_140787600_0 *a1)
{
    if ((a1->f0x145_8 & 4) == 0) {
        if ((uint8_t)sub_140787680((void *)a1 + 136, a1->f0x8_64 & 0xfffffffffffffff0) != 0) {
            sub_140787660(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1240), a1);
            a1->f0x145_8 = a1->f0x145_8 | 4;
        }
    }
    return;
}

int32_t sub_140787660(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140787660_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab270;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

int32_t sub_140787680(struct s_140787680_0 *a1, struct s_140787680_1 *a2)
{
    uint64_t v1;

    if (a1->f0x10_32 != 0) {
        sub_140004b40(&g_147bdbf88);
        v1 = sub_142af2640(a1->f0x10_32);
        sub_144d9dab0(&g_147bdbf88);
        if ((uint8_t)v1 != 0) {
            return sub_144eda060(a2->f0x9c_32);
        }
    }
    return 0;
}
