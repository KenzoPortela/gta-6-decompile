#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d3c00.h"
#include "unsorted/140003340.h"
#include "unsorted/140096e60.h"
#include "unsorted/144da2360.h"

void sub_1403d3c00(struct s_1403d3c00_0 *a1, uint32_t a2)
{
    struct s_1403d3c00_32 *v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(ptr_u *)sub_144da24a0(a1, a2);
    v2 = a2;
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v3 = (void *)a1->f0xb0_64;
    VCALL(v3, 1)(v3, v2, v1);
    v4 = (void *)a1->f0xb0_64;
    VCALL(v4, 2)(v4, v2); return;
}
