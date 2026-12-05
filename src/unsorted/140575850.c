#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140575850.h"
#include "unsorted/14001cc30.h"
#include "unsorted/145285440.h"

void sub_140575850(void *a1)
{
    sub_140575860(*(uint64_u *)a1); return;
}

void sub_140575860(struct s_140575860_0 *a1)
{
    uint32_t v1, v2, v4;
    struct s_140575860_32 *v3;

    v1 = a1->f0x14_32 + 1;
    a1->f0x14_32 = v1;
    v2 = v1;
    while (v2 < a1->f0x10_32) {
        v3 = *(ptr_u *)((void *)a1 + ((uint64_t)v2 << 3) + 32);
        sub_145285440(v3->f0x728_64, v3);
        v4 = a1->f0x14_32 + 1;
        a1->f0x14_32 = v4;
        v2 = v4;
    }
    return;
}
