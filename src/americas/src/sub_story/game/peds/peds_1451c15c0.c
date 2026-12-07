#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"

int8_t sub_1451c15c0(struct s_1451c15c0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint128_t v4;

    v1 = a1->f0x48_8;
    if (__builtin_expect(!!((uint8_t)(v1 - 5) < 254), 0)) {
        return 0;
    }
    v2 = (uint32_t)v1 << 4;
    v3 = 0;
    do {
        v4 = *(uint128_t *)((void *)a1 + v3);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0) {
            return 0;
        }
        v3 = v3 + 16;
    } while (v2 != v3);
    return 1;
}
