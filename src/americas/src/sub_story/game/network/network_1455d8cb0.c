#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d8cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_1400c4e00.h"
#include "americas/src/sub_story/game/system/system_1404aa530.h"
#include "americas/src/sub_story/game/system/system_140b043a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455d8cb0(struct s_1455d8cb0_0 *a1, struct s_1455d8cb0_1 *a2, struct s_1455d8cb0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v9;
    uint32_t v10;
    struct s_1455d8cb0_33 *v11;
    uint64_t v12;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)((void *)a3 + 16);
    __unknown("unlifted vcvtph2ps",   a3->f0x60_64,   &v3);
    v4 = v_fmuladd32x4(v3, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v5 = (v4 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v6 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v4, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v5), v_sitof32x4(v_add32x4(v_lshr32x4(v4, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v7 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v6));
    v8 = v_fsub32x4(v6, v_sitof32x4(v7));
    *(uint128_t *)a2 = v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v3, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v3, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v7, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), *(uint128_u *)a2, 0, 1, 2, 7);
    v9 = (void *)*(uint64_t __seg_gs *)0x58;
    v10 = *(uint128_u *)((void *)a1 + 12);
    v11 = *(ptr_u *)&g_14a943760;
    v12 = *(uint32_u *)&g_146e08b2c;
    __unknown("unlifted vcvtph2ps",   a3->f0x66_16,   &v13);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v9 + (v12 << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint8_t *)(g_14a942f20 + *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756)) == 1) {
        v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) * a1->f0x10_f32 * v11->f0x2b7a8_f32), 0, 32);
    }
    v14 = v_fsub32x4(v2, v1);
    v15 = v10;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = rcpps(v16);
    v18 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    a2->f0xc_f32 = as_f32((uint32_t)v13) * as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) <= as_f32(v10)), 0, 32), insert128(v22, as_u32(as_f32((uint32_t)v22) * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v17), as_f32((uint32_t)v17))), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}
