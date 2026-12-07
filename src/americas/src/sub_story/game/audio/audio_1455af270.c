#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af270.h"

int8_t sub_1455af270(void *a1)
{
    return (~v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(0, *(uint128_u *)a1), *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 32)), *(uint128_u *)(a1 + 48)), *(uint128_u *)(a1 + 64)), *(uint128_u *)(a1 + 80)), *(uint128_u *)(a1 + 96)), *(uint128_u *)(a1 + 112)), *(uint128_u *)(a1 + 128)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
