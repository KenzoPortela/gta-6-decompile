#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455b0020.h"

void sub_1455b0020(void *a1, void *a2)
{
    *(uint128_t *)a1 = v_fmul32x4(u128(0x40e0000040e00000, 0x40e0000040e00000), *(uint128_u *)a2);
    return;
}
