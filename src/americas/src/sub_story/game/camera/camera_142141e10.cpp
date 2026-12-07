#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142141e10.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

int8_t class_1466e19b0::vf2(struct s_142141e10_1 *a2)
{
    float v1;
    uint128_t v2, v3, v4, v5;
    struct s_142141e10_32 *v6;
    uint64_t v7;
    uint8_t v8;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = a2->f0x80_f32;
    if (__builtin_expect(!!(!(v1 >= 0.0f)), 0)) {
        v1 = 0.0f;
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = (struct s_142141e10_32 *)sub_144febb80(((char *)((void *)this)) + 32);
    *(uint128_t *)local_68 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v2);
    local_78 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    *(uint128_t *)&local_68[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3);
    sub_1453159b0(v6, local_68, &local_78);
    v7 = this->f0x20_64 + 31;
    v8 = a2->f0x91_8;
    *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xdf) | (a2->f0x90_8 << 5);
    v6->f0x60_8 = v8;
    return v8;
}
