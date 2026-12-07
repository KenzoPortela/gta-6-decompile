#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a2ea0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

void sub_1425a2ea0(struct s_1450c53e0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a3;
    sub_1450c53e0(a1, &local_28, &local_38);
    v1 = local_28;
    v2 = (v1 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v1), v_select32x4(v_fcmp_oeq32x4(v1, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v2, v_fmuladd32x4(v2, v_fmuladd32x4(v2, v_fmuladd32x4(v2, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2))), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    return;
}
