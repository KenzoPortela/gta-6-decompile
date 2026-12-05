#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14005a8f0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/144e7f410.h"

void sub_14005a8f0(struct s_14005a8f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    uint8_t local_18[16];

    v1 = a5;
    v2 = (void *)a1->f0x8_64;
    *(uint32_u *)local_18 = a2;
    *(uint32_u *)&local_18[4] = a3;
    *(uint32_u *)&local_18[8] = a4;
    *(uint32_u *)&local_18[12] = v1;
    sub_144e89080(v2, local_18, 4, 0);
    return;
}
