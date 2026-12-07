#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452ddce0.h"

void sub_1452ddce0(void *a1, void *a2)
{
    void *v1;
    v256_t v2;

    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a2 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v1 = a2 + 32;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a2 + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v2 = *(v256_u *)a2;
                *(v256_u *)(a1 + 48) = *(v256_u *)v1;
                *(v256_u *)(a1 + 16) = v2;
            }
        }
    }
    return;
}
