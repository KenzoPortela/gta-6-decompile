#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a49b0.h"

void sub_1453a49b0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    bool v5, v6;
    uint8_t v7;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a3 = 0;
    v2 = *(uint128_t *)a1;
    v3 = v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    v4 = v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    v5 = ((uint8_t)movemask32x4(v3) & 7) == 7;
    v6 = ((uint8_t)movemask32x4(v4) & 7) == 7;
    v7 = v6 | v5;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v3 & v4) & 7) != 0), 0)) {
        if (v7 == 0) {
            return;
        }
        if (!v5) {
            v2 = 0;
        }
        if (!v6) {
            *(uint128_t *)a3 = v2;
            return;
        }
    } else if (v7 == 0) {
        return;
    }
    v2 = v_fadd32x4(v2, v1);
    *(uint128_t *)a3 = v2;
    return;
}
