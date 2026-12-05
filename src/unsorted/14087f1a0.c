#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14087f1a0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14087f0a0.h"

int32_t sub_14087f1a0(void *a1)
{
    void *v1, *v2, *v4;
    uint32_t v3, v5;

    *(uint32_u *)&g_146d32de8 = *(uint32_u *)&g_146d32de8 + 1;
    v1 = (void *)(*(uint64_u *)a1 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, v1);
    }
    v5 = (uint32_t)*(uint64_u *)a1 & 3;
    *(uint64_u *)a1 = v5 | (uint64_t)&g_146d32de0;
    return v5;
}
