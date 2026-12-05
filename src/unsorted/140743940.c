#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140743940.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140079d80.h"
#include "unsorted/14007a980.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/1453b2290.h"

void sub_140743940(struct s_140743940_0 *a1, struct s_140743940_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    a1->f0xb10_32 = 0;
    v1 = a1->f0x854_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x858_64;
        v4 = 0;
        do {
            sub_1407439c0(*(uint64_u *)(v3 + v4), (void *)a1 + 2832);
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
        v2 = a1->f0xb10_32;
    }
    sub_144f40880(a2, v2);
    if (*(uint8_t *)&g_14908f7ee != 0) {
        a2->f0x32_8 = a2->f0x32_8 | 1;
    }
    return;
}

void sub_1407439c0(struct s_1407439c0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1407439c0_32 *v3;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + v2 + 24);
        if (v3->f0x54_32 != -1) {
            sub_1453b2290(v3, a2);
        }
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    return;
}
