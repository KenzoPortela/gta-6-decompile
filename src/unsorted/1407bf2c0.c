#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407bf2c0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/1452f7100.h"

uint64_t sub_1407bf2c0(struct s_1407bf2c0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1407bf2c0_32 *v1;
    uint32_t v2, v3;

    a1->f0x0_32 = a3;
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        a1->f0x4_32 = v2;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)(a2 + 8);
        if (a3 == 0) {
            a2 = (void *)sub_1452f7100(0, v2);
            if (a2 != NULL) {
                v3 = *(uint32_u *)(a2 + 32);
                a1->f0x0_32 = v3;
                a2 = (void *)(uint64_t)v3;
            }
        }
    }
    return (uint64_t)a2;
}
