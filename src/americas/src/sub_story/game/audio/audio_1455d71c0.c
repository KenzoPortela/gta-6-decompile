#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d71c0.h"

void sub_1455d71c0(void *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6;

    v1 = 0;
    do {
        v2 = a1 + v1;
        v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(*(uint128_t *)v2, u128(0xc0c90fdac0c90fda, 0xc0c90fdac0c90fda), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
        v4 = v_fmul32x4(v3, v3);
        v5 = v_fmul32x4(v4, v3);
        v6 = v_fmul32x4(v5, v4);
        *(uint128_t *)v2 = v_fmuladd32x4(u128(0xb92951deb92951de, 0xb92951deb92951de), v_fmul32x4(v6, v4), v_fmuladd32x4(u128(0x3c0658ee3c0658ee, 0x3c0658ee3c0658ee), v6, v_fmuladd32x4(u128(0xbe2a84b5be2a84b5, 0xbe2a84b5be2a84b5), v5, v3)));
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    return;
}
