#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140951d10.h"
#include "unsorted/1400715f0.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/1404a4f40.h"
#include "unsorted/140951dd0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/145046910.h"

void class_1461fed98::vf1(struct s_1404a5170_0 *a2, struct s_140951d10_2 *a3)
{
    struct s_140951d10_32 *v1;
    uint64_t v2, v6, v7;
    uint32_t v3, v5;
    void *v4;
    uint128_t v8;

    if ((uint8_t)sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 76, 1) == 0) {
        return;
    }
    v1 = (struct s_140951d10_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_145046be0(a2) == 0) {
        return;
    }
    if (v1->f0xa_8 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = this->f0x14_32;
        v4 = (void *)this->f0x18_64;
        if (v2 >= v3) {
            this->f0x14_32 = v3 + 1;
            if (v4 != NULL) {
                *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 3) + 4) = 0;
            }
            v5 = *(uint32_u *)(((char *)((void *)v1)) + (v2 << 2) + 11);
            *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 3)) = v5;
            v6 = v5;
            v7 = v3;
        } else {
            v6 = *(uint32_u *)(((char *)(v4)) + (v2 << 3));
            v7 = v2;
        }
        ((void (*)(FD_ANYARGS))sub_140951dd0)(a2, v6,   &v8);
        *(uint32_u *)(((char *)(v4)) + (v7 << 3) + 4) = v8;
        v2 = v2 + 1;
        if (v2 >= v1->f0xa_8) break;
    }
    return;
}
