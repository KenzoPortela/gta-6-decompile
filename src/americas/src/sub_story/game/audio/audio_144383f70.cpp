#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144383f70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t class_1465e6a80::vf20()
{
    void *v1;
    struct class_1465e6a80 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 3)(v1, &local_28);
    v2 = (struct class_1465e6a80 *)this->f0x38_64;
    v3 = v2->vt->vf3(v2, &local_38);
    v4 = local_28;
    v5 = local_38;
    local_48 = v_sub16x8(v5, v4);
    v6 = v_shuffle32x4(v_fsub32x4(v5, v4), local_48, 0, 1, 2, 7);
    local_58 = v4;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_shuffle32x4(v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6))), local_58, 0, 1, 2, 7);
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v8));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    *(uint128_t *)(((char *)((void *)this)) + 32) = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    return v3;
}
