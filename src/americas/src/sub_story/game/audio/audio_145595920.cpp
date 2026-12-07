#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145595920.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"

void class_1465f7460::vf10(void *a2)
{
    uint8_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;
    float v7, v8, v9;
    uint128_t v10;

    if (this->f0x12_8 != 0) {
        return;
    }
    v1 = this->f0x10_8;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 48;
    v3 = 0;
    do {
        if (!((*(uint64_u *)(((char *)((void *)this)) + (v3 >> 6 << 3) + 8) >> (v3 & 0x3f)) & 1) || *(uint16_u *)(((char *)(a2)) + (v3 << 1) + 288) == 0xffff) goto continue_b7;
        v4 = *(ptr_u *)(((char *)(a2)) + (v3 << 3));
        v5 = 0;
        do {
            v6 = ((char *)(v4)) + (v5 << 2);
            v7 = *(float_u *)v6;
            v8 = this->f0x20_f32;
            v9 = v8 * v7;
            v10 = sub_144d9ff70(((struct s_140004c80_0 *)(v2)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), (uint128_t)as_u32(f32_fma(-v8, v7, -0.0f)), (uint128_t)as_u32(v9)));
            *(float_u *)v6 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000))) - v9, this->f0x28_f32, v9) * this->f0x24_f32;
            v5 = v5 + 1;
        } while ((uint32_t)v5 != 256);
    continue_b7:
        v3 = v3 + 1;
    } while (v3 < v1);
    return;
}
