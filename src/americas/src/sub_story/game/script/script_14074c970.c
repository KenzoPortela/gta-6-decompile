#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074c970.h"

uint64_t sub_14074c970(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a1 + 688) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)a2));
        if (__builtin_expect(!!((~(uint8_t)v2 & 7) != 0), 0)) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v3 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a1 + 704) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)a3));
            v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
        }
    }
    return v1;
}
