#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c6f3c0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401516f0.h"
#include "unsorted/1404a9040.h"
#include "unsorted/14087cf90.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140c6f4f0.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/1437e5450.h"
#include "unsorted/144e34670.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/14501d4d0.h"

void sub_140c6f3c0(struct s_140c6f3c0_0 *a1, struct s_140c6f3c0_1 *a2)
{
    uint32_t v1, v4, v7;
    void *v2, *v3, *v5, *v6, *v8, *v9;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    v4 = *(uint32_u *)&g_1499356e4;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1499356e8;
        v6 = v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != ((uint64_t)v4 << 4) + (uint64_t)v5);
    }
    v7 = *(uint32_u *)&g_149933fec;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_149933ff0;
        v9 = v8;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v9)) + 8))(*(uint64_u *)v9);
            v9 = ((char *)(v9)) + 16;
        } while ((uint64_t)v9 != ((uint64_t)v7 << 4) + (uint64_t)v8);
    }
    ((struct class_14650f240 *)((struct class_14650f240 *)a2))->class_146543760__vf2_off1();
    a2->f0x8_64 = 0;
    return;
}

void class_14650f240::class_146543760__vf2_off1()
{
    void *v1;
    uint32_t v2;
    struct s_140c6f470_32 *v3;

    sub_140cb6a70(this);
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_14501d4d0(((struct class_1462e6510 *)(v1)));
    sub_140c6f4f0(((struct s_140084350_40 *)(this)));
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v1))) != 0) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_140c6f470_32 *)sub_144e34680(v2);
    if (v3 != NULL) {
        if (*(uint8_t *)(((char *)(sub_1404a90c0(v2))) + 81) != 1) {
            sub_1437e5450(v3, 0, 1); return;
        }
        sub_140c604e0(((struct s_140275110_33 *)(v3->f0x10_64))); return;
    }
    return;
}
