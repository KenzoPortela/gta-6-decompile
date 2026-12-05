#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140669b90.h"
#include "unsorted/140001000.h"
#include "unsorted/1404e1bc0.h"
#include "unsorted/140f2ad50.h"

void class_146306770::vf13(struct s_140001830_35 *a2, struct s_140669b90_2 *a3)
{
    int32_t v1;
    struct s_140f2ad50_2 *v2;
    uint64_t v3;

    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_140f2ad50_2 *)a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        do {
            sub_140669bf0(this, ((struct s_140f2ad50_1 *)(a2)), v2, a2->f0x10_64 + 0xd9f0);
            v2 = ((struct s_140f2ad50_2 *)(((char *)((void *)v2)) + 176));
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}

void sub_140669bf0(struct class_146306770 *a1, struct s_140f2ad50_1 *a2, struct s_140f2ad50_2 *a3, uint64_t a4)
{
    sub_140f2ad50(a1, a2, a3, a4); return;
}
