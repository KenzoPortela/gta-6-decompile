#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fd60a0.h"
#include "unsorted/140018350.h"
#include "unsorted/140fd60f0.h"

uint128_t sub_140fd60a0(struct s_140fd60a0_0 *a1, void *a2)
{
    uint128_t xmm0;
    int32_t v1;
    v256_t v2;

    v1 = a1->f0x50_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return sub_140fd60c0(a1, a2);
    }
    if (v1 == 2) {
        v2 = *(v256_u *)a2;
        *(v256_u *)((void *)a1 + 8) = v2;
        xmm0 = trunc128_256(v2);
    }
    return xmm0;
}

uint128_t sub_140fd60c0(struct s_140fd60f0_0 *a1, void *a2)
{
    *(v256_u *)((void *)a1 + 40) = *(v256_u *)a2;
    sub_140fd60f0(a1, 1);
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    return 0;
}
