#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e4830.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e4980.h"

void sub_1451e4830(void *a1, void *a2, void *a3, struct s_1451e4830_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_b8[140];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    *(uint64_u *)local_b8 = a5;
    *(ptr_u *)&local_b8[8] = a4;
    *(uint128_t *)&local_b8[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a4 + 64));
    v4 = *(uint128_t *)((void *)a4 + 32);
    *(uint128_t *)&local_b8[48] = v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_fmuladd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000), v5);
    v7 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3f0000003f000000, 0x3f0000003f000000), v5);
    *(uint128_t *)&local_b8[64] = v6;
    *(uint128_t *)&local_b8[112] = v7;
    *(uint128_t *)&local_b8[80] = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_b8[96] = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_b8[16] = v2;
    v8 = *(uint128_t *)((void *)a4 + 48);
    v9 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v2, v4), v_fmax_x86_32x4(v1, v3)), v8), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
    v10 = v_ftosi_rtz32x4(v_shuffle32x4(v9, v9, 1, 2, 6, 7));
    *(uint64_u *)&local_b8[128] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v1, v3), v_fadd32x4(v4, v2)), v8), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v9, 0, 1, 2, 4)));
    *(uint32_u *)&local_b8[136] = v_shuffle16x8(v10, v10, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_1451e4980(a4->f0x50_64, a4->f0x58_32, local_b8);
    return;
}
