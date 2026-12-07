#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f857c0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"

void sub_141f857c0(struct s_141f857c0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_141f857c0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(ptr_u *)&g_14a9e88e8;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = VCALL(v2, 6)(v2);
    v4 = (uint128_t)as_u32(v1->f0x20_f32 / as_f32((uint32_t)v3));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)a4 = v5;
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        if ((v_fcmp_uge32x4(v5, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v6 = *(uint128_t *)a3;
            v7 = *(uint128_t *)a4;
            v8 = rcpps(v7);
            *(uint128_t *)a2 = v_fcmp_une32x4(v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v6);
            return;
        }
        v9 = rcpps(v5);
        v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a));
        v11 = rcpps(v10);
        v6 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11);
    } else {
        v12 = rcpps(u128(0x40e0000040e00000, 0x40e0000040e00000));
        v6 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x40e0000040e00000, 0x40e0000040e00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v_fadd32x4(v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x4080000040800000, 0x4080000040800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    *(uint128_t *)a3 = v6;
    v7 = *(uint128_t *)a4;
    v8 = rcpps(v7);
    *(uint128_t *)a2 = v_fcmp_une32x4(v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v6);
    return;
}
