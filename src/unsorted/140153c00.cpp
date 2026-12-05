#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140153c00.h"
#include "unsorted/1401516f0.h"

void sub_140153c00(struct s_140153c00_0 *a1, struct s_140153c00_1 *a2)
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
    v4 = *(uint32_u *)&g_149936404;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149936408;
        v6 = v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != ((uint64_t)v4 << 4) + (uint64_t)v5);
    }
    v7 = *(uint32_u *)&g_1499349c4;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1499349c8;
        v9 = v8;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v9)) + 8))(*(uint64_u *)v9);
            v9 = ((char *)(v9)) + 16;
        } while ((uint64_t)v9 != ((uint64_t)v7 << 4) + (uint64_t)v8);
    }
    ((struct class_14650f550 *)((struct class_14650f550 *)a2))->class_146528710__vf2_off1();
    a2->f0x8_64 = 0;
    return;
}

void class_14650f550::class_146528710__vf2_off1()
{
    void *v1;

    if (__builtin_expect(!!((this->f0x8_8 & 1) == 0), 0)) {
        this->vt->vf4(this);
    }
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x18_64 = 0;
    }
    return;
}
