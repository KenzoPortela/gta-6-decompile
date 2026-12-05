#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140068220.h"
#include "unsorted/140067750.h"
#include "unsorted/140067990.h"
#include "unsorted/14522e220.h"
#include "unsorted/14523cda0.h"

void class_146370990__vf1(struct class_146370990 *self, struct s_140068220_1 *a2, void *a3)
{
    struct s_140068220_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    VCALL(a3, 4)(a3, &local_58);
    v1 = (struct s_140068220_32 *)a2->f0x8_64;
    local_48 = local_58;
    v2 = (uint32_t)sub_14523cda0(v1, &local_48);
    if (v2 != 0) {
        v3 = 2 - (uint32_t)self->f0x40_8;
        local_38 = local_58;
        v4 = (uint32_t)sub_14522e220(v1, &local_38, v3, v2);
        if (v4 != -1) {
            *(uint128_t *)(a3 + 192) = *(uint128_t *)(*(uint64_u *)(a2->f0x8_64 + 24) + (uint64_t)v4 * 80 + 32);
        }
    }
    return;
}
