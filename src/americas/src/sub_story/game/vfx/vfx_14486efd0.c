#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14486efd0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/peds/peds_140203960.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9380.h"

void sub_14486efd0(uint32_t a1, struct s_14486f040_0 *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v3;
    uint128_t local_48;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v1 = 0;
        v3 = (v2 << 4) + (v2 << 5);
        do {
            sub_14486f040(a2, &local_48);
            v1 = v_fadd32x4(v1, local_48);
            a2 = (void *)a2 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    *(uint128_t *)a3 = v1;
    return;
}

void sub_14486f040(struct s_14486f040_0 *a1, void *a2)
{
    struct s_14486f040_32 *v1;
    uint8_t v2;
    uint128_t v3;
    uint32_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_14486f040_32 *)a1->f0x0_64;
    v2 = v1->f0x0_8;
    if (v2 > 4) {
        *(uint128_t *)a2 = 0;
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        sub_14486f0d0(a1, a2); return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_14486f110)(v1->f0x10_32, a1->f0x20_32, a2, 140); return;
    case 2:
        sub_14486f2a0(a1, a2); return;
    case 3:
        break;
    case 4:
        v3 = v1->f0x10_64;
        v4 = v1->f0x18_32;
        local_28 = a1->f0x20_64;
        local_18 = v3;
        sub_14486f470(&local_18, v4, &local_28, a2);
        return;
    default:
        __unreachable();
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_14486f0d0(struct s_14486f0d0_0 *a1, void *a2)
{
    struct s_14486f0d0_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_14486f0d0_32 *)a1->f0x0_64;
    v2 = v_fadd32x4((uint128_t)v1->f0x14_64, (uint128_t)a1->f0x24_64);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * (v1->f0x10_f32 + a1->f0x20_f32) * as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)));
    *(uint128_t *)a2 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    return;
}

void sub_14486f110(float a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = (uint128_t)as_u32(a1 + a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
    v4 = (v2 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v5 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v2, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v2, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4040000040400000, 0x4040000040400000))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v6 = v_ftosi_rne32x4(v_fadd32x4(v5, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v7 = v_fsub32x4(v5, v_sitof32x4(v6));
    *(uint128_t *)a3 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), u128(0x41490fdb41490fdb, 0x41490fdb41490fdb)), v_add32x4(v_shl32x4(v6, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)));
    return;
}

void sub_14486f2a0(struct s_14486f2a0_0 *a1, void *a2)
{
    struct s_14486f2a0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (struct s_14486f2a0_32 *)a1->f0x0_64;
    v2 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
    v3 = (uint128_t)as_u32(v1->f0x14_f32 + a1->f0x24_f32);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v4) * 3.1415927f * (v1->f0x10_f32 + a1->f0x20_f32));
    v6 = (v4 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v7 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v4, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v4, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4040000040400000, 0x4040000040400000))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v8 = v_ftosi_rne32x4(v_fadd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v9 = v_fsub32x4(v7, v_sitof32x4(v8));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), u128(0x41490fdb41490fdb, 0x41490fdb41490fdb)), v_add32x4(v_shl32x4(v8, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    return;
}

void sub_14486f470(void *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    local_58 = *(uint128_t *)a3;
    local_48 = v1;
    sub_140203960(&local_48, &local_58, &local_38);
    v2 = (uint128_t)as_u32(a2);
    *(uint128_t *)a4 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), local_38);
    return;
}
