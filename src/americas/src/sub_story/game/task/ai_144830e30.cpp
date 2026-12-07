#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144830e30.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/task/ai_144830dd0.h"

float class_146680850::vf4(uint128_t a2, void *a3)
{
    float v1, v2, v4, v5;
    uint128_t v3;
    uint8_t local_99[1];
    uint8_t local_98[96];

    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(v256_u *)&local_98[64] = *(v256_u *)a3;
    sub_14061ae30(((struct class_14667eea0 *)(((char *)((void *)this)) + 32)), a2, local_98, local_99);
    v1 = as_f32((uint32_t)a2) + this->f0x8_f32;
    v2 = this->f0x1d8_f32;
    if ((*(uint8_t *)(this->f0x38_64 + 84) & 1) != 0) {
        if (0.0f > v1 || !(v2 > v1)) {
            v3 = fmodf(v1, v2);
            v4 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + v2), 0, 32), v3));
            v1 = as_f32(-(int32_t)!(v4 < 0.0f) & ((uint32_t)-(int32_t)!(v2 <= v4) & as_u32(v4)));
        }
    } else {
        v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(v2, v1)));
    }
    this->f0x8_f32 = v1;
    v5 = this->f0xc_f32;
    this->f0x10_f32 = f32_fma(v5, as_f32((uint32_t)a2), this->f0x10_f32);
    return v5;
}
