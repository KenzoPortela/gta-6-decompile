#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"

void sub_1400ea130(void *a1, uint64_t a2, struct s_1400ea130_2 *a3, int32_t a4)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a4 >= 1 && a3->f0x1e_16 != 0), 0)) {
        v1 = (void *)a3->f0x0_64;
        v2 = *(uint128_t *)v1;
        v3 = *(uint128_t *)(v1 + 16);
        local_18 = v3;
        local_28 = v2;
        VCALL(a1, 13)(a1, v3, &local_28, &local_18);
    }
    return;
}
