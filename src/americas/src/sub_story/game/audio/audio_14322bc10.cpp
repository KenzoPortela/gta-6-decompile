#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322bc10.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/audio/audio_14322b9e0.h"

void class_1463d9e10::vf22()
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v3;
    uint64_t v13;

    if ((this->f0xc4_8 & 4) != 0) {
        v1 = ((char *)((void *)this)) + 80;
        v2 = *(uint128_t *)v1;
        v3 = this->f0x3bc_f32;
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
        v6 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
        v7 = sub_1408aedb0(insert128(v5, as_u32(as_f32((uint32_t)v5) - v3), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) - v3), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) + v3), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) + v3), 0, 32));
        v8 = v_shuffle64x2(v5, v5, 1, 2);
        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v10 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v7) + this->f0x3c0_f32)), 0, 32);
        v11 = v_shuffle32x4(v5, v10, 0, 1, 4, 3);
        v12 = v_fround_rtz32x4(v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9)));
        v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), v10, 0, 1, 4, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
        this->f0x3fc_64 = 0;
    }
    return;
}
