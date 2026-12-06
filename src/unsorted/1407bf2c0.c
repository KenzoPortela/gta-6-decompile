#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407bf2c0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/1452f7100.h"

void sub_1407bf2c0(struct s_1407bf2c0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1407bf2c0_32 *v1;
    uint32_t v2;
    struct s_1407bf2c0_33 *v3;

    a1->f0x0_32 = a3;
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        a1->f0x4_32 = v2;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)(a2 + 8);
        if (a3 == 0) {
            v3 = (struct s_1407bf2c0_33 *)sub_1452f7100(0, v2);
            if (v3 != NULL) {
                a1->f0x0_32 = v3->f0x20_32;
            }
        }
    }
    return;
}
