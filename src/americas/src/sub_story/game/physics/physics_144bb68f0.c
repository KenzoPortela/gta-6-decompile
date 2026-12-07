#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb68f0.h"

void sub_144bb68f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = *(uint128_t *)a5;
    *(uint128_t *)a1 = v_fmuladd32x4(v2, v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v1, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fmin_x86_32x4(v_fadd32x4(v1, u128(0x3b03126f3b03126f, 0x3b03126f3b03126f)), 0)), v_fmul32x4(v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v1, u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), u128(0x3be560423be56042, 0x3be560423be56042)), u128(0xbb449ba6bb449ba6, 0xbb449ba6bb449ba6)), v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)a4), v2)));
    return;
}
