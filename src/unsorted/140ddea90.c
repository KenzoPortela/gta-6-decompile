#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ddea90.h"
#include "unsorted/1400763f0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_140ddea90(uint64_t a1, uint64_t a2, struct s_140ddea90_2 *a3, uint64_t a4)
{
    struct s_140ddea90_32 *v1;
    struct s_140ddea90_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_140ddea90_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_140ddeb20(v1->f0x88_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_140ddea90_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if (__builtin_expect(!!((v4 & 0x1e) > 9), 0)) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_140ddeb20(void *a1, void *a2)
{
    *(uint64_u *)a2 = (uint64_t)VCALL(a1, 49)(a1);
    return;
}
