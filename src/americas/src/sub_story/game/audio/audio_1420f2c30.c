#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f2c30.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e4980.h"

void sub_1420f2c30(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1420f2c30_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_b8[140];

    v1 = (struct s_1420f2c30_32 *)a5;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = (uint128_t)as_u32(f32_max_x86(a1, a2));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint64_u *)local_b8 = a6;
    *(ptr_u *)&local_b8[8] = v1;
    v6 = v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)&local_b8[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)v1 + 64));
    v7 = *(uint128_t *)((void *)v1 + 32);
    *(uint128_t *)&local_b8[48] = v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = v_fmuladd32x4(v_fneg32x4(v2), u128(0x3f0000003f000000, 0x3f0000003f000000), v6);
    v9 = v_fmuladd32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000), v6);
    *(uint128_t *)&local_b8[64] = v9;
    *(uint128_t *)&local_b8[112] = v8;
    *(uint128_t *)&local_b8[80] = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_b8[96] = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_b8[16] = v5;
    v10 = *(uint128_t *)((void *)v1 + 48);
    v11 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v5, v7), v_fmax_x86_32x4(v3, v2)), v10), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
    v12 = v_ftosi_rtz32x4(v_shuffle32x4(v11, v11, 1, 2, 6, 7));
    *(uint64_u *)&local_b8[128] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v3, v2), v_fadd32x4(v7, v5)), v10), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v11, 0, 1, 2, 4)));
    *(uint32_u *)&local_b8[136] = v_shuffle16x8(v12, v12, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_1451e4980(v1->f0x50_64, v1->f0x58_32, local_b8);
    return;
}
