#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f6b730.h"
#include "unsorted/140bdbaf0.h"
#include "unsorted/140f6b6e0.h"
#include "unsorted/140f6b780.h"

void sub_140f6b730(struct s_140f6b730_0 *a1, struct s_140f6b920_1 *a2)
{
    void *v1;
    struct s_140f6b730_32 *v2, *v3;

    v1 = (void *)a1->f0x50_64;
    v2 = (struct s_140f6b730_32 *)sub_140f6b780(v1, a2);
    sub_140f6b790(v1 + 112, (void *)v2 + 24);
    v3 = (struct s_140f6b730_32 *)(a1->f0x58_64 + 64);
    v2->f0x0_64 = v3->f0x0_64;
    v2->f0x8_64 = (uint64_t)v3;
    *(ptr_u *)(v3->f0x0_64 + 8) = v2;
    v3->f0x0_64 = (uint64_t)v2;
    return;
}
