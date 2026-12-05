#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e1fc10.h"
#include "unsorted/140129a70.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140159420.h"

void sub_140e1fc10(struct s_140e1fc10_0 *a1, struct s_140e1fc10_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5, *v6;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    v4 = *(uint32_u *)&g_14993674c;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149936750;
        v6 = v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != ((uint64_t)v4 << 4) + (uint64_t)v5);
    }
    ((struct class_14650f590 *)((struct class_14650f590 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}
