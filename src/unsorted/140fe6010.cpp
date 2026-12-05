#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fe6010.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140153c00.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140d44340.h"

void sub_140fe6010(struct s_140fe6010_0 *a1, uint64_t a2, struct s_140fe6010_2 *a3)
{
    uint32_t v1, v4, v7;
    void *v2, *v3, *v5, *v6, *v8, *v9;

    a3->f0x8_64 = a2;
    ((struct class_14650f550 *)((struct class_14650f550 *)a3))->vf1_thunk();
    v1 = *(uint32_u *)&g_149934934;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149934938;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    v4 = *(uint32_u *)&g_149936374;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149936378;
        v6 = v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6, a3);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != ((uint64_t)v4 << 4) + (uint64_t)v5);
    }
    v7 = a1->f0xc_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x10_64;
        v9 = v8;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v9)) + 8))(*(uint64_u *)v9, a3);
            v9 = ((char *)(v9)) + 16;
        } while ((uint64_t)v9 != ((uint64_t)v7 << 4) + (uint64_t)v8);
    }
    return;
}

void class_14650f550::vf1_thunk()
{
    this->vf1(); return;
}
