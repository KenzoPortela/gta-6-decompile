#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142add390.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"

void *class_146324a90::vf18(void *a2)
{
    struct s_142add390_32 *v1;
    uint16_t v2;
    uint128_t v3, v4, v5, v8, v10, v11, v12, v13;
    void *v6;
    uint64_t v7, v9;

    if (this->f0x1c_32 == 0) {
        this->vt->vf4(this, a2);
    } else {
        v1 = (struct s_142add390_32 *)this->f0x20_64;
        v2 = v1->f0x8_16;
        if (v2 == 0) {
            v3 = (uint128_t)as_u32(f32_fma(this->f0x2c_f32, 0.5f, this->f0x28_f32));
            v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            v5 = 0;
        } else {
            v7 = (uint32_t)v2 << 4;
            v6 = (void *)v1->f0x0_64;
            v8 = 0;
            v9 = 0;
            do {
                v8 = v_fadd32x4(v8, *(uint128_u *)(((char *)(v6)) + v9));
                v9 = v9 + 16;
            } while (v7 != v9);
            v10 = (uint128_t)as_u32(f32_fma(this->f0x2c_f32, 0.5f, this->f0x28_f32));
            v11 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v2);
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = rcpps(v12);
            v4 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v8);
        }
        *(uint128_t *)a2 = v_shuffle32x4(v4, v5, 4, 5, 2, 3);
    }
    return a2;
}
