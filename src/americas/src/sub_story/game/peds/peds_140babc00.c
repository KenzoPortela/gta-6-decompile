#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140babc00.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"

void sub_140babc00(struct s_140babc00_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x1c18_32 != 0), 0)) {
        v1 = atomic_add32((uint64_t)&a1->f0x1c18_32, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(a1->f0x1c20_64);
        }
        a1->f0x1c18_32 = 0;
    }
    sub_140babc50(a1); return;
}

void sub_140babc50(struct s_140babc50_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15;
    float v12;

    v1 = *(uint128_t *)((void *)a1 + 7264);
    v2 = *(uint128_t *)((void *)a1 + 7280);
    v3 = *(uint128_t *)((void *)a1 + 7296);
    v4 = *(uint128_t *)((void *)a1 + 7312);
    v5 = *(uint128_t *)((void *)a1 + 7328);
    v6 = *(uint128_t *)((void *)a1 + 7344);
    v7 = *(uint128_t *)((void *)a1 + 7360);
    v8 = *(uint128_t *)((void *)a1 + 7376);
    v9 = *(uint128_t *)((void *)a1 + 7392);
    v10 = *(uint128_t *)((void *)a1 + 7408);
    v11 = *(uint128_t *)((void *)a1 + 7424);
    v12 = f32_min_x86(a1->f0x1c50_f32, f32_min_x86(a1->f0x1c4c_f32, f32_min_x86(a1->f0x1c48_f32, f32_min_x86(a1->f0x1c44_f32, f32_min_x86(a1->f0x1c40_f32, f32_min_x86(a1->f0x1c3c_f32, f32_min_x86(a1->f0x1c38_f32, f32_min_x86(a1->f0x1c34_f32, f32_min_x86(a1->f0x1c30_f32, f32_min_x86(a1->f0x1c2c_f32, f32_min_x86(a1->f0x1c28_f32, 3.4028235e38f)))))))))));
    v13 = *(uint128_t *)((void *)a1 + 7440);
    v14 = v_fmin_x86_32x4(v13, v_fmin_x86_32x4(v11, v_fmin_x86_32x4(v10, v_fmin_x86_32x4(v9, v_fmin_x86_32x4(v8, v_fmin_x86_32x4(v7, v_fmin_x86_32x4(v6, v_fmin_x86_32x4(v5, v_fmin_x86_32x4(v4, v_fmin_x86_32x4(v3, v_fmin_x86_32x4(v2, v_fmin_x86_32x4(v1, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))))))))))));
    v15 = v_fmax_x86_32x4(v_shuffle32x4(v13, v13, 2, 3, 7, 7), v_fmax_x86_32x4(v_shuffle32x4(v11, v11, 2, 3, 7, 7), v_fmax_x86_32x4(v_shuffle32x4(v10, v10, 2, 3, 7, 7), v_fmax_x86_32x4(v_shuffle32x4(v9, v9, 2, 3, 7, 7), v_fmax_x86_32x4(v_shuffle32x4(v8, v8, 2, 3, 7, 7), v_fmax_x86_32x4(v_shuffle32x4(v7, v7, 2, 3, 7, 7), v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 2, 3, 7, 7), v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 2, 3, 7, 7), v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 2, 3, 7, 7), v_fmax_x86_32x4(v_shuffle32x4(v3, v3, 2, 3, 7, 7), v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 2, 3, 7, 7), v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 2, 3, 7, 7), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))))))))))));
    a1->f0x1d30_f32 = f32_min_x86(a1->f0x1c54_f32, v12);
    *(uint128_t *)((void *)a1 + 7456) = insert128(v_select32x4(v_fcmp_olt32x4(v14, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20)) & v_fcmp_ole32x4(0, v14), v_fadd32x4(v14, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0xbf800347bf800347, 0xbf800347bf800347)), (uint64_t)v_select32x4(v_fcmp_olt32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v15) & v_fcmp_olt32x4(v15, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20)), v_fadd32x4(v15, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)), u128(0xbf7ff972bf7ff972, 0xbf7ff972bf7ff972)), 64, 64);
    return;
}
