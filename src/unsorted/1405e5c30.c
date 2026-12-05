#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e5c30.h"

uint64_t sub_1405e5c30(struct s_1405e5c30_0 *a1, void *a2, struct s_1405e5c30_2 *a3)
{
    int32_t v1;
    uint16_t v2;
    uint64_t v3;
    v256_t v4, v5;
    void *v6;

    v1 = a3->f0x2800_32;
    if (v1 == 128) {
        v2 = 0xffff;
        v3 = v1;
    } else {
        a3->f0x2800_32 = v1 + 1;
        v3 = (int64_t)v1 * 80;
        v4 = *(v256_u *)a2;
        v5 = *(v256_u *)(a2 + 32);
        v6 = (void *)a3 + v3;
        *(v256_u *)(v6 + 48) = *(v256_u *)(a2 + 48);
        *(v256_u *)(v6 + 32) = v5;
        *(v256_u *)v6 = v4;
        v2 = a3->f0x2800_32 - 1;
    }
    a1->f0xaa_16 = v2;
    return v3;
}
