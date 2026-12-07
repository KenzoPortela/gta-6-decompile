#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d73b0.h"

void sub_1455d73b0(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    do {
        v2 = a1 + v1;
        *(uint128_t *)v2 = v_select32x4(v_fcmp_ole32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v2), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    return;
}
