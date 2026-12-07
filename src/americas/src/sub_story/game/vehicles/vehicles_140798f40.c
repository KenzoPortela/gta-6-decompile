#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140798f40.h"

void sub_140798f40(struct s_140798f40_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v4;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0x360_32 == 5), 0)) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    if (__builtin_expect(!!(a1->f0x41c_32 <= a3 || a1->f0x43c_32 <= a3), 0)) {
        v1 = 0;
    } else {
        v2 = a3;
        v3 = a1->f0x420_64 + v2 * 144;
        if (__builtin_expect(!!((*(uint16_u *)(v3 + 12) & 0x15) == 5), 1)) {
            v4 = *(uint32_u *)(v3 + 44);
            v1 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a1->f0x440_64 + (v2 << 4)));
        } else {
            v1 = 0;
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}
