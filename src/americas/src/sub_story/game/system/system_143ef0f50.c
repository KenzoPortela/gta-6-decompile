#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef0f50.h"

void sub_143ef0f50(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    v256_t v4;

    if (a4 >= 8) {
        v1 = a4 >> 3;
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = and256(v_fcmp_oeq32x8(v_zext8to32x8(*(uint64_u *)(a3 + v3) & 0x101010101010101), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v_fcmp_oeq32x8(v_zext8to32x8(*(uint64_u *)(a2 + v3) & 0x101010101010101), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)));
            *(uint64_u *)(a1 + v3) = v_truncsatsu16to8x8(v_lshr16x8(((uint128_t)v_truncsats32to16x4(extract128_256(v4, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v4)), 15));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}
