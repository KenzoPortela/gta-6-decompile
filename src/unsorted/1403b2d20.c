#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403b2d20.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e74ba0.h"

void sub_1403b2d20(void)
{
    uint128_t v1, v2, v3;
    uint8_t local_28[12];

    if ((uint8_t)sub_144e6bf20() == 0) {
        ((void (*)(FD_ANYARGS))sub_144e6bf40)(  &v1);
        v2 = (uint32_t)v1;
        sub_144e75fe0(local_28);
        v3 = *(uint32_u *)&local_28[8];
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
    }
    sub_144e6bf40(); return;
}
