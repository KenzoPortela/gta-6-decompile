#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b396d0.h"
#include "unsorted/140003340.h"

void sub_140b396d0(void *a1)
{
    struct s_140b396d0_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_140b396f0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32); return;
}

void sub_140b396f0(struct s_140b39700_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_140b39700(a1, a2, a3); return;
}

void sub_140b39700(struct s_140b39700_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    memset((void *)a1 + a2 * v1 + 40, 0, a3 * v1); return;
}
