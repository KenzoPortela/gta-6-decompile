#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14123a900.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14016cf40.h"
#include "unsorted/14027f110.h"
#include "unsorted/145153cb0.h"

void sub_14123a900(struct s_145153cc0_0 *a1, struct s_14123a900_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_145153cb0(a1, a3, v2, &local_28) != 0) {
            local_18 = local_28;
            sub_14123a950(v1, &local_18);
        }
    }
    return;
}

uint128_t sub_14123a950(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_14027f110(a1 + 208, &local_18);
}
