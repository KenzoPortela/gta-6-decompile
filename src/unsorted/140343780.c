#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140343780.h"
#include "unsorted/140006c10.h"
#include "unsorted/140095400.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140343840.h"
#include "unsorted/1451fa680.h"

struct s_140343840_16 *sub_140343780(struct s_140343780_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3, *v8, *v10;
    struct s_140343840_16 *v7;
    uint32_t v9;

    v1 = a2 & 0xfffffffffffffffc;
    v2 = *(uint64_u *)v1;
    v3 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v4 = *(uint64_u *)v3;
    v5 = v2 & 0x7fffffffffffffff;
    v6 = v4 & 0x7fffffffffffffff;
    v7 = (struct s_140343840_16 *)sub_140343840(sub_1451fa680(a1), v5 + v6, v2 & 0x8000000000000000 & v4, v3 + 12, v6, v1 + 12, v5);
    a1->f0x0_64 = ((uint32_t)a1->f0x0_64 & 3) | (uint64_t)v7;
    v8 = v3 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14abcc310;
        return VCALL(v10, 12)(v10, v3);
    }
    return v7;
}
