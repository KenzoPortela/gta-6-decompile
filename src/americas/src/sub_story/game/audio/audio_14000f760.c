#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000f760.h"

void sub_14000f760(void *a1, void *a2)
{
    if ((~v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        memset(a1, 0, 1024);
        *(uint128_t *)a2 = 0;
    }
    return;
}
