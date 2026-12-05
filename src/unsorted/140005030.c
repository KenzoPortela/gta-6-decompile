#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140005030.h"
#include "unsorted/144792130.h"
#include "unsorted/144792140.h"
#include "unsorted/144da6f80.h"

__regs_t sub_140005030(struct s_140005030_0 *a1, struct s_140005030_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    struct s_140005030_32 *v2;
    uint64_t v4;
    uint128_t local_28;

    v1 = a2->f0x54_32;
    if (v1 == 2) {
        v2 = (struct s_140005030_32 *)sub_144da6f80(a1->f0x20_64, a1->f0x28_16);
        v3 = v2->f0x4_32;
        a2->f0x48_32 = v2->f0x0_32;
        a2->f0x50_32 = v3;
        return __tailcall(sub_144792130(a1));
    }
    if (v1 != 1) {
        v4 = v1;
    } else {
        xmm0 = insert128(*(uint128_u *)&a2->f0x48_32, a2->f0x50_32, 32, 32);
        local_28 = xmm0;
        ((void (*)(FD_ANYARGS))sub_144792140)(a1, &local_28,   &v4);
    }
    return __regs(  v4,   xmm0);
}
