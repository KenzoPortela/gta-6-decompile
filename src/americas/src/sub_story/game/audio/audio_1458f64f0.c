#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f64f0.h"

void sub_1458f64f0(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t xmm3;
    uint128_t v1, v2, v3, v4, v5;
    v256_t v6;
    void *v7;

    v1 = *(uint128_t *)(a1 + 64);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v2 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(xmm3, xmm3)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v1);
    v3 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1);
    v4 = v_shuffle32x4(v2, v2, 1, 0, 7, 7);
    v5 = v_fadd32x4(v3, v4);
    v6 = *(v256_u *)(a3 + 16);
    *(v256_u *)a2 = *(v256_u *)a3;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v4, v3), v5, 0, 4, 1, 5), v_shuffle32x4(v1, v5, 2, 1, 5, 7), 2, 1, 4, 6);
    v7 = a2 + 16;
    *(uint128_t *)v7 = v1;
    *(v256_u *)v7 = v6;
    *(uint128_t *)(a2 + 48) = *(uint128_t *)(a1 + 48);
    return;
}
