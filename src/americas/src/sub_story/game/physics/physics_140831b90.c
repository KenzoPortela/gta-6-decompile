#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140831b90.h"

void sub_140831b90(uint32_t a1, void *a2)
{
    sub_140831ba0(a2, a1); return;
}

void sub_140831ba0(void *a1, uint32_t a2)
{
    uint128_t v1, v2;

    v1 = insert128(insert128((uint128_t)(a2 << 6), (uint16_t)((a2 >> 4) & 0xffc0), 16, 16), (uint16_t)((a2 >> 14) & 0xffc0), 32, 16);
    v2 = v_shuffle16x8(v1, v1, 0, 1, 2, 0, 4, 5, 6, 7);
    *(uint128_t *)a1 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_sext16to32x4((uint64_t)v_eq16x8(v2, u128(0x8000800080008000, 0x8000800080008000))), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(v_sitof32x4(v_sext16to32x4((uint64_t)v_ashr16x8(insert128(insert128(v2, (uint16_t)(a2 >> 4), 16, 16), (uint16_t)(a2 >> 14), 32, 16), 6))), u128(0x3b0040203b004020, 0x3b0040203b004020))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x4120000041200000, 0x4120000041200000));
    return;
}
