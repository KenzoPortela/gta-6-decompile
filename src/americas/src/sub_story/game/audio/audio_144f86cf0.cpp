#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f86cf0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"

void *class_146324a90::vf4(void *a2)
{
    uint16_t v1;
    uint128_t v2, v5, v7, v8, v9, v11;
    void *v3;
    uint64_t v4, v6, v10;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)v1 << 4;
        v5 = 0;
        v6 = 0;
        do {
            v5 = v_fadd32x4(v5, *(uint128_u *)(((char *)(v3)) + v6));
            v6 = v6 + 16;
        } while (v4 != v6);
        v7 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v1);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v5);
    }
    v10 = this->f0x28_64;
    v11 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(v10 >> 32)), 0.5f, as_f32((uint32_t)v10)));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v2, 4, 5, 2, 3);
    return a2;
}
