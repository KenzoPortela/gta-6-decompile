#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7360.h"

void sub_1455d7360(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    do {
        v2 = a1 + v1;
        *(uint128_t *)v2 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v_fmuladd32x4(*(uint128_t *)v2, u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    return;
}
