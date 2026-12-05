#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1efb0.h"
#include "unsorted/140b60ab0.h"
#include "unsorted/145335670.h"

void sub_140b1efb0(void *a1)
{
    sub_140b1efc0(a1); return;
}

void sub_140b1efc0(void *a1)
{
    uint64_t v1;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)VCALL(a1, 5)(a1)   != 0) {
        v1 = VCALL(a1, 4)(a1)   + 16;
        if (*(uint64_u *)v1 == 0) {
            sub_140b60ab0(&local_28);
            local_38 = local_28;
            sub_145335670(&local_38, &local_40);
            *(uint64_u *)v1 = local_40;
        }
    }
    return;
}
