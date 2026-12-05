#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140392420.h"
#include "unsorted/140092750.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140391380.h"
#include "unsorted/140521ee0.h"

void sub_140392420(struct s_140392420_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2;
    uint64_t v4, v5, v7;
    uint64_t local_20;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    sub_140092750(&local_20, a2);
    v2 = a1->f0x444_32;
    if (v2 == 0) {
        sub_140522430(v1);
        return;
    }
    v3 = (void *)a1->f0x448_64;
    v4 = local_20;
    v5 = (uint64_t)v2 << 3;
    v6 = v3;
    v7 = v5;
    while (*(uint64_u *)v6 != v4) {
        if (v7 == 8) {
            sub_140522430(v1);
            return;
        }
        v6 = v6 + 8;
        v7 = v7 - 8;
    }
    v8 = v6 + 8;
    memmove(v6, v8, v3 + v5 - (uint64_t)v8);
    a1->f0x444_32 = a1->f0x444_32 - 1;
    VCALL(a1, 1)(a1);
    sub_140522430(v1);
    return;
}
