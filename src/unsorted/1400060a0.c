#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400060a0.h"
#include "unsorted/140005030.h"
#include "unsorted/144792130.h"
#include "unsorted/144792140.h"

__regs_t sub_1400060a0(struct s_144792130_0 *a1, struct s_1400060a0_1 *a2)
{
    uint128_t v1;
    uint128_t local_18;

    if (a2->f0x54_32 != 1) {
        v1 = insert128(*(uint128_u *)&a2->f0x48_32, a2->f0x50_32, 32, 32);
        local_18 = v1;
        sub_144792140(a1, &local_18);
        a2->f0x48_32 = 0;
        a2->f0x50_32 = 0;
        return __regs(  0,   v1);
    }
    return __tailcall(sub_144792130(a1));
}
