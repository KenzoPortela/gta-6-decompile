#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ab840.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/vfx/vfx_144e976e0.h"

void sub_1456ab840(struct s_1456ab840_0 *a1, void *a2)
{
    struct s_1456ab840_32 *v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_88[64];

    v1 = (struct s_1456ab840_32 *)a1->f0x0_64;
    v2 = v1->f0x14_f32 + a1->f0x24_f32;
    v3 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), (uint128_t)as_u32(f32_fma(v1->f0x10_f32 + a1->f0x20_f32, 0.5f, v2)), 4, 1, 2, 3);
    v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_fmin_x86_32x4(v4, v_fmin_x86_32x4(v3, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
    v6 = v_fmax_x86_32x4(v4, v_fmax_x86_32x4(v3, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
    sub_144e97a10(a1, local_88);
    v7 = *(uint128_t *)local_88;
    v8 = *(uint128_t *)&local_88[16];
    v9 = *(uint128_t *)&local_88[32];
    v10 = v_fmul32x4(v_fadd32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = (uint32_t)v10;
    v12 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
    v13 = v_fmul32x4(v_fsub32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v14 = (uint32_t)v13;
    v15 = v_fmuladd32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    *(uint128_t *)a2 = v_fsub32x4(v12, v15);
    *(uint128_t *)(a2 + 16) = v_fadd32x4(v15, v12);
    return;
}
