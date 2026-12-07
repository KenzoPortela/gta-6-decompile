#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cc2550.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_145827710.h"
#include "americas/src/sub_story/game/physics/physics_1459fe780.h"
#include "americas/src/sub_story/game/physics/physics_1459fe8b0.h"

void class_1465f7140::vf5(uint64_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23;
    uint64_t v7, v10;
    uint32_t v8, v17;

    if (__builtin_expect(!!(((uint32_t)a2 & 0xfffffff0) == 400), 0)) {
        v1 = (uint32_t)a3;
        v2 = rcpps(u128(0x41a0000041a00000, 0x41a0000041a00000));
        v3 = (uint128_t)as_u32(as_f32((uint32_t)a3) * 3.3219173f);
        v4 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x41a0000041a00000, 0x41a0000041a00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v5 = v_ftosi_rne32x4(v_fadd32x4(v4, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v6 = v_fsub32x4(v4, v_sitof32x4(v5));
        v7 = (uint64_t)this + ((uint64_t)((uint32_t)a2 - 400) << 4) + 304;
        *(uint128_t *)v7 = v_shuffle32x4(v_fcmp_olt32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v_shuffle32x4(v1, v1, 0, 0, 0, 0)) & v_fmul32x4(v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), 0x3d5509f9), 0x3e773cc5), 0x3f3168b3), 0x3f800016), v_add32x4(v_shl32x4(v5, 23), 0x3f800000)), *(uint128_u *)v7, 0, 5, 6, 7);
        return;
    }
    v8 = a2 - 434;
    if (v8 < 16) {
        v9 = (uint32_t)a3;
        v10 = (uint64_t)v8 << 4;
        v11 = rcpps(u128(0x41a0000041a00000, 0x41a0000041a00000));
        v12 = (uint128_t)as_u32(as_f32((uint32_t)a3) * 3.3219173f);
        v13 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x41a0000041a00000, 0x41a0000041a00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v14 = v_ftosi_rne32x4(v_fadd32x4(v13, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v15 = v_fsub32x4(v13, v_sitof32x4(v14));
        v16 = v_shuffle32x4(v_fcmp_olt32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & v_fmul32x4(v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v14, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)(((char *)((void *)this)) + v10 + 304), 4, 1, 6, 7);
    } else {
        v17 = a2 - 451;
        if (__builtin_expect(!!(v17 >= 16), 0)) {
            if ((uint32_t)a2 == 469) {
                if (!(20000.0f > as_f32((uint32_t)a3))) {
                    sub_1458277b0(this); return;
                }
                sub_1459fe8b0(this, a3); return;
            }
            if ((uint32_t)a2 != 468) {
                return;
            }
            if (!(20000.0f > as_f32((uint32_t)a3))) {
                sub_145827760(this); return;
            }
            sub_1459fe780(this, a3); return;
        }
        v18 = (uint32_t)a3;
        v10 = (uint64_t)v17 << 4;
        v19 = rcpps(u128(0x41a0000041a00000, 0x41a0000041a00000));
        v20 = (uint128_t)as_u32(as_f32((uint32_t)a3) * 3.3219173f);
        v21 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x41a0000041a00000, 0x41a0000041a00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v22 = v_ftosi_rne32x4(v_fadd32x4(v21, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v23 = v_fsub32x4(v21, v_sitof32x4(v22));
        v16 = v_shuffle32x4(v_fcmp_olt32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & v_fmul32x4(v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v22, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)(((char *)((void *)this)) + v10 + 304), 4, 5, 2, 7);
    }
    *(uint128_t *)(((char *)((void *)this)) + v10 + 304) = v16;
    return;
}
