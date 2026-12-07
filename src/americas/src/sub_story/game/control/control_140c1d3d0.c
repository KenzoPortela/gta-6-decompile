#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_145498b70.h"

void sub_140c1d3d0(struct s_140c1d3d0_0 *a1, void *a2, struct s_140c1d3d0_2 *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_48[60];

    v1 = a1->f0x8_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x0_32;
    v4 = v_fmuladd32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_u *)(a2 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(*(uint128_u *)(a2 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    v5 = *(uint128_t *)(a2 + 48);
    *(uint64_u *)local_48 = a4;
    *(ptr_u *)&local_48[8] = a3;
    v6 = v_fsub32x4(v5, v4);
    v7 = v_fadd32x4(v4, v5);
    *(uint128_t *)&local_48[16] = v6;
    *(uint128_t *)&local_48[32] = v7;
    v8 = *(uint128_t *)((void *)a3 + 32);
    v9 = *(uint128_t *)((void *)a3 + 48);
    v10 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v7, v8), v9), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
    v11 = v_ftosi_rtz32x4(v_shuffle32x4(v10, v10, 1, 2, 6, 7));
    *(uint64_u *)&local_48[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v6, v8), v9), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v10, 0, 1, 2, 4)));
    *(uint32_u *)&local_48[56] = v_shuffle16x8(v11, v11, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_145498b70(a3->f0x50_64, a3->f0x58_32, local_48);
    return;
}
