#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1412664b0.h"

int8_t sub_1412664b0(void *a1, void *a2, void *a3)
{
    uint64_t rax;
    uint128_t local_28;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if (a2 == NULL) {
            return 0;
        }
        *(uint128_t *)a3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(a2 + 144), *(uint128_u *)(a2 + 160)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        VCALL(a1, 14)(a1, &local_28,   &rax);
        *(uint128_t *)a3 = local_28;
    }
    return 1;
}
