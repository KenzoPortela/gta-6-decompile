#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144edcf50.h"

int8_t sub_144edcf50(void *a1, float a2)
{
    if (__builtin_expect(!!((int32_t)(as_u32(a2) & 0x7fffffff) > 2139095039), 0)) {
        return 0;
    }
    return (~v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
