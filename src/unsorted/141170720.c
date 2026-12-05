#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141170720.h"
#include "unsorted/1400763f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_141170720(uint64_t a1, uint64_t a2, struct s_141170720_2 *a3, uint64_t a4)
{
    struct s_141170720_32 *v1;
    struct s_141170720_34 *v2;
    uint32_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_141170720_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_1411707a0(v1->f0x88_64, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_141170720_34 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 2;
    v2->f0x10_32 = v3;
    return;
}

void sub_1411707a0(void *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (uint32_t)VCALL(a1, 109)(a1)   + 1;
    }
    *(uint32_u *)a2 = v1;
    return;
}
