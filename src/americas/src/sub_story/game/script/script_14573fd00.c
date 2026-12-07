#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573fd00.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

void sub_14573fd00(void *a1, struct s_14045cde0_0 *a2, uint32_t a3)
{
    uint8_t local_68[16];
    uint8_t local_58[64];

    sub_14045cd60(a1, local_58, local_68);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                sub_14045cd90(a2, local_58, local_68, a3);
            }
        }
    }
    return;
}
