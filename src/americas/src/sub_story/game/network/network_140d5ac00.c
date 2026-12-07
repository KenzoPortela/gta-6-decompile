#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5ac00.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e4980.h"

void sub_140d5ac00(struct s_140d5adb0_0 *a1, void *a2, struct s_140d5ac00_2 *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[140];

    *(uint64_u *)local_d8 = a4;
    *(ptr_u *)&local_d8[8] = a3;
    *(uint128_t *)&local_d8[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a3 + 64));
    v1 = *(uint128_t *)((void *)a3 + 32);
    *(uint128_t *)&local_d8[48] = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_140d5adb0(a1, &local_e8, &local_f8, &local_108, a2);
    v2 = local_108;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = local_e8;
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    v9 = local_f8;
    v10 = v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = v_fmuladd32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000), v10);
    v12 = v_fmuladd32x4(v_fneg32x4(v7), u128(0x3f0000003f000000, 0x3f0000003f000000), v10);
    *(uint128_t *)&local_d8[64] = v11;
    *(uint128_t *)&local_d8[112] = v12;
    *(uint128_t *)&local_d8[80] = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_d8[96] = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_d8[16] = v8;
    v13 = *(uint128_t *)((void *)a3 + 48);
    v14 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v8, v1), v_fmax_x86_32x4(v9, v7)), v13), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
    v15 = v_ftosi_rtz32x4(v_shuffle32x4(v14, v14, 1, 2, 6, 7));
    *(uint64_u *)&local_d8[128] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v9, v7), v_fadd32x4(v1, v8)), v13), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v14, 0, 1, 2, 4)));
    *(uint32_u *)&local_d8[136] = v_shuffle16x8(v15, v15, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_1451e4980(a3->f0x50_64, a3->f0x58_32, local_d8);
    return;
}

void sub_140d5adb0(struct s_140d5adb0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7;

    v1 = (void *)a5;
    v2 = v1 + 16;
    v3 = v1 + 32;
    v4 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v3, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)v1, 0, *(uint128_u *)(v1 + 48))));
    *(uint128_t *)a2 = v4;
    *(uint128_t *)a3 = v_fadd32x4(v4, *(uint128_u *)v1);
    v5 = a1->f0x104_32;
    v6 = (uint128_t)as_u32(0.5f + a1->f0x100_f32);
    v7 = (uint128_t)as_u32(0.5f * a1->f0xfc_f32);
    *(uint128_t *)a4 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    return;
}
